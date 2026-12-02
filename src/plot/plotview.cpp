// WinISD 0.7.0.950 port: graph drawing (TPlotHelper, VMT 0x5eaaec). See plotview.h / NOTES.md.
//
// Pixel conventions: the original draws with GDI MoveTo/LineTo (end pixel excluded) and
// Rectangle (outline inside [L,R)x[T,B)). Qt draws both ends, so straight lines below are
// shortened by one pixel to match. x87 FISTP rounding (round-half-even) = std::nearbyint;
// the "or cw,0xf00" sections (chop) = std::trunc; Floor/Ceil are RTL 0x4bdae0/0x4bda90.
#include "plotview.h"

#include <QFontMetrics>
#include <QPainter>
#include <cmath>

namespace wisd {

namespace {
inline long long rnd(double x) { return (long long)std::nearbyint(x); }   // FISTP
inline long long chop(double x) { return (long long)std::trunc(x); }      // FISTP with RC=chop
inline int ffloor(double x) { return (int)std::floor(x); }                // 0x4bdae0
inline int fceil(double x) { return (int)std::ceil(x); }                  // 0x4bda90
inline double lg(double x) { return std::log10(x); }                      // 0x4bd920
inline double pw(double b, double e) { return std::pow(b, e); }           // 0x4bd940

const int kGridMul[5] = {0, 1, 2, 5, 10};      // 0x599eac (index 1..4)
const int kLabelMul[3] = {1, 2, 5};            // 0x599f00
// 0x599ec0: SI prefixes indexed by trunc(decade/3 + 6)
const char *const kPrefix[13] = {"a", "f", "p", "n", "u", "m", "", "k", "M", "G", "T", "P", "E"};

// FormatFloat('####0.#####', v) with '.' as the decimal separator.
QString formatFloat5(double v)
{
    QString s = QString::number(v, 'f', 5);
    if (s.contains('.')) {
        while (s.endsWith('0')) s.chop(1);
        if (s.endsWith('.')) s.chop(1);
    }
    if (s == QLatin1String("-0")) s = QStringLiteral("0"); // see NOTES (negative zero)
    return s;
}
} // namespace

QColor fromTColor(int32_t c)
{
    return QColor(c & 0xff, (c >> 8) & 0xff, (c >> 16) & 0xff);
}

QString plotTypeCaption(int type)
{
    switch (type) {
    case 1: return QStringLiteral("Transfer function magnitude");
    case 4: return QStringLiteral("Transfer function phase");
    case 3: return QStringLiteral("Group Delay");
    case 7: return QStringLiteral("Maximum Power");
    case 16: return QStringLiteral("Maximum SPL");
    case 20: return QStringLiteral("Amplifier apparent load power (VA)");
    case 2: return QStringLiteral("SPL");
    case 5: return QStringLiteral("Cone excursion");
    case 6: return QStringLiteral("Impedance");
    case 8: return QStringLiteral("Impedance phase");
    case 13: return QStringLiteral("Transfer function magnitude (PR)");
    case 14: return QStringLiteral("Transfer function phase (PR)");
    case 15: return QStringLiteral("Cone excursion (PR)");
    case 9: return QStringLiteral("Rear port - Air velocity");
    case 11: return QStringLiteral("Rear port - Gain");
    case 10: return QStringLiteral("Front port - Air velocity");
    case 12: return QStringLiteral("Front port - Gain");
    case 21: return QStringLiteral("Intrachamber Port - Air velocity");
    case 17: return QStringLiteral("Transfer function magnitude (EQ/Filter)");
    case 18: return QStringLiteral("Transfer function phase (EQ/Filter)");
    case 19: return QStringLiteral("Group Delay (EQ/Filter)");
    }
    return QString();
}

const std::vector<int> &plotTypeMenuOrder()
{
    static const std::vector<int> order = {1, 4, 3, 7, 16, 20, 2, 0, 5, 6, 8, 0, 13, 14, 15, 0,
                                           9, 11, 10, 12, 21, 0, 17, 18, 19};
    return order;
}

double PlotSeries::valueAt(double f) const
{
    if (eval) return eval(f);
    if (points.empty()) return 0.0;
    if (f <= points.front().first) return points.front().second;
    if (f >= points.back().first) return points.back().second;
    size_t lo = 0, hi = points.size() - 1;
    while (hi - lo > 1) {
        size_t mid = (lo + hi) / 2;
        (points[mid].first <= f ? lo : hi) = mid;
    }
    const auto &a = points[lo], &b = points[hi];
    double t = (std::log(f) - std::log(a.first)) / (std::log(b.first) - std::log(a.first));
    return a.second + t * (b.second - a.second);
}

// ---------------------------------------------------------------------------------------------

PlotView::PlotView()
{
    // 0x46b720 ctor: canvas font = pboxPlot.Font (Height -11), pen width 1, colour clWhite,
    // flags 0xc (both axes labelled), plot type 1, frequency range from the limits.
    font_ = QFont(QStringLiteral("Tahoma"));
    font_.setPixelSize(11);
    setPlotType(PT_TFMagnitude);
}

void PlotView::setSettings(const Settings &s)
{
    settings_ = s;
    setupAxes();
}

void PlotView::setPlotType(int type) // 0x46d2c0
{
    cursorShown_ = false;
    type_ = type;
    setupAxes();
}

void PlotView::setupAxes() // 0x46cd50
{
    const Limits &l = settings_.PlotLimits;
    fStart_ = l.FreqStart;
    fEnd_ = l.FreqEnd;
    double c = 1.0;
    rel_ = false;
    switch (type_) {
    case 1: case 0xb: case 0xc: case 0xd:
        yMax_ = l.GainEnd; yMin_ = l.GainStart; scale_ = 1.0; unit_ = QStringLiteral("dB"); break;
    case 2: case 0x10:
        yMax_ = l.SPLEnd; yMin_ = l.SPLStart; scale_ = 1.0; unit_ = QStringLiteral("dB"); break;
    case 3: case 0x13:
        yMax_ = 0.001 * l.DelayEnd; yMin_ = 0.001 * l.DelayStart;
        scale_ = 1000.0; c = 1000.0; unit_ = QStringLiteral("ms"); break;
    case 4: case 0xe: case 0x12:
        yMax_ = l.GainPhaseEnd; yMin_ = l.GainPhaseStart; scale_ = 1.0; unit_ = QStringLiteral("deg"); break;
    case 5: case 0xf: {
        yMax_ = l.ExcursionEnd; yMin_ = l.ExcursionStart;
        scale_ = units_.excursionFactor; c = scale_;   // 0x451d20(unit, category, 1.0)
        scale_ = scalingFactor(settings_.ExcursionScaling) * scale_;
        int i = (settings_.ExcursionScaling < 0 || settings_.ExcursionScaling > 2) ? 0 : settings_.ExcursionScaling;
        unit_ = units_.excursionName + QStringLiteral(" ") + QString::fromLatin1(kScaling[i].name);
        break;
    }
    case 6:
        yMax_ = l.ImpedanceEnd; yMin_ = l.ImpedanceStart; unit_ = QStringLiteral("ohm"); scale_ = 1.0; break;
    case 7:
        yMax_ = l.MaxPowerEnd; yMin_ = l.MaxPowerStart; scale_ = 1.0; unit_ = QStringLiteral("W"); break;
    case 8:
        yMax_ = l.ImpedancePhaseEnd; yMin_ = l.ImpedancePhaseStart; scale_ = 1.0; unit_ = QStringLiteral("deg"); break;
    case 9: case 10: case 0x15: {
        yMax_ = l.VelocityEnd; yMin_ = l.VelocityStart;
        scale_ = units_.velocityFactor; c = scale_;
        scale_ = scalingFactor(settings_.VelocityScaling) * scale_;
        int i = (settings_.VelocityScaling < 0 || settings_.VelocityScaling > 2) ? 0 : settings_.VelocityScaling;
        unit_ = units_.velocityName + QStringLiteral(" ") + QString::fromLatin1(kScaling[i].name);
        break;
    }
    case 0x11:
        yMax_ = l.FilterEQGainMax; yMin_ = l.FilterEQGainMin; scale_ = 1.0; unit_ = QStringLiteral("dB"); break;
    case 0x14:
        yMax_ = l.MaxPowerEnd; yMin_ = l.MaxPowerStart; scale_ = 1.0; unit_ = QStringLiteral("VA"); break;
    default: break;
    }
    yMax_ = c * yMax_;
    yMin_ = c * yMin_;
    updateXmaxLine();
}

const PlotSeries *PlotView::activeSeries() const
{
    for (const auto &s : series_)
        if (s.active) return &s;
    return nullptr;
}

void PlotView::updateXmaxLine() // 0x46d2d0 (Xmax part), for the active project
{
    const PlotSeries *a = activeSeries();
    if (!a) return;
    if (type_ == 5) xmaxLine_ = (a->xmax / 1.4142135623731) * scale_;
    else if (type_ == 0xf) xmaxLine_ = (a->prXmax / 1.4142135623731) * scale_;
}

// Tail of 0x46bd30: per-type gate and the final "* scale". The base value itself (dB of
// |H|, phase, |X|, ...) is the model's job and arrives through PlotSeries::valueAt.
double PlotView::seriesValue(const PlotSeries &s, double f) const
{
    switch (type_) {
    case 5: case 0xf: case 7: case 0x10: if (!s.gateAD) return 0.0; break;
    case 6: case 8: case 0x14: if (!s.gateAC) return 0.0; break;
    case 9: case 10: case 0x15: if (!s.gateAE) return 0.0; break;
    default: break;
    }
    return s.valueAt(f) * scale_;
}

int PlotView::textWidth(const QString &s) const
{
    return QFontMetrics(font_).horizontalAdvance(s);
}

void PlotView::layout(int width, int height) // 0x46d3b0
{
    W_ = width;
    H_ = height;
    fontH_ = std::abs(font_.pixelSize() > 0 ? font_.pixelSize() : 11); // abs(Font.Height)
    int leftMargin = (flags_ & 8) ? textWidth(QStringLiteral("-180")) + 5 : 0;  // +0xa4
    int bottomMargin = (flags_ & 4) ? fontH_ + 2 : 0;                           // +0xa8
    L_ = 0 + leftMargin;
    T_ = 0;
    R_ = W_;
    B_ = H_ - bottomMargin;
}

int PlotView::xOfFrequency(double f) const // 0x46c740
{
    double span = lg(fEnd_) - lg(fStart_);
    return (int)(rnd((double)((R_ - L_) - 1) * ((lg(f) - lg(fStart_)) / span)) + L_);
}

double PlotView::frequencyOfX(int x) const // 0x46b680
{
    double k = (lg(fEnd_) - lg(fStart_)) / (double)((R_ - L_) - 1);
    return pw(10.0, lg(fStart_) + (double)(x - L_) * k);
}

void PlotView::textOut(QPainter &p, int x, int y, const QString &s)
{
    // TCanvas.TextOut with Brush.Style = bsSolid: opaque cell in the brush colour (Background).
    QFontMetrics fm(font_);
    p.fillRect(QRect(x, y, fm.horizontalAdvance(s), fm.height()), fromTColor(settings_.PlotColors.Background));
    p.setPen(fromTColor(settings_.PlotColors.Labels));
    p.drawText(QPoint(x, y + fm.ascent()), s);
}

// ---------------------------------------------------------------------------------------------

void PlotView::paint(QPainter &p, int width, int height) // pboxPlotPaint 0x462b10
{
    p.save();
    p.setRenderHint(QPainter::Antialiasing, false);
    p.setRenderHint(QPainter::TextAntialiasing, true);
    p.setFont(font_);
    updateXmaxLine();          // 0x462ab0(active project)
    layout(width, height);     // 0x46d3b0
    drawGrid(p);               // 0x46c7e0 (+ 0x46cad0, 0x46c1b0)
    drawFrame(p);              // 0x46c110
    if (cursorShown_) {        // underlying x/y axis dotted lines to read values off both axes
        QColor bg = fromTColor(settings_.PlotColors.Background);
        QColor curCol = (bg.lightness() > 128) ? QColor(32, 32, 32, 210) : QColor(230, 230, 230, 210);
        QPen curPen(curCol, 1, Qt::CustomDashLine);
        curPen.setDashPattern({3, 3});
        p.setPen(curPen);
        if (T_ <= curY_ && curY_ < B_) p.drawLine(L_, curY_, R_ - 1, curY_);
        if (L_ <= curX_ && curX_ < R_) p.drawLine(curX_, T_, curX_, B_ - 1);
    }
    for (const auto &s : series_)
        if (s.visible) drawSeries(p, s); // pen width 2 for the active project, else 1
    if (cursorShown_ && L_ <= curX_ && curX_ < R_ && T_ <= curY_ && curY_ < B_) {
        QColor bg = fromTColor(settings_.PlotColors.Background);
        QColor curCol = (bg.lightness() > 128) ? QColor(20, 20, 20) : QColor(240, 240, 240);
        p.setRenderHint(QPainter::Antialiasing, true);
        p.setPen(QPen(curCol, 1.5));
        p.setBrush(bg);
        p.drawEllipse(QPoint(curX_, curY_), 3, 3);
        p.setRenderHint(QPainter::Antialiasing, false);
    }
    p.restore();
}

void PlotView::drawGrid(QPainter &p) // 0x46c7e0
{
    if (!(0 < R_ && 0 < B_)) return;
    const Colors &col = settings_.PlotColors;
    p.fillRect(QRect(0, 0, W_, H_), fromTColor(col.Background)); // Brush=Background; FillRect(ClientRect)
    p.setPen(QPen(fromTColor(col.LineOther), 1));                // Pen.Width=1, Pen.Color=LineOther

    // Vertical (frequency) lines: 1..9 x decade from FreqStart up to (not incl.) FreqEnd.
    double decade = pw(10.0, (double)rnd(lg(fStart_)));
    int i = fceil(fStart_ / decade);
    double f = (double)i * decade;
    while (f < fEnd_) {
        int x = xOfFrequency(f);
        p.drawLine(x, T_, x, (B_ - 1) - 1); // MoveTo(x,T) LineTo(x,B-1)
        ++i;
        if (9 < i) { i = 1; decade = decade * 10.0; }
        f = (double)i * decade;
    }

    // Horizontal lines: step = 1/2/5/10 x 10^n, the first >= one font height.
    double dy = (yMax_ - yMin_) / (double)(B_ - T_);
    double minStep = (double)fontH_ * dy;
    double e = (double)ffloor(lg(minStep));
    double step = 0;
    int k = 0;
    do {
        ++k;
        step = pw(10.0, e) * (double)kGridMul[k];
    } while (!(minStep <= step) && k < 4);
    for (double v = (double)rnd(yMax_ / step) * step; yMin_ < v; v = v - step) {
        int y = (int)(T_ + rnd((yMax_ - v) / dy));
        p.drawLine(L_, y, (R_ - 1) - 1, y); // MoveTo(L,y) LineTo(R-1,y)
    }

    drawRefLines(p);
    drawLabels(p);
}

void PlotView::drawRefLines(QPainter &p) // 0x46cad0
{
    const Colors &col = settings_.PlotColors;
    double dy = (yMax_ - yMin_) / (double)(B_ - T_);
    // ASSUMED: GDI cosmetic PS_DOT pattern = 3 on / 3 off (Windows NT style).
    QPen dot(fromTColor(col.Line0dB), 1);
    dot.setDashPattern({3, 3});
    if (0.0 < yMax_ && yMin_ < 0.0 && (type_ == 1 || type_ == 4 || type_ == 0x11 || type_ == 0x12)) {
        int y = (int)(T_ + rnd((yMax_ - 0.0) / dy));
        p.setPen(dot);                                  // Pen.Color=Line0dB; Style=psDot
        p.drawLine(L_, y, (R_ - 1) - 1, y);
    }
    if (-3.0 < yMax_ && yMin_ < -3.0 && (type_ == 1 || type_ == 0x11)) {
        int y = (int)(T_ + rnd((yMax_ - -3.0) / dy));
        dot.setColor(fromTColor(col.Line3dB));
        p.setPen(dot);
        p.drawLine(L_, y, (R_ - 1) - 1, y);
    }
    if ((type_ == 5 || type_ == 0xf) && xmaxLine_ < yMax_ && yMin_ < xmaxLine_) {
        int y = (int)(T_ + rnd((yMax_ - xmaxLine_) / dy));
        p.setPen(QPen(fromTColor(col.LineXmax), 1));   // solid, colour stays until 0x46c110
        p.drawLine(L_, y, (R_ - 1) - 1, y);
    }
}

void PlotView::drawLabels(QPainter &p) // 0x46c1b0
{
    if (flags_ & 4) { // frequency labels 1-2-5 per decade, with SI prefix
        int dFirst = ffloor(lg(fStart_));
        int dLast = (int)chop(lg(fEnd_));
        for (int d = dFirst; d <= dLast; ++d) {
            int pre = (int)chop((double)d / 3.0 + 6.0);
            double base = pw(10.0, (double)(d - ffloor((double)d / 3.0) * 3));
            for (int m = 0; m <= 2; ++m) {
                double f = pw(10.0, (double)d) * (double)kLabelMul[m];
                if (!(fStart_ <= f && f <= fEnd_)) continue;
                QString text = QString::asprintf("%1.0f", (double)kLabelMul[m] * base)
                               + QString::fromLatin1(pre >= 0 && pre < 13 ? kPrefix[pre] : "");
                int tw = textWidth(text);
                int x = xOfFrequency(f) - (int)((unsigned)tw >> 1);
                int half = (int)((unsigned)fontH_ >> 1);
                if (x < half + L_) x = half + L_;
                if (R_ - half < x + tw) x = (R_ - half) - tw;
                textOut(p, x, B_, text);
            }
        }
    }
    if (flags_ & 4) { // value labels at the horizontal grid lines (needs flag 8 too)
        int yLimit = B_ - fontH_;
        double dy = (yMax_ - yMin_) / (double)(B_ - T_);
        double minStep = (double)fontH_ * dy;
        double e = (double)ffloor(lg(minStep));
        double step = 0;
        int k = 0;
        do {
            ++k;
            step = pw(10.0, e) * (double)kGridMul[k];
        } while (!(minStep <= step) && k < 4);
        for (double v = (double)rnd(yMax_ / step) * step; yMin_ < v; v = v - step) {
            int y = (int)(T_ + rnd((yMax_ - v) / dy));
            if (T_ + fontH_ < y && y < yLimit && (flags_ & 8))
                textOut(p, 2, y - ((int)((unsigned)fontH_ >> 1) + 2), formatFloat5(v));
        }
    }
}

void PlotView::drawFrame(QPainter &p) // 0x46c110
{
    if (!(0 < R_ && 0 < B_)) return;
    p.setPen(QPen(fromTColor(settings_.PlotColors.LineOther), 1));
    p.setBrush(Qt::NoBrush);                     // Brush.Style := bsClear
    p.drawRect(L_, T_, (R_ - L_) - 1, (B_ - T_) - 1); // Rectangle(L,T,R,B)
}

void PlotView::drawSeries(QPainter &p, const PlotSeries &s) // 0x46bb40
{
    QPen pen(fromTColor(s.color), s.active ? 2 : 1);
    pen.setCapStyle(Qt::RoundCap);   // GDI geometric pens: round caps/joins
    pen.setJoinStyle(Qt::RoundJoin);
    p.setPen(pen);
    const bool phase = (type_ == 4 || type_ == 0xe || type_ == 0x12);
    double prev = 0.0;
    bool first = true;
    int cx = 0, cy = 0; // GDI current position
    for (int x = L_; x <= R_; ++x) {
        double f = frequencyOfX(x);
        double v = seriesValue(s, f);
        int y = (int)(T_ + rnd((double)(B_ - T_) * ((yMax_ - v) / (yMax_ - yMin_))));
        if (first) { cx = x; cy = y; first = false; }
        if (B_ < y) { cx = x; cy = B_ - 1; }
        else if (y < T_) { cx = x; cy = T_; }
        else {
            if (phase && 90.0 <= std::fabs(prev - v)) { cx = x; cy = y; } // wrap: MoveTo
            else { p.drawLine(cx, cy, x, y); cx = x; cy = y; }            // LineTo
            prev = v;
        }
    }
}

// ---------------------------------------------------------------------------------------------

void PlotView::hitTest(int x, double &f, double &v) // 0x46b3c0
{
    if (x < L_) x = L_;
    if (R_ > L_ && x >= R_) x = R_ - 1;
    f = frequencyOfX(x);
    const PlotSeries *a = activeSeries();
    v = a ? seriesValue(*a, f) : 0.0;
    int y = (int)(T_ + rnd((double)(B_ - T_) * ((yMax_ - v) / (yMax_ - yMin_))));
    if (rel_) { f = f - refF_; v = v - refV_; }
    curX_ = x;
    curY_ = y;
    cursorShown_ = true;
}

PlotReadout PlotView::mouseDown(int x, bool leftOnly) // pboxPlotMouseDown 0x462ca0
{
    PlotReadout r;
    if (x < 0 || W_ < x) return r;       // X <= pboxPlot.Width
    if (!activeSeries() || !leftOnly) return r; // Shift = [ssLeft]
    updateXmaxLine();
    hitTest(x, r.frequency, r.value);
    r.valid = true;
    r.frequencyText = QString::asprintf("%4.2f Hz", r.frequency);
    r.valueText = QString::asprintf("%4.3f ", r.value) + unit_; // Format('%4.3f ' + unit)
    return r;
}

PlotReadout PlotView::mouseMove(int x, bool leftHeld) // pboxPlotMouseMove 0x462e20
{
    PlotReadout r;
    if (!activeSeries()) return r;
    if (x < 0) x = 0;
    if (W_ - 1 < x) x = W_ - 1;
    if (!leftHeld) return r;             // ssLeft in Shift
    updateXmaxLine();
    hitTest(x, r.frequency, r.value);
    r.valid = true;
    if (!rel_) {
        r.frequencyText = QString::asprintf("%4.2f Hz", r.frequency);
        r.valueText = QString::asprintf("%4.3f ", r.value) + unit_;
    } else {
        r.frequencyText = QString::asprintf("%4.2f rel Hz", r.frequency);
        r.valueText = QString::asprintf("%4.3f rel ", r.value) + unit_;
    }
    // Also: signal generator frequency := f (0x470b60 on frmMain+0x588) and the project
    // frame's frequency field (frmMain+0x594 -> +0x368) := Format('%4.2f', f).
    r.signalFrequencyText = QString::asprintf("%4.2f", r.frequency);
    return r;
}

void PlotView::doubleClick() // pboxPlotDblClick 0x4630b0 -> 0x46b370
{
    if (!activeSeries()) return;
    if (!rel_) {
        double f = frequencyOfX(curX_);
        refF_ = f;
        refV_ = seriesValue(*activeSeries(), f);
        rel_ = true;
    } else {
        rel_ = false;
    }
}

} // namespace wisd

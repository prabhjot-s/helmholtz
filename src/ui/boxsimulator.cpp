#include "boxsimulator.h"
#include "theme.h"

#include <QComboBox>
#include <QDoubleSpinBox>
#include <QFrame>
#include <QGridLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QPainter>
#include <QPainterPath>
#include <QPushButton>
#include <QScrollArea>
#include <QVBoxLayout>
#include <algorithm>
#include <cmath>
#include <limits>
#include <vector>

using namespace wisd;

namespace {

constexpr double kPi = 3.14159265358979323846;
constexpr double kLitersPerFt3 = 28.316846592;
constexpr double kM3PerFt3 = 0.028316846592;
constexpr double kMPerIn = 0.0254;
constexpr double kInPerM = 1.0 / 0.0254;

double evalSingleVentLen(double Vb, double Fb, double c, int shape, int num, double d1, double d2,
                           double ec, double *outArea = nullptr, double *outRes = nullptr) {
    Vent v;
    v.shape = shape;
    v.num = qMax(1, num);
    v.dia1 = d1;
    v.dia2 = (shape == 1) ? d1 : d2;
    v.Vb = Vb;
    v.Fb = Fb;
    v.endCorrection = ec;
    v.length = 0.0;
    v.calc(c);
    if (outArea) *outArea = v.area * v.num;
    if (outRes) *outRes = v.firstResonance;
    return v.length;
}

double estDriverPistonDiaM(const Project &p) {
    double dd = p.driver.Sd > 0.0 ? 2.0 * std::sqrt(p.driver.Sd / kPi) : 0.25;
    return std::max(dd, 0.12);
}

double estDriverFrameDiaM(const Project &p) {
    // Standard outer frame diameter is roughly 1.18 * effective piston diameter + mounting lip
    return estDriverPistonDiaM(p) * 1.18 + 0.035;
}

QString boxTypeTitle(int boxType) {
    switch (boxType) {
    case 0: return QStringLiteral("Sealed");
    case 1: return QStringLiteral("Vented");
    case 2: return QStringLiteral("4th-Order Bandpass");
    case 3: return QStringLiteral("6th-Order Bandpass");
    case 4: return QStringLiteral("Passive Radiator");
    case 5: return QStringLiteral("6th-Order Series BP");
    default: return QStringLiteral("Custom");
    }
}

void chooseDriverGrid(int nd, double availW, double availH, double drvFrameDiaM, int &cols, int &rows) {
    if (nd <= 1) {
        cols = 1;
        rows = 1;
        return;
    }
    if (nd == 2) {
        // Side-by-side when baffle width comfortably fits horizontally; stacked otherwise.
        if (availW >= availH * 1.05 || availW >= drvFrameDiaM * 1.85) {
            cols = 2;
            rows = 1;
        } else {
            cols = 1;
            rows = 2;
        }
        return;
    }
    // Maximize individual circle radius across candidate (cols, rows) grids
    double bestScore = -1.0;
    cols = 1;
    rows = nd;
    for (int c = 1; c <= nd; ++c) {
        int r = (nd + c - 1) / c;
        double cw = availW / c;
        double ch = availH / r;
        double fit = std::min(cw, ch);
        if (fit > bestScore) {
            bestScore = fit;
            cols = c;
            rows = r;
        }
    }
}

} // namespace

// -----------------------------------------------------------------------------
// Anti-aliased 2D Front + Side Cutaway Enclosure Blueprint (in inches)
// -----------------------------------------------------------------------------
class BoxBlueprintView : public QWidget {
public:
    explicit BoxBlueprintView(QWidget *parent = nullptr) : QWidget(parent) {
        setMinimumSize(250, 210);
    }

    void setState(const BoxDimensions &dims, int shape, int num, double dia1M, double dia2M,
                  double portLenM, double driverDiaM, int nd, bool hasVent) {
        m_dims = dims;
        m_shape = shape;
        m_num = qMax(1, num);
        m_dia1 = dia1M;
        m_dia2 = (shape == 1) ? dia1M : dia2M;
        m_portLen = portLenM;
        m_drvDia = driverDiaM > 0.04 ? driverDiaM : 0.25;
        m_nd = qMax(1, nd);
        m_hasVent = hasVent;
        update();
    }

protected:
    void paintEvent(QPaintEvent *) override {
        QPainter p(this);
        p.setRenderHint(QPainter::Antialiasing, true);

        const QRectF bounds = rect().adjusted(1, 1, -1, -1);
        p.setPen(QPen(QColor(223, 227, 232), 1.0));
        p.setBrush(QColor(250, 251, 253));
        p.drawRoundedRect(bounds, 7.0, 7.0);

        if (m_dims.outerW <= 0.0 || m_dims.outerH <= 0.0 || m_dims.outerD <= 0.0) {
            p.setPen(QColor(110, 118, 129));
            p.drawText(bounds, Qt::AlignCenter, QStringLiteral("No enclosure data"));
            return;
        }

        const QRectF drawArea = bounds.adjusted(26, 22, -12, -22);
        const double gap = 18.0;
        const double maxFrontW = (drawArea.width() - gap) * 0.56;
        const double maxSideW = (drawArea.width() - gap) * 0.44;
        const double maxH = std::max(40.0, drawArea.height() - 8.0);

        // Uniform physical scale (pixels per meter) across both Front and Side views
        const double sH = maxH / m_dims.outerH;
        const double sW = maxFrontW / m_dims.outerW;
        const double sD = maxSideW / m_dims.outerD;
        const double pxPerM = std::max(16.0, std::min({sH, sW, sD}));

        const double fw = m_dims.outerW * pxPerM;
        const double fh = m_dims.outerH * pxPerM;
        const double sd = m_dims.outerD * pxPerM;
        const double wt = std::max(2.5, m_dims.wallThickM * pxPerM);

        const double totalW = fw + gap + sd;
        const double startX = drawArea.left() + (drawArea.width() - totalW) * 0.5;
        const double baseY = drawArea.top() + (drawArea.height() - fh) * 0.5;

        const QColor woodFill(235, 226, 210);
        const QColor woodEdge(95, 105, 118);
        const QColor cavityFill(255, 255, 255);

        QFont labelFont = font();
        labelFont.setPixelSize(11);
        labelFont.setWeight(QFont::DemiBold);
        p.setFont(labelFont);

        // ---- 1. Front Elevation ----
        QRectF frontOuter(startX, baseY, fw, fh);
        QRectF frontInner = frontOuter.adjusted(wt, wt, -wt, -wt);
        p.setPen(QPen(woodEdge, 1.2));
        p.setBrush(woodFill);
        p.drawRoundedRect(frontOuter, 2.5, 2.5);
        p.setPen(QPen(QColor(200, 208, 218), 0.9, Qt::DashLine));
        p.setBrush(QColor(246, 248, 250));
        p.drawRect(frontInner);

        // Titles above Front and Side views (wide enough not to clip narrow depth/front boxes)
        p.setPen(QColor(72, 79, 88));
        const double frontTitleW = std::max(frontOuter.width(), 110.0);
        p.drawText(QRectF(frontOuter.center().x() - frontTitleW * 0.5, bounds.top() + 3, frontTitleW, 16),
                   Qt::AlignCenter,
                   m_nd > 1 ? QStringLiteral("Front (%1 Drivers)").arg(m_nd) : QStringLiteral("Front"));

        // Port opening placement on Front view
        QRectF portFrontRect;
        bool sideSlot = false;
        if (m_hasVent && m_dia1 > 0.0) {
            if (m_shape == 1) {
                const double pd = std::min(m_dia1 * pxPerM, std::min(frontInner.width() * 0.44, frontInner.height() * 0.40));
                const double pGap = std::max(4.0, wt * 0.9);
                const int drawPorts = qMin(m_num, 4);
                const double py = frontInner.bottom() - pd * 0.5 - std::max(3.0, wt * 0.45);
                const double totalPortW = drawPorts * pd + (drawPorts - 1) * pGap;
                double px = frontInner.center().x() - totalPortW * 0.5;
                p.setPen(QPen(QColor(9, 105, 218), 1.3));
                p.setBrush(QColor(219, 234, 254));
                for (int k = 0; k < drawPorts; ++k) {
                    p.drawEllipse(QPointF(px + pd * 0.5, py), pd * 0.5, pd * 0.5);
                    px += pd + pGap;
                }
                portFrontRect = QRectF(frontInner.left(), py - pd * 0.5 - 3.0, frontInner.width(), pd + 6.0);
            } else {
                const double pw = std::clamp(m_dia1 * pxPerM, 4.0, frontInner.width() * 0.72);
                const double ph = std::clamp(m_dia2 * pxPerM, 4.0, frontInner.height());
                sideSlot = (ph > frontInner.height() * 0.75);
                QRectF pr = sideSlot
                                ? QRectF(frontInner.right() - pw, frontInner.top(), pw, frontInner.height())
                                : QRectF(frontInner.center().x() - pw * 0.5, frontInner.bottom() - ph - 3.0, pw, ph);
                p.setPen(QPen(QColor(9, 105, 218), 1.3));
                p.setBrush(QColor(219, 234, 254));
                p.drawRect(pr);
                portFrontRect = pr;
            }
        }

        // Baffle area remaining for drivers
        QRectF availBaffle = frontInner;
        if (m_hasVent && !portFrontRect.isNull()) {
            if (sideSlot) {
                availBaffle.setRight(std::max(frontInner.left() + 10.0, portFrontRect.left() - wt * 0.8));
            } else {
                availBaffle.setBottom(std::max(frontInner.top() + 10.0, portFrontRect.top() - 3.0));
            }
        }

        int cols = 1, rows = 1;
        chooseDriverGrid(m_nd, availBaffle.width() / pxPerM, availBaffle.height() / pxPerM,
                         m_drvDia * 1.18 + 0.03, cols, rows);

        const double cellW = availBaffle.width() / cols;
        const double cellH = availBaffle.height() / rows;
        const double physDrvR = m_drvDia * 0.5 * pxPerM;
        const double maxCellR = std::max(5.0, std::min(cellW, cellH) * 0.44);
        const double drvR = std::clamp(physDrvR, 6.0, maxCellR);

        for (int idx = 0; idx < m_nd; ++idx) {
            const int r = idx / cols;
            const int c = idx % cols;
            // Center last partial row horizontally
            const int itemsInRow = (r == rows - 1) ? (m_nd - r * cols) : cols;
            const double rowLeft = availBaffle.center().x() - (itemsInRow * cellW) * 0.5;
            const QPointF center(rowLeft + (c + 0.5) * cellW, availBaffle.top() + (r + 0.5) * cellH);

            // Outer mounting ring
            p.setPen(QPen(QColor(36, 41, 47), 1.4));
            p.setBrush(QColor(224, 229, 236));
            p.drawEllipse(center, drvR, drvR);
            // Surround ring
            p.setPen(QPen(QColor(130, 140, 152), 0.9));
            p.setBrush(QColor(210, 216, 224));
            p.drawEllipse(center, drvR * 0.84, drvR * 0.84);
            // Dust cap
            p.setPen(QPen(QColor(80, 90, 102), 1.0));
            p.setBrush(QColor(68, 76, 86));
            p.drawEllipse(center, drvR * 0.34, drvR * 0.34);
        }

        // ---- 2. Side Cutaway ----
        const double sideX = frontOuter.right() + gap;
        QRectF sideOuter(sideX, baseY, sd, fh);
        QRectF sideInner = sideOuter.adjusted(wt, wt, -wt, -wt);

        p.setPen(QColor(72, 79, 88));
        const double sideTitleW = std::max(sideOuter.width(), 92.0);
        double sideTitleX = std::min(sideOuter.center().x() - sideTitleW * 0.5, bounds.right() - sideTitleW - 2.0);
        p.drawText(QRectF(sideTitleX, bounds.top() + 3, sideTitleW, 16),
                   Qt::AlignCenter, QStringLiteral("Side Cutaway"));

        p.setPen(QPen(woodEdge, 1.2));
        p.setBrush(woodFill);
        p.drawRoundedRect(sideOuter, 2.5, 2.5);
        p.setPen(QPen(QColor(175, 184, 193), 1.0));
        p.setBrush(cavityFill);
        p.drawRect(sideInner);

        // Woofer basket/magnet profile(s) on Side Cutaway
        const int sideDrivers = qMin(rows, 2);
        for (int r = 0; r < sideDrivers; ++r) {
            const double cy = availBaffle.top() + (r + 0.5) * cellH;
            const double magnetD = std::min(sideInner.width() * 0.42, drvR * 1.1);
            QPainterPath cone;
            cone.moveTo(sideInner.left(), cy - drvR * 0.92);
            cone.lineTo(sideInner.left() + magnetD * 0.65, cy - drvR * 0.34);
            cone.lineTo(sideInner.left() + magnetD * 0.65, cy + drvR * 0.34);
            cone.lineTo(sideInner.left(), cy + drvR * 0.92);
            cone.closeSubpath();
            p.setPen(QPen(QColor(55, 65, 81), 1.1));
            p.setBrush(QColor(218, 226, 236));
            p.drawPath(cone);
            p.setBrush(QColor(68, 76, 86));
            p.drawRoundedRect(QRectF(sideInner.left() + magnetD * 0.65, cy - drvR * 0.32,
                                     magnetD * 0.35, drvR * 0.64), 2.0, 2.0);
        }

        // Port tube / slot on Side Cutaway (shows straight or L-slot fold cleanly)
        if (m_hasVent && m_portLen > 0.0) {
            const double pThick = std::clamp((m_shape == 1 ? m_dia1 : (sideSlot ? m_dia1 : m_dia2)) * pxPerM,
                                             5.0, sideInner.height() * 0.30);
            const double plenPx = m_portLen * pxPerM;
            const double clearance = std::max(pThick, wt * 2.0);
            const double maxHoriz = std::max(10.0, sideInner.width() - clearance);
            const double yBot = sideInner.bottom();
            p.setPen(QPen(QColor(9, 105, 218), 1.2));
            p.setBrush(QColor(219, 234, 254, 190));

            if (plenPx <= maxHoriz) {
                QRectF tube(sideOuter.left(), yBot - pThick, wt + plenPx, pThick);
                p.drawRect(tube);
            } else {
                const double turnLen = std::min(plenPx - maxHoriz, std::max(8.0, sideInner.height() - pThick - clearance));
                QPainterPath lPort;
                lPort.moveTo(sideOuter.left(), yBot);
                lPort.lineTo(sideInner.left() + maxHoriz + pThick, yBot);
                lPort.lineTo(sideInner.left() + maxHoriz + pThick, yBot - pThick - turnLen);
                lPort.lineTo(sideInner.left() + maxHoriz, yBot - pThick - turnLen);
                lPort.lineTo(sideInner.left() + maxHoriz, yBot - pThick);
                lPort.lineTo(sideOuter.left(), yBot - pThick);
                lPort.closeSubpath();
                p.drawPath(lPort);
            }
        }

        // Dimension callouts in inches
        QFont dimFont = font();
        dimFont.setPixelSize(10);
        dimFont.setWeight(QFont::Medium);
        p.setFont(dimFont);
        p.setPen(QColor(72, 79, 88));

        // Left Height label rotated cleanly
        p.save();
        p.translate(frontOuter.left() - 12.0, frontOuter.center().y());
        p.rotate(-90.0);
        p.drawText(QRectF(-fh * 0.5, -10.0, fh, 14.0), Qt::AlignCenter,
                   QStringLiteral("H %1\"").arg(m_dims.outerH * kInPerM, 0, 'f', 1));
        p.restore();

        p.drawText(QRectF(frontOuter.left() - 8, frontOuter.bottom() + 3, frontOuter.width() + 16, 15),
                   Qt::AlignCenter,
                   QStringLiteral("W %1\"").arg(m_dims.outerW * kInPerM, 0, 'f', 1));
        p.drawText(QRectF(sideOuter.left() - 8, sideOuter.bottom() + 3, sideOuter.width() + 16, 15),
                   Qt::AlignCenter,
                   QStringLiteral("D %1\"").arg(m_dims.outerD * kInPerM, 0, 'f', 1));
    }

private:
    BoxDimensions m_dims;
    int m_shape = 1;
    int m_num = 1;
    double m_dia1 = 0.0;
    double m_dia2 = 0.0;
    double m_portLen = 0.0;
    double m_drvDia = 0.25;
    int m_nd = 1;
    bool m_hasVent = false;
};

// -----------------------------------------------------------------------------
// BoxSimulatorWidget
// -----------------------------------------------------------------------------
BoxSimulatorWidget::BoxSimulatorWidget(QWidget *parent) : QWidget(parent) {
    auto *outer = new QVBoxLayout(this);
    outer->setContentsMargins(6, 4, 6, 4);
    outer->setSpacing(6);

    // Top live project summary strip synced with Box & Driver tabs
    m_lblProjectSummary = new QLabel(QStringLiteral("Active Box: -"), this);
    m_lblProjectSummary->setFont(wisd::ui::tabularFont(m_lblProjectSummary->font()));
    m_lblProjectSummary->setStyleSheet(QStringLiteral(
        "QLabel { background: #eef4ff; color: #0550ae; border: 1px solid #d0e2ff; "
        "border-radius: 6px; padding: 5px 10px; font-weight: 600; font-size: 11px; }"));
    outer->addWidget(m_lblProjectSummary);

    auto *scroll = new QScrollArea(this);
    scroll->setWidgetResizable(true);
    scroll->setFrameShape(QFrame::NoFrame);
    scroll->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    scroll->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);

    auto *host = new QWidget(scroll);
    auto *cols = new QHBoxLayout(host);
    cols->setContentsMargins(0, 0, 0, 0);
    cols->setSpacing(8);

    auto makeCard = [host](const QString &title) -> QPair<QFrame *, QVBoxLayout *> {
        auto *card = new QFrame(host);
        card->setStyleSheet(QStringLiteral(
            "QFrame#simCard { background: #ffffff; border: 1px solid #dfe3e8; border-radius: 8px; }"));
        card->setObjectName(QStringLiteral("simCard"));
        auto *vl = new QVBoxLayout(card);
        vl->setContentsMargins(10, 8, 10, 8);
        vl->setSpacing(6);
        auto *hdr = new QLabel(title, card);
        hdr->setStyleSheet(QStringLiteral("color: #0969da; font-weight: 600; font-size: 12px;"));
        vl->addWidget(hdr);
        return {card, vl};
    };

    // ---- Card 1: Enclosure Box Geometry (Inches + ft^3 / L) ----
    auto [c1, v1] = makeCard(QStringLiteral("Enclosure Geometry (in)"));
    auto *g1 = new QGridLayout();
    g1->setHorizontalSpacing(6);
    g1->setVerticalSpacing(5);

    m_cbFit = new QComboBox(c1);
    m_cbFit->addItems({QStringLiteral("Compact"), QStringLiteral("Trunk Wide"),
                       QStringLiteral("Slim / Deep"), QStringLiteral("Custom")});
    m_cbFit->setMinimumWidth(114);

    m_spThickIn = new QDoubleSpinBox(c1);
    m_spThickIn->setRange(0.25, 2.00);
    m_spThickIn->setDecimals(2);
    m_spThickIn->setSingleStep(0.125);
    m_spThickIn->setValue(0.75);
    m_spThickIn->setSuffix(QStringLiteral(" in"));
    m_spThickIn->setMinimumWidth(86);
    m_spThickIn->setFont(wisd::ui::tabularFont(m_spThickIn->font()));

    m_spOuterW = new QDoubleSpinBox(c1);
    m_spOuterW->setRange(6.0, 84.0);
    m_spOuterW->setDecimals(1);
    m_spOuterW->setSingleStep(0.5);
    m_spOuterW->setValue(24.0);
    m_spOuterW->setSuffix(QStringLiteral(" in"));
    m_spOuterW->setMinimumWidth(88);
    m_spOuterW->setFont(wisd::ui::tabularFont(m_spOuterW->font()));

    m_spOuterH = new QDoubleSpinBox(c1);
    m_spOuterH->setRange(6.0, 84.0);
    m_spOuterH->setDecimals(1);
    m_spOuterH->setSingleStep(0.5);
    m_spOuterH->setValue(15.0);
    m_spOuterH->setSuffix(QStringLiteral(" in"));
    m_spOuterH->setMinimumWidth(86);
    m_spOuterH->setFont(wisd::ui::tabularFont(m_spOuterH->font()));

    m_spDriverDisp = new QDoubleSpinBox(c1);
    m_spDriverDisp->setRange(0.0, 2.50);
    m_spDriverDisp->setDecimals(2);
    m_spDriverDisp->setSingleStep(0.02);
    m_spDriverDisp->setValue(0.09);
    m_spDriverDisp->setSuffix(QStringLiteral(" ft\u00B3"));
    m_spDriverDisp->setMinimumWidth(88);
    m_spDriverDisp->setFont(wisd::ui::tabularFont(m_spDriverDisp->font()));

    g1->addWidget(new QLabel(QStringLiteral("Fit:"), c1), 0, 0);
    g1->addWidget(m_cbFit, 0, 1);
    g1->addWidget(new QLabel(QStringLiteral("Wood:"), c1), 0, 2);
    g1->addWidget(m_spThickIn, 0, 3);

    g1->addWidget(new QLabel(QStringLiteral("Width:"), c1), 1, 0);
    g1->addWidget(m_spOuterW, 1, 1);
    g1->addWidget(new QLabel(QStringLiteral("Height:"), c1), 1, 2);
    g1->addWidget(m_spOuterH, 1, 3);

    g1->addWidget(new QLabel(QStringLiteral("Drv Disp:"), c1), 2, 0);
    g1->addWidget(m_spDriverDisp, 2, 1);

    m_lblOuterDims = new QLabel(c1);
    m_lblOuterDims->setStyleSheet(QStringLiteral("color: #1f2328; font-weight: 600; font-size: 11px;"));
    m_lblOuterDims->setFont(wisd::ui::tabularFont(m_lblOuterDims->font()));
    g1->addWidget(m_lblOuterDims, 2, 2, 1, 2);
    v1->addLayout(g1);

    m_lblVolumes = new QLabel(c1);
    m_lblVolumes->setStyleSheet(QStringLiteral("color: #424a53; font-size: 11px;"));
    m_lblVolumes->setFont(wisd::ui::tabularFont(m_lblVolumes->font()));
    m_lblVolumes->setWordWrap(true);
    v1->addWidget(m_lblVolumes);

    m_lblCutList = new QLabel(c1);
    m_lblCutList->setStyleSheet(QStringLiteral(
        "color: #24292f; background: #f6f8fa; border: 1px solid #e1e4e8; "
        "border-radius: 6px; padding: 6px 8px; font-size: 11px;"));
    m_lblCutList->setFont(wisd::ui::tabularFont(m_lblCutList->font()));
    m_lblCutList->setWordWrap(true);
    v1->addWidget(m_lblCutList);
    v1->addStretch();

    // ---- Card 2: Best Practical Vent Advisor (Round, Square & Slot in inches) ----
    auto [c2, v2] = makeCard(QStringLiteral("Practical Vent Advisor"));

    m_lblVelBadge = new QLabel(c2);
    m_lblVelBadge->setFont(wisd::ui::tabularFont(m_lblVelBadge->font()));
    m_lblVelBadge->setWordWrap(true);
    m_lblVelBadge->setStyleSheet(QStringLiteral(
        "background: #f0f3f6; color: #24292f; border-radius: 5px; padding: 5px 8px; font-size: 11px; font-weight: 600;"));
    v2->addWidget(m_lblVelBadge);

    auto *g2 = new QGridLayout();
    g2->setHorizontalSpacing(8);
    g2->setVerticalSpacing(8);

    auto addVentRow = [&, this](int row, const QString &kind, QLabel **specLbl, QPushButton **btn, const char *objName) {
        auto *k = new QLabel(kind, c2);
        k->setStyleSheet(QStringLiteral("font-weight: 600; color: #1f2328; font-size: 11px;"));
        auto *s = new QLabel(QStringLiteral("-"), c2);
        s->setFont(wisd::ui::tabularFont(s->font()));
        s->setStyleSheet(QStringLiteral("color: #24292f; font-size: 11px;"));
        s->setWordWrap(true);
        auto *b = new QPushButton(QStringLiteral("Apply"), c2);
        b->setObjectName(QString::fromLatin1(objName));
        b->setFixedWidth(62);
        g2->addWidget(k, row, 0, Qt::AlignVCenter);
        g2->addWidget(s, row, 1, Qt::AlignVCenter);
        g2->addWidget(b, row, 2, Qt::AlignVCenter);
        *specLbl = s;
        *btn = b;
    };

    addVentRow(0, QStringLiteral("Round"), &m_lblRoundSpec, &m_btnApplyRound, "btnApplyRoundVent");
    addVentRow(1, QStringLiteral("Square"), &m_lblSquareSpec, &m_btnApplySquare, "btnApplySquareVent");
    addVentRow(2, QStringLiteral("Slot"), &m_lblSlotSpec, &m_btnApplySlot, "btnApplySlotVent");
    g2->setColumnStretch(1, 1);
    v2->addLayout(g2);
    v2->addStretch();

    // ---- Card 3: Live Enclosure & Port Cutaway Blueprint ----
    auto [c3, v3] = makeCard(QStringLiteral("Box & Port Cutaway"));
    m_blueprint = new BoxBlueprintView(c3);
    v3->addWidget(m_blueprint, 1);

    cols->addWidget(c1, 10);
    cols->addWidget(c2, 11);
    cols->addWidget(c3, 12);

    scroll->setWidget(host);
    outer->addWidget(scroll, 1);

    connect(m_cbFit, &QComboBox::currentIndexChanged, this, [this] {
        if (m_updating) return;
        applyPresetShape();
        recompute();
    });
    for (QDoubleSpinBox *sp : {m_spThickIn, m_spDriverDisp}) {
        connect(sp, qOverload<double>(&QDoubleSpinBox::valueChanged), this, [this] {
            if (m_updating) return;
            if (m_cbFit->currentIndex() != 3) applyPresetShape();
            recompute();
        });
    }
    for (QDoubleSpinBox *sp : {m_spOuterW, m_spOuterH}) {
        connect(sp, qOverload<double>(&QDoubleSpinBox::valueChanged), this, [this] {
            if (m_updating) return;
            m_updating = true;
            m_cbFit->setCurrentIndex(3); // Custom W & H
            m_updating = false;
            recompute();
        });
    }

    auto wireApply = [this](QPushButton *b, VentRecommendation *rec) {
        connect(b, &QPushButton::clicked, this, [this, rec] {
            if (!rec->valid || !onApplyVent) return;
            onApplyVent(rec->shape, rec->num, rec->dia1, rec->dia2);
        });
    };
    wireApply(m_btnApplyRound, &m_roundRec);
    wireApply(m_btnApplySquare, &m_squareRec);
    wireApply(m_btnApplySlot, &m_slotRec);
}

double BoxSimulatorWidget::measurePeakPortVelocity(const Project &base, int shape, int num,
                                                   double dia1, double dia2) {
    Project test = base;
    test.box.rearVent.shape = shape;
    test.box.rearVent.num = qMax(1, num);
    test.box.rearVent.dia1 = dia1;
    test.box.rearVent.dia2 = (shape == 1) ? dia1 : dia2;
    test.box.rearVent.length = 0.0;
    test.updateVents();
    if (!(0.0 < test.box.rearVent.length && std::isfinite(test.box.rearVent.length)))
        return std::numeric_limits<double>::infinity();

    Simulator sim(test);
    sim.select(PlotType::RearPortVelocity);
    if (!sim.valid()) return 0.0;

    // Sample cleanly around Fb and across sub-bass band [14 Hz .. 110 Hz]
    const double fb = std::clamp(test.box.Fr, 16.0, 90.0);
    double peak = 0.0;
    for (int k = 0; k <= 24; ++k) {
        const double f = 14.0 * std::pow(110.0 / 14.0, k / 24.0);
        peak = std::max(peak, sim.value(f));
    }
    for (double mult : {0.75, 0.85, 0.92, 0.96, 1.0, 1.04, 1.08, 1.15})
        peak = std::max(peak, sim.value(std::max(10.0, fb * mult)));
    return peak;
}

VentRecommendation BoxSimulatorWidget::bestRoundVent(const Project &p, double maxLenM) {
    VentRecommendation best;
    const double Vb = p.box.Vr;
    const double Fb = p.box.Fr;
    const double c = p.box.c();
    const double ec = p.box.rearVent.endCorrection > 0.0 ? p.box.rearVent.endCorrection : 0.732;
    if (!(Vb > 0.0 && Fb > 0.0)) return best;

    // Commercial aero / PVC port diameters in inches
    static constexpr double kRoundDiamsIn[] = {2.0, 3.0, 4.0, 5.0, 6.0, 8.0, 10.0};

    double bestScore = std::numeric_limits<double>::infinity();
    for (double dIn : kRoundDiamsIn) {
        const double d = dIn * kMPerIn;
        for (int num : {1, 2, 3, 4}) {
            double area = 0.0, res = 0.0;
            const double len = evalSingleVentLen(Vb, Fb, c, 1, num, d, d, ec, &area, &res);
            if (!(len >= 0.04 && len <= std::max(0.85, maxLenM * 1.25))) continue;

            const double vel = measurePeakPortVelocity(p, 1, num, d, d);
            if (!std::isfinite(vel)) continue;

            // Prioritize quiet chuff-free air velocity (<= 17 m/s target), practical length, minimum ports
            double score = 0.0;
            if (vel > 17.0) score += (vel - 17.0) * 14.0;
            if (vel > 24.0) score += (vel - 24.0) * 35.0;
            score += vel * 0.6;
            if (len > maxLenM) score += (len - maxLenM) * 180.0;
            if (len > 0.55) score += (len - 0.55) * 30.0;
            if (res < 250.0) score += (250.0 - res) * 0.25;
            score += (num - 1) * 4.0;

            if (score < bestScore) {
                bestScore = score;
                best.valid = true;
                best.shape = 1;
                best.num = num;
                best.dia1 = d;
                best.dia2 = d;
                best.length = len;
                best.area = area;
                best.peakVel = vel;
                best.resonance = res;
            }
        }
    }
    return best;
}

VentRecommendation BoxSimulatorWidget::bestSquareVent(const Project &p, double maxLenM) {
    VentRecommendation best;
    const double Vb = p.box.Vr;
    const double Fb = p.box.Fr;
    const double c = p.box.c();
    const double ec = p.box.rearVent.endCorrection > 0.0 ? p.box.rearVent.endCorrection : 0.732;
    if (!(Vb > 0.0 && Fb > 0.0)) return best;

    struct Cand { int num; double s, len, area, res, roughScore; };
    std::vector<Cand> cands;
    for (int num : {1, 2}) {
        for (double sIn = 2.0; sIn <= 9.5; sIn += 0.25) {
            const double s = sIn * kMPerIn;
            double area = 0.0, res = 0.0;
            const double len = evalSingleVentLen(Vb, Fb, c, 2, num, s, s, ec, &area, &res);
            if (!(len >= 0.05 && len <= std::max(0.85, maxLenM * 1.25))) continue;
            const double vd = qMax(1, p.box.Nd) * std::max(p.driver.Sd, 0.02) * std::max(p.driver.Xmax, 0.005);
            const double vEst = (vd * 2.0 * kPi * Fb) / area;
            double sc = std::abs(vEst - 13.0) + (num - 1) * 3.0 + (len > maxLenM ? (len - maxLenM) * 45.0 : 0.0);
            cands.push_back({num, s, len, area, res, sc});
        }
    }
    std::sort(cands.begin(), cands.end(), [](const Cand &a, const Cand &b) { return a.roughScore < b.roughScore; });
    if (cands.size() > 8) cands.resize(8);

    double bestScore = std::numeric_limits<double>::infinity();
    for (const Cand &cand : cands) {
        const double vel = measurePeakPortVelocity(p, 2, cand.num, cand.s, cand.s);
        if (!std::isfinite(vel)) continue;
        double score = vel * 0.6 + (cand.num - 1) * 4.0;
        if (vel > 17.0) score += (vel - 17.0) * 14.0;
        if (vel > 24.0) score += (vel - 24.0) * 35.0;
        if (cand.len > maxLenM) score += (cand.len - maxLenM) * 120.0;
        if (cand.res < 250.0) score += (250.0 - cand.res) * 0.25;
        if (score < bestScore) {
            bestScore = score;
            best.valid = true;
            best.shape = 2;
            best.num = cand.num;
            best.dia1 = cand.s;
            best.dia2 = cand.s;
            best.length = cand.len;
            best.area = cand.area;
            best.peakVel = vel;
            best.resonance = cand.res;
        }
    }
    return best;
}

VentRecommendation BoxSimulatorWidget::bestSlotVent(const Project &p, double innerH, double maxLenM) {
    VentRecommendation best;
    const double Vb = p.box.Vr;
    const double Fb = p.box.Fr;
    const double c = p.box.c();
    const double ec = p.box.rearVent.endCorrection > 0.0 ? p.box.rearVent.endCorrection : 0.732;
    if (!(Vb > 0.0 && Fb > 0.0 && innerH > 0.05)) return best;

    const double maxLSlotLen = std::max(1.35, maxLenM * 2.6);

    struct Cand { double w, len, area, res, roughScore; };
    std::vector<Cand> cands;
    for (double wIn = 0.75; wIn <= 7.5; wIn += 0.25) {
        const double w = wIn * kMPerIn;
        if (innerH / w > 14.0) continue; // avoid extreme slot aspect ratio > 14:1
        double area = 0.0, res = 0.0;
        const double len = evalSingleVentLen(Vb, Fb, c, 2, 1, w, innerH, ec, &area, &res);
        if (!(len >= 0.08 && len <= maxLSlotLen)) continue;
        const double vd = qMax(1, p.box.Nd) * std::max(p.driver.Sd, 0.02) * std::max(p.driver.Xmax, 0.005);
        const double vEst = (vd * 2.0 * kPi * Fb) / area;
        double sc = std::abs(vEst - 13.0) + (len > 0.75 ? (len - 0.75) * 30.0 : 0.0);
        cands.push_back({w, len, area, res, sc});
    }
    std::sort(cands.begin(), cands.end(), [](const Cand &a, const Cand &b) { return a.roughScore < b.roughScore; });
    if (cands.size() > 8) cands.resize(8);

    double bestScore = std::numeric_limits<double>::infinity();
    for (const Cand &cand : cands) {
        const double vel = measurePeakPortVelocity(p, 2, 1, cand.w, innerH);
        if (!std::isfinite(vel)) continue;
        double score = vel * 0.6;
        if (vel > 17.0) score += (vel - 17.0) * 14.0;
        if (vel > 24.0) score += (vel - 24.0) * 35.0;
        if (cand.len > 0.70) score += (cand.len - 0.70) * 40.0;
        if (cand.res < 220.0) score += (220.0 - cand.res) * 0.25;
        if (score < bestScore) {
            bestScore = score;
            best.valid = true;
            best.shape = 2;
            best.num = 1;
            best.dia1 = cand.w;
            best.dia2 = innerH;
            best.length = cand.len;
            best.area = cand.area;
            best.peakVel = vel;
            best.resonance = cand.res;
            best.note = (cand.len > maxLenM) ? QStringLiteral("L-slot") : QStringLiteral("Straight");
        }
    }
    return best;
}

void BoxSimulatorWidget::applyPresetShape() {
    if (!m_project) return;
    const Project &p = m_project->p;
    const double netV = qMax(0.002, p.box.Vr);
    const double t = m_spThickIn->value() * kMPerIn;
    const int nd = qMax(1, p.box.Nd);
    const double drvFrame = estDriverFrameDiaM(p);
    const double baseSide = std::cbrt(netV);
    const bool hasVent = (int(p.box.type) == 1 || int(p.box.type) == 2 || int(p.box.type) == 3 || int(p.box.type) == 5);
    const double portAllowanceW = (hasVent && p.box.rearVent.shape == 2) ? std::max(0.05, p.box.rearVent.dia1 + t) : 0.0;

    // Determine multi-driver grid for preset width/height
    int cols = 1, rows = 1;
    const int mode = m_cbFit->currentIndex();
    if (nd == 2) {
        if (mode == 2) { cols = 1; rows = 2; } // Slim / Deep can stack vertically or narrow
        else { cols = 2; rows = 1; }           // Compact & Trunk Wide place 2 subs side-by-side
    } else if (nd > 2) {
        cols = int(std::ceil(std::sqrt(double(nd))));
        rows = (nd + cols - 1) / cols;
    }

    const double minW = cols * drvFrame + (cols + 1) * 0.02 + portAllowanceW;
    const double minH = rows * drvFrame + (rows + 1) * 0.02;

    double wInM = minW;
    double hInM = minH;
    if (mode == 0) { // Compact balanced
        wInM = std::max(baseSide * (nd >= 2 ? 1.45 : 1.18), minW);
        hInM = std::max(baseSide * 0.94, minH);
    } else if (mode == 1) { // Trunk Wide
        wInM = std::max(baseSide * (nd >= 2 ? 1.85 : 1.60), minW);
        hInM = std::max(netV / (wInM * std::max(0.30, baseSide * 0.92)), minH);
    } else if (mode == 2) { // Slim / Deep
        wInM = std::max(baseSide * 1.05, minW);
        hInM = std::max(baseSide * 0.92, minH);
    } else {
        return;
    }

    m_updating = true;
    m_spOuterW->setValue((wInM + 2.0 * t) * kInPerM);
    m_spOuterH->setValue((hInM + 2.0 * t) * kInPerM);
    m_updating = false;
}

void BoxSimulatorWidget::refreshFromProject(OpenProject *project) {
    const bool newProj = (m_project != project);
    m_project = project;
    if (!m_project) {
        m_lastNd = -1;
        m_lastVr = -1.0;
        m_lastBoxType = -1;
        m_lblProjectSummary->setText(QStringLiteral("No active project"));
        m_lblOuterDims->setText(QStringLiteral("-"));
        m_lblVolumes->setText(QStringLiteral("Open or create a project to simulate enclosure dimensions and vents."));
        m_lblCutList->clear();
        m_lblVelBadge->setText(QStringLiteral("No active project"));
        m_lblRoundSpec->setText(QStringLiteral("-"));
        m_lblSquareSpec->setText(QStringLiteral("-"));
        m_lblSlotSpec->setText(QStringLiteral("-"));
        m_btnApplyRound->setEnabled(false);
        m_btnApplySquare->setEnabled(false);
        m_btnApplySlot->setEnabled(false);
        return;
    }

    const Project &p = m_project->p;
    const int nd = qMax(1, p.box.Nd);
    const int bt = int(p.box.type);
    const bool ndChanged = (nd != m_lastNd);
    const bool vrChanged = (std::abs(p.box.Vr - m_lastVr) > 1e-6);
    const bool btChanged = (bt != m_lastBoxType);

    if (newProj || ndChanged) {
        const double estDispFt3 = std::clamp((p.driver.Sd * 45.0 * nd) / kLitersPerFt3, 0.04, 1.50);
        m_updating = true;
        m_spDriverDisp->setValue(estDispFt3);
        m_updating = false;
    }
    if ((newProj || ndChanged || vrChanged || btChanged) && m_cbFit->currentIndex() != 3) {
        applyPresetShape();
    }

    m_lastNd = nd;
    m_lastVr = p.box.Vr;
    m_lastBoxType = bt;
    recompute();
}

void BoxSimulatorWidget::recompute() {
    if (!m_project) return;
    const Project &p = m_project->p;
    const int boxType = int(p.box.type);
    const int nd = qMax(1, p.box.Nd);
    const bool hasVent = (boxType == 1 || boxType == 2 || boxType == 3 || boxType == 5);

    const double netVol = qMax(0.001, p.box.Vr);
    const double netFt3 = netVol / kM3PerFt3;
    const double netL = netVol * 1000.0;

    m_lblProjectSummary->setText(
        QStringLiteral("Active Enclosure:  %1  ·  %2 \u00D7 %3  ·  Net %4 ft\u00B3 (%5 L)%6  ·  %7 W")
            .arg(boxTypeTitle(boxType))
            .arg(nd)
            .arg(m_project->name())
            .arg(netFt3, 0, 'f', 2)
            .arg(netL, 0, 'f', 1)
            .arg(hasVent ? QStringLiteral("  \u00B7  Fb %1 Hz").arg(p.box.Fr, 0, 'f', 1) : QString())
            .arg(p.P, 0, 'f', 0));

    const double t = m_spThickIn->value() * kMPerIn;
    const double outerW = std::max(m_spOuterW->value() * kMPerIn, 2.0 * t + 0.08);
    const double outerH = std::max(m_spOuterH->value() * kMPerIn, 2.0 * t + 0.08);
    const double innerW = outerW - 2.0 * t;
    const double innerH = outerH - 2.0 * t;

    const Vent &curVent = p.box.rearVent;
    double curPortDisp = 0.0;
    if (hasVent && curVent.length > 0.0 && curVent.area > 0.0) {
        double portWallThick = (curVent.shape == 2) ? t : 0.005;
        double outerPortPerim = (curVent.shape == 1)
                                    ? kPi * (curVent.dia1 + 2.0 * portWallThick)
                                    : 2.0 * ((curVent.dia1 + 2.0 * portWallThick) + (curVent.dia2 + portWallThick));
        double grossCross = curVent.area + outerPortPerim * portWallThick * 0.5;
        curPortDisp = grossCross * curVent.length * qMax(1, curVent.num);
    }

    const double drvDisp = m_spDriverDisp->value() * kM3PerFt3;
    const double grossVol = netVol + curPortDisp + drvDisp;
    const double innerD = std::max(0.08, grossVol / std::max(0.005, innerW * innerH));
    const double outerD = innerD + 2.0 * t;

    m_dims = BoxDimensions{};
    m_dims.wallThickM = t;
    m_dims.driverDispM3 = drvDisp;
    m_dims.portDispM3 = curPortDisp;
    m_dims.netVolM3 = netVol;
    m_dims.grossVolM3 = grossVol;
    m_dims.innerW = innerW;
    m_dims.innerH = innerH;
    m_dims.innerD = innerD;
    m_dims.outerW = outerW;
    m_dims.outerH = outerH;
    m_dims.outerD = outerD;
    m_dims.portNeedsElbow = hasVent && (curVent.length > innerD - 0.04);

    const double oWIn = outerW * kInPerM;
    const double oHIn = outerH * kInPerM;
    const double oDIn = outerD * kInPerM;
    const double iHIn = innerH * kInPerM;
    const double iDIn = innerD * kInPerM;

    m_lblOuterDims->setText(QStringLiteral("Depth: %1 in").arg(oDIn, 0, 'f', 2));

    const double portFt3 = curPortDisp / kM3PerFt3;
    const double drvFt3 = drvDisp / kM3PerFt3;
    const double grossFt3 = grossVol / kM3PerFt3;
    const double grossL = grossVol * 1000.0;
    m_lblVolumes->setText(
        QStringLiteral("Outer: %1\" \u00D7 %2\" \u00D7 %3\"\n"
                       "Net: %4 ft\u00B3 (%5 L) + Port: %6 ft\u00B3 + Drv: %7 ft\u00B3 = Gross: %8 ft\u00B3 (%9 L)")
            .arg(oWIn, 0, 'f', 2)
            .arg(oHIn, 0, 'f', 2)
            .arg(oDIn, 0, 'f', 2)
            .arg(netFt3, 0, 'f', 2)
            .arg(netL, 0, 'f', 1)
            .arg(portFt3, 0, 'f', 2)
            .arg(drvFt3, 0, 'f', 2)
            .arg(grossFt3, 0, 'f', 2)
            .arg(grossL, 0, 'f', 1));

    m_lblCutList->setText(
        QStringLiteral("Cut List (%1\" wood):\n"
                       "\u2022 Top / Bottom (\u00D72):   %2\" \u00D7 %3\"\n"
                       "\u2022 Front / Back (\u00D72):   %4\" \u00D7 %5\"\n"
                       "\u2022 Left / Right (\u00D72):   %6\" \u00D7 %7\"")
            .arg(m_spThickIn->value(), 0, 'f', 2)
            .arg(oWIn, 0, 'f', 2)
            .arg(oDIn, 0, 'f', 2)
            .arg(oWIn, 0, 'f', 2)
            .arg(iHIn, 0, 'f', 2)
            .arg(iDIn, 0, 'f', 2)
            .arg(iHIn, 0, 'f', 2));

    if (!hasVent) {
        m_roundRec = {};
        m_squareRec = {};
        m_slotRec = {};
        m_lblVelBadge->setStyleSheet(QStringLiteral(
            "background: #f0f3f6; color: #57606a; border-radius: 5px; padding: 5px 8px; font-size: 11px; font-weight: 600;"));
        m_lblVelBadge->setText(QStringLiteral("Sealed / Passive Radiator \u2014 switch Box type to Vented to size ports"));
        m_lblRoundSpec->setText(QStringLiteral("N/A"));
        m_lblSquareSpec->setText(QStringLiteral("N/A"));
        m_lblSlotSpec->setText(QStringLiteral("N/A"));
        m_btnApplyRound->setEnabled(false);
        m_btnApplySquare->setEnabled(false);
        m_btnApplySlot->setEnabled(false);
    } else {
        const double maxStraight = std::max(0.24, innerD - 0.04);
        const double curPeak = measurePeakPortVelocity(p, curVent.shape, curVent.num, curVent.dia1, curVent.dia2);

        if (std::isfinite(curPeak)) {
            QString status, style;
            if (curPeak <= 17.0) {
                status = QStringLiteral("Quiet (< 17 m/s)");
                style = QStringLiteral("background: #dafbe1; color: #116329;");
            } else if (curPeak <= 24.0) {
                status = QStringLiteral("Moderate (17\u201324 m/s)");
                style = QStringLiteral("background: #fff8c5; color: #7d4e00;");
            } else {
                status = QStringLiteral("High Chuffing Risk (> 24 m/s)");
                style = QStringLiteral("background: #ffebe9; color: #cf222e;");
            }
            m_lblVelBadge->setStyleSheet(style + QStringLiteral(
                " border-radius: 5px; padding: 5px 8px; font-size: 11px; font-weight: 600;"));
            m_lblVelBadge->setText(QStringLiteral("Current Port Peak @ %1 W: %2 m/s \u2014 %3")
                                       .arg(p.P, 0, 'f', 0)
                                       .arg(curPeak, 0, 'f', 1)
                                       .arg(status));
        } else {
            m_lblVelBadge->setStyleSheet(QStringLiteral(
                "background: #ffebe9; color: #cf222e; border-radius: 5px; padding: 5px 8px; font-size: 11px; font-weight: 600;"));
            m_lblVelBadge->setText(QStringLiteral("Current vent geometry invalid \u2014 pick a suggested port below"));
        }

        m_roundRec = bestRoundVent(p, maxStraight);
        m_squareRec = bestSquareVent(p, maxStraight);
        m_slotRec = bestSlotVent(p, innerH, maxStraight);

        if (m_roundRec.valid) {
            m_lblRoundSpec->setText(
                QStringLiteral("%1 \u00D7 \u00D8%2\"  \u00B7  L = %3\"  \u00B7  %4 m/s\nArea %5 in\u00B2  \u00B7  1st Res %6 Hz")
                    .arg(m_roundRec.num)
                    .arg(m_roundRec.dia1 * kInPerM, 0, 'f', 1)
                    .arg(m_roundRec.length * kInPerM, 0, 'f', 2)
                    .arg(m_roundRec.peakVel, 0, 'f', 1)
                    .arg(m_roundRec.area * kInPerM * kInPerM, 0, 'f', 1)
                    .arg(m_roundRec.resonance, 0, 'f', 0));
        } else {
            m_lblRoundSpec->setText(QStringLiteral("No round port fits inside %1 Hz tuning").arg(p.box.Fr, 0, 'f', 1));
        }
        m_btnApplyRound->setEnabled(m_roundRec.valid);

        if (m_squareRec.valid) {
            QString prefix = m_squareRec.num > 1
                                 ? QStringLiteral("%1 \u00D7 ").arg(m_squareRec.num)
                                 : QString();
            m_lblSquareSpec->setText(
                QStringLiteral("%1%2\" \u00D7 %3\"  \u00B7  L = %4\"  \u00B7  %5 m/s\nArea %6 in\u00B2  \u00B7  1st Res %7 Hz")
                    .arg(prefix)
                    .arg(m_squareRec.dia1 * kInPerM, 0, 'f', 2)
                    .arg(m_squareRec.dia2 * kInPerM, 0, 'f', 2)
                    .arg(m_squareRec.length * kInPerM, 0, 'f', 2)
                    .arg(m_squareRec.peakVel, 0, 'f', 1)
                    .arg(m_squareRec.area * kInPerM * kInPerM, 0, 'f', 1)
                    .arg(m_squareRec.resonance, 0, 'f', 0));
        } else {
            m_lblSquareSpec->setText(QStringLiteral("No square port fits inside box depth"));
        }
        m_btnApplySquare->setEnabled(m_squareRec.valid);

        if (m_slotRec.valid) {
            m_lblSlotSpec->setText(
                QStringLiteral("%1\" \u00D7 %2\" (%3)  \u00B7  L = %4\"  \u00B7  %5 m/s\nArea %6 in\u00B2  \u00B7  1st Res %7 Hz")
                    .arg(m_slotRec.dia1 * kInPerM, 0, 'f', 2)
                    .arg(m_slotRec.dia2 * kInPerM, 0, 'f', 2)
                    .arg(m_slotRec.note)
                    .arg(m_slotRec.length * kInPerM, 0, 'f', 2)
                    .arg(m_slotRec.peakVel, 0, 'f', 1)
                    .arg(m_slotRec.area * kInPerM * kInPerM, 0, 'f', 1)
                    .arg(m_slotRec.resonance, 0, 'f', 0));
        } else {
            m_lblSlotSpec->setText(QStringLiteral("No slot port fits inside box height/depth"));
        }
        m_btnApplySlot->setEnabled(m_slotRec.valid);
    }

    m_blueprint->setState(m_dims, curVent.shape, curVent.num, curVent.dia1, curVent.dia2,
                          curVent.length, estDriverPistonDiaM(p), nd, hasVent);
}

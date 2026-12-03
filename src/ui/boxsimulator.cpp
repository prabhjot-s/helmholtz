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
constexpr double kCmPerIn = 2.54;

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

double estMinDriverHeightM(const Project &p) {
    double dd = p.driver.Sd > 0.0 ? 2.0 * std::sqrt(p.driver.Sd / kPi) : 0.25;
    if (dd < 0.12) dd = 0.12;
    // Standard outer frame diameter is roughly 1.16 * effective piston diameter + mounting lip
    return dd * 1.18 + 0.04;
}

} // namespace

// -----------------------------------------------------------------------------
// Anti-aliased 2D Front + Side Cutaway Enclosure Blueprint (inspired by subbox.pro)
// -----------------------------------------------------------------------------
class BoxBlueprintView : public QWidget {
public:
    explicit BoxBlueprintView(QWidget *parent = nullptr) : QWidget(parent) {
        setMinimumSize(195, 140);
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

        const QRectF drawArea = bounds.adjusted(10, 18, -10, -18);
        const double gap = 14.0;
        const double maxFrontW = (drawArea.width() - gap) * 0.54;
        const double maxSideW = (drawArea.width() - gap) * 0.46;
        const double maxH = drawArea.height() - 12.0;

        // Uniform physical scale (pixels per meter) across both Front and Side views
        const double sH = maxH / m_dims.outerH;
        const double sW = maxFrontW / m_dims.outerW;
        const double sD = maxSideW / m_dims.outerD;
        const double pxPerM = std::max(20.0, std::min({sH, sW, sD}));

        const double fw = m_dims.outerW * pxPerM;
        const double fh = m_dims.outerH * pxPerM;
        const double sd = m_dims.outerD * pxPerM;
        const double wt = std::max(2.0, m_dims.wallThickM * pxPerM);

        const double totalW = fw + gap + sd;
        const double startX = drawArea.left() + (drawArea.width() - totalW) * 0.5;
        const double baseY = drawArea.top() + (drawArea.height() - fh) * 0.5;

        const QColor woodFill(235, 226, 210);
        const QColor woodEdge(95, 105, 118);
        const QColor cavityFill(255, 255, 255);

        QFont labelFont = font();
        labelFont.setPixelSize(10);
        labelFont.setWeight(QFont::DemiBold);
        p.setFont(labelFont);

        // ---- 1. Front Elevation ----
        QRectF frontOuter(startX, baseY, fw, fh);
        QRectF frontInner = frontOuter.adjusted(wt, wt, -wt, -wt);
        p.setPen(QPen(woodEdge, 1.2));
        p.setBrush(woodFill);
        p.drawRoundedRect(frontOuter, 2.5, 2.5);
        p.setPen(QPen(QColor(200, 208, 218), 0.8, Qt::DashLine));
        p.setBrush(QColor(246, 248, 250));
        p.drawRect(frontInner);

        // Title above Front view
        p.setPen(QColor(87, 96, 106));
        p.drawText(QRectF(frontOuter.left(), bounds.top() + 2, frontOuter.width(), 14),
                   Qt::AlignCenter, QStringLiteral("Front"));

        // Port opening placement on Front view
        QRectF portFrontRect;
        if (m_hasVent && m_dia1 > 0.0) {
            if (m_shape == 1) {
                const double pd = std::min(m_dia1 * pxPerM, frontInner.width() * 0.48);
                const double step = pd + std::max(4.0, wt * 0.8);
                const double py = frontInner.bottom() - pd * 0.5 - std::max(4.0, wt * 0.5);
                const double totalPortW = m_num * pd + (m_num - 1) * std::max(4.0, wt * 0.8);
                double px = frontInner.center().x() - totalPortW * 0.5;
                p.setPen(QPen(QColor(9, 105, 218), 1.3));
                p.setBrush(QColor(219, 234, 254));
                for (int k = 0; k < qMin(m_num, 4); ++k) {
                    p.drawEllipse(QPointF(px + pd * 0.5, py), pd * 0.5, pd * 0.5);
                    px += step;
                }
                portFrontRect = QRectF(frontInner.left(), py - pd * 0.5, frontInner.width(), pd);
            } else {
                const double pw = std::clamp(m_dia1 * pxPerM, 4.0, frontInner.width() * 0.72);
                const double ph = std::clamp(m_dia2 * pxPerM, 4.0, frontInner.height() * 0.88);
                const bool fullHeightSlot = (ph > frontInner.height() * 0.75);
                QRectF pr = fullHeightSlot
                                ? QRectF(frontInner.right() - pw, frontInner.top(), pw, frontInner.height())
                                : QRectF(frontInner.center().x() - pw * 0.5, frontInner.bottom() - ph - 3.0, pw, ph);
                p.setPen(QPen(QColor(9, 105, 218), 1.3));
                p.setBrush(QColor(219, 234, 254));
                p.drawRect(pr);
                portFrontRect = pr;
            }
        }

        // Driver circle(s) on Front view
        const double drvR = std::clamp(m_drvDia * 0.5 * pxPerM, 8.0,
                                       std::min(frontInner.width(), frontInner.height()) * 0.42);
        QPointF drvCenter = frontInner.center();
        if (m_hasVent && !portFrontRect.isNull()) {
            if (portFrontRect.height() > frontInner.height() * 0.6) {
                drvCenter.setX((frontInner.left() + portFrontRect.left()) * 0.5);
            } else {
                drvCenter.setY(frontInner.top() + (portFrontRect.top() - frontInner.top()) * 0.5);
            }
        }
        p.setPen(QPen(QColor(36, 41, 47), 1.4));
        p.setBrush(QColor(225, 230, 237));
        p.drawEllipse(drvCenter, drvR, drvR);
        p.setPen(QPen(QColor(100, 110, 125), 1.0));
        p.setBrush(QColor(68, 76, 86));
        p.drawEllipse(drvCenter, drvR * 0.34, drvR * 0.34);

        // ---- 2. Side Cutaway ----
        const double sideX = frontOuter.right() + gap;
        QRectF sideOuter(sideX, baseY, sd, fh);
        QRectF sideInner = sideOuter.adjusted(wt, wt, -wt, -wt);

        p.setPen(QPen(QColor(87, 96, 106), 1.0));
        p.drawText(QRectF(sideOuter.left(), bounds.top() + 2, sideOuter.width(), 14),
                   Qt::AlignCenter, QStringLiteral("Side Cutaway"));

        p.setPen(QPen(woodEdge, 1.2));
        p.setBrush(woodFill);
        p.drawRoundedRect(sideOuter, 2.5, 2.5);
        p.setPen(QPen(QColor(175, 184, 193), 1.0));
        p.setBrush(cavityFill);
        p.drawRect(sideInner);

        // Woofer basket/magnet sticking inside front baffle on Side Cutaway
        const double magnetD = std::min(sideInner.width() * 0.42, drvR * 1.1);
        QPainterPath cone;
        cone.moveTo(sideInner.left(), drvCenter.y() - drvR);
        cone.lineTo(sideInner.left() + magnetD * 0.65, drvCenter.y() - drvR * 0.36);
        cone.lineTo(sideInner.left() + magnetD * 0.65, drvCenter.y() + drvR * 0.36);
        cone.lineTo(sideInner.left(), drvCenter.y() + drvR);
        cone.closeSubpath();
        p.setPen(QPen(QColor(55, 65, 81), 1.1));
        p.setBrush(QColor(218, 226, 236));
        p.drawPath(cone);
        p.setBrush(QColor(68, 76, 86));
        p.drawRoundedRect(QRectF(sideInner.left() + magnetD * 0.65, drvCenter.y() - drvR * 0.34,
                                 magnetD * 0.35, drvR * 0.68), 2.0, 2.0);

        // Port tube / slot on Side Cutaway (shows straight or L-slot fold cleanly)
        if (m_hasVent && m_portLen > 0.0) {
            const double pThick = std::clamp((m_shape == 1 ? m_dia1 : m_dia2) * pxPerM, 5.0, sideInner.height() * 0.34);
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
                // L-shaped port turning upwards along the back wall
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

        // Bottom dimension callouts
        QFont dimFont = font();
        dimFont.setPixelSize(9);
        p.setFont(dimFont);
        p.setPen(QColor(87, 96, 106));
        p.drawText(QRectF(frontOuter.left() - 6, frontOuter.bottom() + 2, frontOuter.width() + 12, 13),
                   Qt::AlignCenter,
                   QStringLiteral("W %1 cm").arg(m_dims.outerW * 100.0, 0, 'f', 1));
        p.drawText(QRectF(sideOuter.left() - 6, sideOuter.bottom() + 2, sideOuter.width() + 12, 13),
                   Qt::AlignCenter,
                   QStringLiteral("D %1 cm").arg(m_dims.outerD * 100.0, 0, 'f', 1));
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
    outer->setContentsMargins(4, 2, 4, 2);
    outer->setSpacing(0);

    auto *scroll = new QScrollArea(this);
    scroll->setWidgetResizable(true);
    scroll->setFrameShape(QFrame::NoFrame);
    scroll->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    scroll->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);

    auto *host = new QWidget(scroll);
    auto *cols = new QHBoxLayout(host);
    cols->setContentsMargins(2, 2, 2, 2);
    cols->setSpacing(6);

    auto makeCard = [host](const QString &title) -> QPair<QFrame *, QVBoxLayout *> {
        auto *card = new QFrame(host);
        card->setStyleSheet(QStringLiteral(
            "QFrame#simCard { background: #ffffff; border: 1px solid #dfe3e8; border-radius: 7px; }"));
        card->setObjectName(QStringLiteral("simCard"));
        auto *vl = new QVBoxLayout(card);
        vl->setContentsMargins(8, 6, 8, 6);
        vl->setSpacing(4);
        auto *hdr = new QLabel(title, card);
        hdr->setStyleSheet(QStringLiteral("color: #0969da; font-weight: 600; font-size: 11px;"));
        vl->addWidget(hdr);
        return {card, vl};
    };

    // ---- Card 1: Enclosure Box Geometry ----
    auto [c1, v1] = makeCard(QStringLiteral("Enclosure Geometry"));
    auto *g1 = new QGridLayout();
    g1->setHorizontalSpacing(4);
    g1->setVerticalSpacing(3);

    m_cbFit = new QComboBox(c1);
    m_cbFit->addItems({QStringLiteral("Compact"), QStringLiteral("Trunk Wide"),
                       QStringLiteral("Slim / Deep"), QStringLiteral("Custom")});
    m_cbFit->setMaximumWidth(88);

    m_spThickMm = new QDoubleSpinBox(c1);
    m_spThickMm->setRange(6.0, 50.0);
    m_spThickMm->setDecimals(1);
    m_spThickMm->setValue(18.0);
    m_spThickMm->setSuffix(QStringLiteral(" mm"));
    m_spThickMm->setMaximumWidth(78);
    m_spThickMm->setFont(wisd::ui::tabularFont(m_spThickMm->font()));

    m_spOuterW = new QDoubleSpinBox(c1);
    m_spOuterW->setRange(15.0, 200.0);
    m_spOuterW->setDecimals(1);
    m_spOuterW->setValue(50.0);
    m_spOuterW->setSuffix(QStringLiteral(" cm"));
    m_spOuterW->setMaximumWidth(84);
    m_spOuterW->setFont(wisd::ui::tabularFont(m_spOuterW->font()));

    m_spOuterH = new QDoubleSpinBox(c1);
    m_spOuterH->setRange(15.0, 200.0);
    m_spOuterH->setDecimals(1);
    m_spOuterH->setValue(38.0);
    m_spOuterH->setSuffix(QStringLiteral(" cm"));
    m_spOuterH->setMaximumWidth(78);
    m_spOuterH->setFont(wisd::ui::tabularFont(m_spOuterH->font()));

    m_spDriverDisp = new QDoubleSpinBox(c1);
    m_spDriverDisp->setRange(0.0, 25.0);
    m_spDriverDisp->setDecimals(2);
    m_spDriverDisp->setSingleStep(0.25);
    m_spDriverDisp->setValue(2.50);
    m_spDriverDisp->setSuffix(QStringLiteral(" L"));
    m_spDriverDisp->setMaximumWidth(76);
    m_spDriverDisp->setFont(wisd::ui::tabularFont(m_spDriverDisp->font()));

    g1->addWidget(new QLabel(QStringLiteral("Fit:"), c1), 0, 0);
    g1->addWidget(m_cbFit, 0, 1);
    g1->addWidget(new QLabel(QStringLiteral("Wood:"), c1), 0, 2);
    g1->addWidget(m_spThickMm, 0, 3);

    g1->addWidget(new QLabel(QStringLiteral("W:"), c1), 1, 0);
    g1->addWidget(m_spOuterW, 1, 1);
    g1->addWidget(new QLabel(QStringLiteral("H:"), c1), 1, 2);
    g1->addWidget(m_spOuterH, 1, 3);

    g1->addWidget(new QLabel(QStringLiteral("Disp:"), c1), 2, 0);
    g1->addWidget(m_spDriverDisp, 2, 1);

    m_lblOuterDims = new QLabel(c1);
    m_lblOuterDims->setStyleSheet(QStringLiteral("color: #1f2328; font-weight: 600; font-size: 10px;"));
    m_lblOuterDims->setFont(wisd::ui::tabularFont(m_lblOuterDims->font()));
    g1->addWidget(m_lblOuterDims, 2, 2, 1, 2);
    v1->addLayout(g1);

    m_lblVolumes = new QLabel(c1);
    m_lblVolumes->setStyleSheet(QStringLiteral("color: #57606a; font-size: 10px;"));
    m_lblVolumes->setFont(wisd::ui::tabularFont(m_lblVolumes->font()));
    m_lblVolumes->setWordWrap(true);
    v1->addWidget(m_lblVolumes);

    m_lblCutList = new QLabel(c1);
    m_lblCutList->setStyleSheet(QStringLiteral(
        "color: #24292f; background: #f6f8fa; border: 1px solid #e1e4e8; border-radius: 5px; padding: 3px 5px; font-size: 10px;"));
    m_lblCutList->setFont(wisd::ui::tabularFont(m_lblCutList->font()));
    m_lblCutList->setWordWrap(true);
    v1->addWidget(m_lblCutList);
    v1->addStretch();

    // ---- Card 2: Best Practical Vent Advisor (Round & Square/Slot) ----
    auto [c2, v2] = makeCard(QStringLiteral("Practical Vent Advisor"));

    m_lblVelBadge = new QLabel(c2);
    m_lblVelBadge->setFont(wisd::ui::tabularFont(m_lblVelBadge->font()));
    m_lblVelBadge->setStyleSheet(QStringLiteral(
        "background: #f0f3f6; color: #24292f; border-radius: 4px; padding: 3px 6px; font-size: 10px; font-weight: 600;"));
    v2->addWidget(m_lblVelBadge);

    auto *g2 = new QGridLayout();
    g2->setHorizontalSpacing(6);
    g2->setVerticalSpacing(5);

    auto addVentRow = [&, this](int row, const QString &kind, QLabel **specLbl, QPushButton **btn, const char *objName) {
        auto *k = new QLabel(kind, c2);
        k->setStyleSheet(QStringLiteral("font-weight: 600; color: #1f2328; font-size: 11px;"));
        auto *s = new QLabel(QStringLiteral("-"), c2);
        s->setFont(wisd::ui::tabularFont(s->font()));
        s->setStyleSheet(QStringLiteral("color: #24292f; font-size: 10px;"));
        s->setWordWrap(true);
        auto *b = new QPushButton(QStringLiteral("Apply"), c2);
        b->setObjectName(QString::fromLatin1(objName));
        b->setFixedWidth(56);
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
    cols->addWidget(c3, 9);

    scroll->setWidget(host);
    outer->addWidget(scroll);

    connect(m_cbFit, &QComboBox::currentIndexChanged, this, [this] {
        if (m_updating) return;
        applyPresetShape();
        recompute();
    });
    for (QDoubleSpinBox *sp : {m_spThickMm, m_spDriverDisp}) {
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

    // Sample cleanly around Fb and across sub-bass band [12 Hz .. 120 Hz]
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

    // Practical commercial aero / PVC port diameters (in meters: 2", 3", 4", 5", 6", 8")
    static constexpr double kRoundDiamsCm[] = {5.08, 7.62, 10.16, 12.70, 15.24, 20.32};

    double bestScore = std::numeric_limits<double>::infinity();
    for (double dCm : kRoundDiamsCm) {
        const double d = dCm * 0.01;
        for (int num : {1, 2, 3}) {
            double area = 0.0, res = 0.0;
            const double len = evalSingleVentLen(Vb, Fb, c, 1, num, d, d, ec, &area, &res);
            if (!(len >= 0.04 && len <= std::max(0.68, maxLenM * 1.15))) continue;

            const double vel = measurePeakPortVelocity(p, 1, num, d, d);
            if (!std::isfinite(vel)) continue;

            // Score prioritizes chuff-free air velocity (<= 17 m/s target), practical length, single-port simplicity
            double score = 0.0;
            if (vel > 17.0) score += (vel - 17.0) * 14.0;
            if (vel > 24.0) score += (vel - 24.0) * 35.0;
            score += vel * 0.6;
            if (len > maxLenM) score += (len - maxLenM) * 180.0;
            if (len > 0.50) score += (len - 0.50) * 35.0;
            if (res < 250.0) score += (250.0 - res) * 0.25;
            score += (num - 1) * 4.5;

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

    struct Cand { double s, len, area, res, roughScore; };
    std::vector<Cand> cands;
    for (double sCm = 5.0; sCm <= 22.0; sCm += 0.5) {
        const double s = sCm * 0.01;
        double area = 0.0, res = 0.0;
        const double len = evalSingleVentLen(Vb, Fb, c, 2, 1, s, s, ec, &area, &res);
        if (!(len >= 0.05 && len <= std::max(0.75, maxLenM * 1.25))) continue;
        // Analytical air-velocity proxy (~Vd_peak * 2*pi*Fb / area) just for quick candidate ranking
        const double vd = std::max(p.driver.Sd, 0.02) * std::max(p.driver.Xmax, 0.005);
        const double vEst = (vd * 2.0 * kPi * Fb) / area;
        double sc = std::abs(vEst - 13.0) + (len > maxLenM ? (len - maxLenM) * 40.0 : 0.0);
        cands.push_back({s, len, area, res, sc});
    }
    std::sort(cands.begin(), cands.end(), [](const Cand &a, const Cand &b) { return a.roughScore < b.roughScore; });
    if (cands.size() > 8) cands.resize(8);

    double bestScore = std::numeric_limits<double>::infinity();
    for (const Cand &cand : cands) {
        const double vel = measurePeakPortVelocity(p, 2, 1, cand.s, cand.s);
        if (!std::isfinite(vel)) continue;
        double score = vel * 0.6;
        if (vel > 17.0) score += (vel - 17.0) * 14.0;
        if (vel > 24.0) score += (vel - 24.0) * 35.0;
        if (cand.len > maxLenM) score += (cand.len - maxLenM) * 120.0;
        if (cand.res < 250.0) score += (250.0 - cand.res) * 0.25;
        if (score < bestScore) {
            bestScore = score;
            best.valid = true;
            best.shape = 2;
            best.num = 1;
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

    // L-slot vents can comfortably fold inside the cabinet up to ~2.6x straight depth
    const double maxLSlotLen = std::max(1.25, maxLenM * 2.6);

    struct Cand { double w, len, area, res, roughScore; };
    std::vector<Cand> cands;
    for (double wCm = 2.0; wCm <= 18.0; wCm += 0.5) {
        const double w = wCm * 0.01;
        if (innerH / w > 14.0) continue; // avoid extreme slot aspect ratio > 14:1
        double area = 0.0, res = 0.0;
        const double len = evalSingleVentLen(Vb, Fb, c, 2, 1, w, innerH, ec, &area, &res);
        if (!(len >= 0.08 && len <= maxLSlotLen)) continue;
        const double vd = std::max(p.driver.Sd, 0.02) * std::max(p.driver.Xmax, 0.005);
        const double vEst = (vd * 2.0 * kPi * Fb) / area;
        double sc = std::abs(vEst - 13.0) + (len > 0.70 ? (len - 0.70) * 30.0 : 0.0);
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
        if (cand.len > 0.65) score += (cand.len - 0.65) * 40.0;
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
    const double netV = qMax(0.002, m_project->p.box.Vr);
    const double t = m_spThickMm->value() * 0.001;
    const double drvH = estMinDriverHeightM(m_project->p);
    const double baseSide = std::cbrt(netV);

    double wIn = baseSide * 1.25;
    double hIn = std::max(baseSide * 0.95, drvH);
    const int mode = m_cbFit->currentIndex();
    if (mode == 0) { // Compact near-golden ratio
        wIn = std::max(baseSide * 1.18, drvH * 1.04);
        hIn = std::max(baseSide * 0.96, drvH);
    } else if (mode == 1) { // Trunk wide
        wIn = std::max(baseSide * 1.60, drvH * 1.35);
        hIn = std::max(netV / (wIn * baseSide * 0.95), drvH);
    } else if (mode == 2) { // Slim / Deep
        wIn = std::max(baseSide * 1.02, drvH);
        hIn = std::max(baseSide * 0.92, drvH);
    } else {
        return;
    }

    m_updating = true;
    m_spOuterW->setValue((wIn + 2.0 * t) * 100.0);
    m_spOuterH->setValue((hIn + 2.0 * t) * 100.0);
    m_updating = false;
}

void BoxSimulatorWidget::refreshFromProject(OpenProject *project) {
    const bool newProj = (m_project != project);
    m_project = project;
    if (!m_project) {
        m_lblOuterDims->setText(QStringLiteral("-"));
        m_lblVolumes->setText(QStringLiteral("Open or create a project to simulate box dimensions and practical vents."));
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

    if (newProj) {
        // Estimate driver displacement (~1.5 to 6 L from piston area)
        const double estDispL = std::clamp(m_project->p.driver.Sd * 45.0 * m_project->p.box.Nd, 0.8, 12.0);
        m_updating = true;
        m_spDriverDisp->setValue(estDispL);
        m_updating = false;
        if (m_cbFit->currentIndex() != 3) applyPresetShape();
    }
    recompute();
}

void BoxSimulatorWidget::recompute() {
    if (!m_project) return;
    const Project &p = m_project->p;
    const int boxType = int(p.box.type);
    const bool hasVent = (boxType == 1 || boxType == 2 || boxType == 3 || boxType == 5);

    const double t = m_spThickMm->value() * 0.001;
    const double outerW = std::max(m_spOuterW->value() * 0.01, 2.0 * t + 0.08);
    const double outerH = std::max(m_spOuterH->value() * 0.01, 2.0 * t + 0.08);
    const double innerW = outerW - 2.0 * t;
    const double innerH = outerH - 2.0 * t;

    const Vent &curVent = p.box.rearVent;
    double curPortDisp = 0.0;
    if (hasVent && curVent.length > 0.0 && curVent.area > 0.0) {
        // Include internal port wall displacement (~thickness * perimeter * length)
        double portWallThick = (curVent.shape == 2) ? t : 0.005;
        double outerPortPerim = (curVent.shape == 1)
                                    ? kPi * (curVent.dia1 + 2.0 * portWallThick)
                                    : 2.0 * ((curVent.dia1 + 2.0 * portWallThick) + (curVent.dia2 + portWallThick));
        double grossCross = curVent.area + outerPortPerim * portWallThick * 0.5;
        curPortDisp = grossCross * curVent.length * qMax(1, curVent.num);
    }

    const double netVol = qMax(0.001, p.box.Vr);
    const double drvDisp = m_spDriverDisp->value() * 0.001;
    const double grossVol = netVol + curPortDisp + drvDisp;
    const double innerD = std::max(0.10, grossVol / std::max(0.005, innerW * innerH));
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

    m_lblOuterDims->setText(QStringLiteral("Depth: %1 cm (%2 in)")
                                .arg(outerD * 100.0, 0, 'f', 1)
                                .arg((outerD * 100.0) / kCmPerIn, 0, 'f', 1));

    const double netL = netVol * 1000.0;
    const double grossL = grossVol * 1000.0;
    m_lblVolumes->setText(
        QStringLiteral("Outer: %1 × %2 × %3 cm (%4 × %5 × %6 in)   |   "
                       "Net: %7 L (%8 ft³) + Port: %9 L + Drv: %10 L = Gross: %11 L (%12 ft³)")
            .arg(outerW * 100.0, 0, 'f', 1)
            .arg(outerH * 100.0, 0, 'f', 1)
            .arg(outerD * 100.0, 0, 'f', 1)
            .arg(outerW * 100.0 / kCmPerIn, 0, 'f', 1)
            .arg(outerH * 100.0 / kCmPerIn, 0, 'f', 1)
            .arg(outerD * 100.0 / kCmPerIn, 0, 'f', 1)
            .arg(netL, 0, 'f', 1)
            .arg(netL / kLitersPerFt3, 0, 'f', 2)
            .arg(curPortDisp * 1000.0, 0, 'f', 1)
            .arg(drvDisp * 1000.0, 0, 'f', 1)
            .arg(grossL, 0, 'f', 1)
            .arg(grossL / kLitersPerFt3, 0, 'f', 2));

    m_lblCutList->setText(
        QStringLiteral("Cut List (%1 mm wood):  Top/Bottom (×2): %2 × %3 cm  ·  "
                       "Front/Back (×2): %4 × %5 cm  ·  Left/Right (×2): %6 × %7 cm")
            .arg(m_spThickMm->value(), 0, 'f', 0)
            .arg(outerW * 100.0, 0, 'f', 1)
            .arg(outerD * 100.0, 0, 'f', 1)
            .arg(outerW * 100.0, 0, 'f', 1)
            .arg(innerH * 100.0, 0, 'f', 1)
            .arg(innerD * 100.0, 0, 'f', 1)
            .arg(innerH * 100.0, 0, 'f', 1));

    if (!hasVent) {
        m_roundRec = {};
        m_squareRec = {};
        m_slotRec = {};
        m_lblVelBadge->setStyleSheet(QStringLiteral(
            "background: #f0f3f6; color: #57606a; border-radius: 4px; padding: 3px 6px; font-size: 11px; font-weight: 600;"));
        m_lblVelBadge->setText(QStringLiteral("Sealed / Passive Radiator — switch Box type to Vented to size ports"));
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
                status = QStringLiteral("Moderate (17–24 m/s)");
                style = QStringLiteral("background: #fff8c5; color: #7d4e00;");
            } else {
                status = QStringLiteral("High Chuffing Risk (> 24 m/s)");
                style = QStringLiteral("background: #ffebe9; color: #cf222e;");
            }
            m_lblVelBadge->setStyleSheet(style + QStringLiteral(
                " border-radius: 4px; padding: 3px 6px; font-size: 11px; font-weight: 600;"));
            m_lblVelBadge->setText(QStringLiteral("Current Port Peak Velocity @ %1 W: %2 m/s — %3")
                                       .arg(p.P, 0, 'f', 0)
                                       .arg(curPeak, 0, 'f', 1)
                                       .arg(status));
        } else {
            m_lblVelBadge->setStyleSheet(QStringLiteral(
                "background: #ffebe9; color: #cf222e; border-radius: 4px; padding: 3px 6px; font-size: 11px; font-weight: 600;"));
            m_lblVelBadge->setText(QStringLiteral("Current vent geometry has invalid length — pick a suggested vent below"));
        }

        m_roundRec = bestRoundVent(p, maxStraight);
        m_squareRec = bestSquareVent(p, maxStraight);
        m_slotRec = bestSlotVent(p, innerH, maxStraight);

        if (m_roundRec.valid) {
            m_lblRoundSpec->setText(
                QStringLiteral("%1 × Ø%2 cm (%3\") · L = %4 cm (%5\") · %6 m/s · Res %7 Hz")
                    .arg(m_roundRec.num)
                    .arg(m_roundRec.dia1 * 100.0, 0, 'f', 1)
                    .arg(m_roundRec.dia1 * 100.0 / kCmPerIn, 0, 'f', 1)
                    .arg(m_roundRec.length * 100.0, 0, 'f', 1)
                    .arg(m_roundRec.length * 100.0 / kCmPerIn, 0, 'f', 1)
                    .arg(m_roundRec.peakVel, 0, 'f', 1)
                    .arg(m_roundRec.resonance, 0, 'f', 0));
        } else {
            m_lblRoundSpec->setText(QStringLiteral("No round port fits inside %1 cm tuning").arg(p.box.Fr, 0, 'f', 1));
        }
        m_btnApplyRound->setEnabled(m_roundRec.valid);

        if (m_squareRec.valid) {
            m_lblSquareSpec->setText(
                QStringLiteral("%1 × %2 cm (%3\" sq) · L = %4 cm (%5\") · %6 m/s · Res %7 Hz")
                    .arg(m_squareRec.dia1 * 100.0, 0, 'f', 1)
                    .arg(m_squareRec.dia2 * 100.0, 0, 'f', 1)
                    .arg(m_squareRec.dia1 * 100.0 / kCmPerIn, 0, 'f', 1)
                    .arg(m_squareRec.length * 100.0, 0, 'f', 1)
                    .arg(m_squareRec.length * 100.0 / kCmPerIn, 0, 'f', 1)
                    .arg(m_squareRec.peakVel, 0, 'f', 1)
                    .arg(m_squareRec.resonance, 0, 'f', 0));
        } else {
            m_lblSquareSpec->setText(QStringLiteral("No square port fits inside box depth"));
        }
        m_btnApplySquare->setEnabled(m_squareRec.valid);

        if (m_slotRec.valid) {
            m_lblSlotSpec->setText(
                QStringLiteral("%1 × %2 cm (%3) · L = %4 cm (%5\") · %6 m/s · Res %7 Hz")
                    .arg(m_slotRec.dia1 * 100.0, 0, 'f', 1)
                    .arg(m_slotRec.dia2 * 100.0, 0, 'f', 1)
                    .arg(m_slotRec.note)
                    .arg(m_slotRec.length * 100.0, 0, 'f', 1)
                    .arg(m_slotRec.length * 100.0 / kCmPerIn, 0, 'f', 1)
                    .arg(m_slotRec.peakVel, 0, 'f', 1)
                    .arg(m_slotRec.resonance, 0, 'f', 0));
        } else {
            m_lblSlotSpec->setText(QStringLiteral("No slot port fits inside box height/depth"));
        }
        m_btnApplySlot->setEnabled(m_slotRec.valid);
    }

    const double drvDiaM = estMinDriverHeightM(p) - 0.04;
    m_blueprint->setState(m_dims, curVent.shape, curVent.num, curVent.dia1, curVent.dia2,
                          curVent.length, drvDiaM, p.box.Nd, hasVent);
}

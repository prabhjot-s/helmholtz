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
constexpr double kAeroEndCorr = 0.85; // Two flanged/flared ends (aero port)
constexpr double kSlotEndCorr = 0.732;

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
    return estDriverPistonDiaM(p) * 1.18 + 0.035;
}

QString boxTypeTitle(int boxType) {
    switch (boxType) {
    case 0: return QStringLiteral("Sealed");
    case 1: return QStringLiteral("Vented");
    case 2: return QStringLiteral("4th-Order BP");
    case 3: return QStringLiteral("6th-Order BP");
    case 4: return QStringLiteral("Passive Rad.");
    case 5: return QStringLiteral("6th-Order Series");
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
        if (availW >= availH * 1.05 || availW >= drvFrameDiaM * 1.85) {
            cols = 2;
            rows = 1;
        } else {
            cols = 1;
            rows = 2;
        }
        return;
    }
    double bestScore = -1.0;
    cols = 1;
    rows = nd;
    for (int c = 1; c <= nd; ++c) {
        int r = (nd + c - 1) / c;
        double fit = std::min(availW / c, availH / r);
        if (fit > bestScore) {
            bestScore = fit;
            cols = c;
            rows = r;
        }
    }
}

} // namespace

// -----------------------------------------------------------------------------
// Anti-aliased 2D Front + Side Cutaway Enclosure Blueprint (Rectangular & Wedge)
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

        if (m_dims.outerW <= 0.0 || m_dims.outerH <= 0.0 || m_dims.outerBotD <= 0.0) {
            p.setPen(QColor(110, 118, 129));
            p.drawText(bounds, Qt::AlignCenter, QStringLiteral("No enclosure data"));
            return;
        }

        const bool isWedge = (m_dims.shape != EnclosureShape::Rectangular);
        const QRectF drawArea = bounds.adjusted(26, 26, -12, -26);
        const double gap = 18.0;
        const double maxFrontW = (drawArea.width() - gap) * 0.55;
        const double maxSideW = (drawArea.width() - gap) * 0.45;
        const double maxH = std::max(40.0, drawArea.height() - 10.0);

        const double maxOuterD = std::max(m_dims.outerTopD, m_dims.outerBotD);
        const double sH = maxH / m_dims.outerH;
        const double sW = maxFrontW / m_dims.outerW;
        const double sD = maxSideW / maxOuterD;
        const double pxPerM = std::max(14.0, std::min({sH, sW, sD}));

        const double fw = m_dims.outerW * pxPerM;
        const double fh = m_dims.outerH * pxPerM;
        const double sdTop = m_dims.outerTopD * pxPerM;
        const double sdBot = m_dims.outerBotD * pxPerM;
        const double sdMax = std::max(sdTop, sdBot);
        const double wt = std::max(2.5, m_dims.wallThickM * pxPerM);

        const double totalW = fw + gap + sdMax;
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

        p.setPen(QColor(72, 79, 88));
        const double frontTitleW = std::max(frontOuter.width(), 120.0);
        p.drawText(QRectF(frontOuter.center().x() - frontTitleW * 0.5, bounds.top() + 3, frontTitleW, 16),
                   Qt::AlignCenter,
                   m_nd > 1 ? QStringLiteral("Front (%1 Drivers)").arg(m_nd) : QStringLiteral("Front Baffle"));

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
                    // Inner aero flare ring
                    p.setPen(QPen(QColor(56, 139, 253), 0.8, Qt::DotLine));
                    p.drawEllipse(QPointF(px + pd * 0.5, py), pd * 0.38, pd * 0.38);
                    p.setPen(QPen(QColor(9, 105, 218), 1.3));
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
            const int itemsInRow = (r == rows - 1) ? (m_nd - r * cols) : cols;
            const double rowLeft = availBaffle.center().x() - (itemsInRow * cellW) * 0.5;
            const QPointF center(rowLeft + (c + 0.5) * cellW, availBaffle.top() + (r + 0.5) * cellH);

            p.setPen(QPen(QColor(36, 41, 47), 1.4));
            p.setBrush(QColor(224, 229, 236));
            p.drawEllipse(center, drvR, drvR);
            p.setPen(QPen(QColor(130, 140, 152), 0.9));
            p.setBrush(QColor(210, 216, 224));
            p.drawEllipse(center, drvR * 0.84, drvR * 0.84);
            p.setPen(QPen(QColor(80, 90, 102), 1.0));
            p.setBrush(QColor(68, 76, 86));
            p.drawEllipse(center, drvR * 0.34, drvR * 0.34);
        }

        // ---- 2. Side Cutaway (Rectangular, Back Taper, or Front Taper) ----
        const double sideX = frontOuter.right() + gap;
        const double yTop = baseY;
        const double yBot = baseY + fh;
        const double yInTop = yTop + wt;
        const double yInBot = yBot - wt;

        // Build exact 4-corner outer and inner polygons depending on taper direction
        QPointF oTL, oTR, oBR, oBL;
        QPointF iTL, iTR, iBR, iBL;
        const double dxSlope = std::abs(sdBot - sdTop);
        const double slopeTan = dxSlope / std::max(1.0, fh);
        const double slantOffsetX = wt * std::sqrt(1.0 + slopeTan * slopeTan); // horizontal projection of wall thickness
        const double yShift = wt * slopeTan; // inner edge x displacement at inner top/bottom due to bevel

        if (m_dims.shape == EnclosureShape::FrontTaper) {
            // Right (rear) wall vertical at x = sideX + sdMax; Front (left) wall sloped from bottom-left to top-right-ish
            const double xRear = sideX + sdMax;
            oBL = QPointF(xRear - sdBot, yBot);
            oBR = QPointF(xRear, yBot);
            oTR = QPointF(xRear, yTop);
            oTL = QPointF(xRear - sdTop, yTop);

            iBL = QPointF(oBL.x() + slantOffsetX - yShift, yInBot);
            iBR = QPointF(xRear - wt, yInBot);
            iTR = QPointF(xRear - wt, yInTop);
            iTL = QPointF(oTL.x() + slantOffsetX + yShift, yInTop);
        } else {
            // Rectangular or Back Taper: Left (front) wall vertical at sideX
            oBL = QPointF(sideX, yBot);
            oTL = QPointF(sideX, yTop);
            oTR = QPointF(sideX + sdTop, yTop);
            oBR = QPointF(sideX + sdBot, yBot);

            iBL = QPointF(sideX + wt, yInBot);
            iTL = QPointF(sideX + wt, yInTop);
            iTR = QPointF(oTR.x() - slantOffsetX - yShift, yInTop);
            iBR = QPointF(oBR.x() - slantOffsetX + yShift, yInBot);
        }

        // Guard degenerate polygon crossings at extreme tiny inputs
        if (iTR.x() <= iTL.x() + 4.0) iTR.setX(iTL.x() + 4.0);
        if (iBR.x() <= iBL.x() + 4.0) iBR.setX(iBL.x() + 4.0);

        p.setPen(QColor(72, 79, 88));
        QString sideTitle = QStringLiteral("Side Cutaway");
        if (m_dims.shape == EnclosureShape::BackTaper) sideTitle = QStringLiteral("Side (Back Taper)");
        else if (m_dims.shape == EnclosureShape::FrontTaper) sideTitle = QStringLiteral("Side (Front Taper)");
        const double sideTitleW = std::max(sdMax, 114.0);
        const double sideTitleX = std::min(sideX + sdMax * 0.5 - sideTitleW * 0.5, bounds.right() - sideTitleW - 2.0);
        p.drawText(QRectF(sideTitleX, bounds.top() + 3, sideTitleW, 16), Qt::AlignCenter, sideTitle);

        QPolygonF outerPoly({oTL, oTR, oBR, oBL});
        QPolygonF innerPoly({iTL, iTR, iBR, iBL});

        p.setPen(QPen(woodEdge, 1.2));
        p.setBrush(woodFill);
        p.drawPolygon(outerPoly);
        p.setPen(QPen(QColor(175, 184, 193), 1.0));
        p.setBrush(cavityFill);
        p.drawPolygon(innerPoly);

        // Front baffle tangent unit vectors (for drawing angled woofers in FrontTaper)
        const double fdx = iTL.x() - iBL.x();
        const double fdy = iTL.y() - iBL.y(); // negative
        const double flen = std::hypot(fdx, fdy);
        const QPointF tangent(fdx / flen, fdy / flen);     // along front inner wall from bottom -> top
        const QPointF inward(-tangent.y(), tangent.x());   // perpendicular inward into box cavity

        const int sideDrivers = qMin(rows, 2);
        const double innerSpanY = std::max(12.0, yInBot - yInTop);
        for (int r = 0; r < sideDrivers; ++r) {
            const double cy = availBaffle.top() + (r + 0.5) * cellH;
            const double fracFromBot = std::clamp((yInBot - cy) / innerSpanY, 0.15, 0.85);
            const QPointF pMid = iBL + (iTL - iBL) * fracFromBot;
            const double availDAtY = (iTR.x() - iTL.x()) * fracFromBot + (iBR.x() - iBL.x()) * (1.0 - fracFromBot);
            const double magnetD = std::min(std::max(10.0, availDAtY * 0.48), drvR * 1.1);
            const double coneR = std::min(drvR * 0.90, innerSpanY * 0.36);

            QPointF cTop = pMid + tangent * coneR;
            QPointF cBot = pMid - tangent * coneR;
            QPointF mTop = pMid + inward * (magnetD * 0.65) + tangent * (coneR * 0.34);
            QPointF mBot = pMid + inward * (magnetD * 0.65) - tangent * (coneR * 0.34);
            QPointF magBackTop = mTop + inward * (magnetD * 0.35);
            QPointF magBackBot = mBot + inward * (magnetD * 0.35);

            QPolygonF conePoly({cTop, mTop, mBot, cBot});
            QPolygonF magPoly({mTop, magBackTop, magBackBot, mBot});
            p.setPen(QPen(QColor(55, 65, 81), 1.1));
            p.setBrush(QColor(218, 226, 236));
            p.drawPolygon(conePoly);
            p.setBrush(QColor(68, 76, 86));
            p.drawPolygon(magPoly);
        }

        // Port tube / slot on Side Cutaway along bottom floor (shows flared Aero or straight / L-fold Slot)
        if (m_hasVent && m_portLen > 0.0) {
            const double pThick = std::clamp((m_shape == 1 ? m_dia1 : (sideSlot ? m_dia1 : m_dia2)) * pxPerM,
                                             5.0, innerSpanY * 0.30);
            const double plenPx = m_portLen * pxPerM;
            const double botFloorLen = iBR.x() - iBL.x();
            const double clearance = std::max(pThick, wt * 2.0);
            const double maxHoriz = std::max(10.0, botFloorLen - clearance);
            const double yPortBot = iBL.y();

            p.setPen(QPen(QColor(9, 105, 218), 1.2));
            p.setBrush(QColor(219, 234, 254, 195));

            if (plenPx <= maxHoriz) {
                // Flush with slanted front baffle on left (for FrontTaper) and flat along bottom floor
                const double fracTop = std::clamp(pThick / innerSpanY, 0.0, 0.5);
                QPointF pTopFront = oBL + (oTL - oBL) * fracTop;
                const double xEnd = iBL.x() + plenPx;
                QPolygonF tubePoly({oBL, QPointF(xEnd, yPortBot), QPointF(xEnd, yPortBot - pThick),
                                    QPointF(pTopFront.x(), yPortBot - pThick)});
                p.drawPolygon(tubePoly);
                if (m_shape == 1) {
                    p.drawLine(QPointF(xEnd, yPortBot - pThick - 2.0), QPointF(xEnd, yPortBot + 2.0));
                }
            } else {
                // Fold along back wall (angled if BackTaper!)
                const QPointF bDir = iTR - iBR;
                const double bLen = std::hypot(bDir.x(), bDir.y());
                const QPointF bUnit(bDir.x() / std::max(1.0, bLen), bDir.y() / std::max(1.0, bLen));
                const double turnLen = std::min(plenPx - maxHoriz, std::max(10.0, bLen - pThick - clearance));
                const double xBend = iBL.x() + maxHoriz;
                QPointF pOuterCorner(xBend + pThick, yPortBot);
                QPointF pInnerCorner(xBend, yPortBot - pThick);
                QPointF pEndOuter = pOuterCorner + bUnit * (pThick + turnLen);
                QPointF pEndInner = pEndOuter - QPointF(pThick, 0.0);

                QPolygonF lPort({
                    QPointF(oBL.x(), yPortBot),
                    pOuterCorner,
                    pEndOuter,
                    pEndInner,
                    pInnerCorner,
                    QPointF(oBL.x(), yPortBot - pThick)
                });
                p.drawPolygon(lPort);
            }
        }

        // Dimension callouts in inches
        QFont dimFont = font();
        dimFont.setPixelSize(10);
        dimFont.setWeight(QFont::DemiBold);
        p.setFont(dimFont);
        p.setPen(QColor(60, 68, 78));

        // Left Height label rotated
        p.save();
        p.translate(frontOuter.left() - 12.0, frontOuter.center().y());
        p.rotate(-90.0);
        p.drawText(QRectF(-fh * 0.5, -10.0, fh, 14.0), Qt::AlignCenter,
                   QStringLiteral("H %1\"").arg(m_dims.outerH * kInPerM, 0, 'f', 1));
        p.restore();

        p.drawText(QRectF(frontOuter.left() - 8, frontOuter.bottom() + 4, frontOuter.width() + 16, 15),
                   Qt::AlignCenter,
                   QStringLiteral("W %1\"").arg(m_dims.outerW * kInPerM, 0, 'f', 1));

        if (!isWedge) {
            p.drawText(QRectF(sideX - 8, yBot + 4, sdMax + 16, 15),
                       Qt::AlignCenter,
                       QStringLiteral("D %1\"").arg(m_dims.outerBotD * kInPerM, 0, 'f', 1));
        } else {
            p.drawText(QRectF(sideX - 10, yBot + 4, sdMax + 20, 15),
                       Qt::AlignCenter,
                       QStringLiteral("Bot %1\" · %2\u00B0").arg(m_dims.outerBotD * kInPerM, 0, 'f', 1)
                           .arg(m_dims.slopeDeg, 0, 'f', 1));
            p.setPen(QColor(9, 105, 218));
            const double topSpanX = std::min(oTL.x(), oTR.x());
            const double topW = std::max(sdTop, 74.0);
            p.drawText(QRectF(topSpanX + (sdTop - topW) * 0.5, yTop - 16, topW, 14),
                       Qt::AlignCenter,
                       QStringLiteral("Top %1\"").arg(m_dims.outerTopD * kInPerM, 0, 'f', 1));
        }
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

    // ---- Top Tier: 3 At-a-Glance KPI Tiles showing Total Dimensions, Volume & Acoustics ----
    auto *kpiRow = new QHBoxLayout();
    kpiRow->setSpacing(8);

    auto makeKpi = [this](const QString &cap, QLabel **big, QLabel **sub, const QString &accentHex, const QString &bgHex, const QString &borderHex) {
        auto *box = new QFrame(this);
        box->setStyleSheet(QStringLiteral(
            "QFrame { background: %1; border: 1px solid %2; border-radius: 7px; }").arg(bgHex, borderHex));
        auto *vl = new QVBoxLayout(box);
        vl->setContentsMargins(10, 5, 10, 5);
        vl->setSpacing(1);
        auto *c = new QLabel(cap, box);
        c->setStyleSheet(QStringLiteral("color: %1; font-size: 10px; font-weight: 600; border: none; background: transparent;").arg(accentHex));
        *big = new QLabel(QStringLiteral("-"), box);
        (*big)->setFont(wisd::ui::tabularFont((*big)->font()));
        (*big)->setStyleSheet(QStringLiteral("color: #1f2328; font-size: 13px; font-weight: 700; border: none; background: transparent;"));
        *sub = new QLabel(QStringLiteral("-"), box);
        (*sub)->setFont(wisd::ui::tabularFont((*sub)->font()));
        (*sub)->setStyleSheet(QStringLiteral("color: #57606a; font-size: 10px; border: none; background: transparent;"));
        vl->addWidget(c);
        vl->addWidget(*big);
        vl->addWidget(*sub);
        return box;
    };

    kpiRow->addWidget(makeKpi(QStringLiteral("TOTAL OUTER DIMENSIONS"), &m_lblKpiSize, &m_lblKpiSizeSub,
                              QStringLiteral("#0550ae"), QStringLiteral("#eef5ff"), QStringLiteral("#cfe2ff")), 11);
    kpiRow->addWidget(makeKpi(QStringLiteral("TOTAL ENCLOSURE VOLUME"), &m_lblKpiVol, &m_lblKpiVolSub,
                              QStringLiteral("#116329"), QStringLiteral("#f2fbf5"), QStringLiteral("#ccebd4")), 11);
    kpiRow->addWidget(makeKpi(QStringLiteral("DESIGN & PORT STATUS"), &m_lblKpiSpec, &m_lblKpiSpecSub,
                              QStringLiteral("#424a53"), QStringLiteral("#f6f8fa"), QStringLiteral("#dfe3e8")), 10);
    outer->addLayout(kpiRow);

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
        card->setObjectName(QStringLiteral("simCard"));
        card->setStyleSheet(QStringLiteral(
            "QFrame#simCard { background: #ffffff; border: 1px solid #dfe3e8; border-radius: 8px; }"));
        auto *vl = new QVBoxLayout(card);
        vl->setContentsMargins(10, 7, 10, 7);
        vl->setSpacing(5);
        auto *hdr = new QLabel(title, card);
        hdr->setStyleSheet(QStringLiteral("color: #0969da; font-weight: 600; font-size: 12px;"));
        vl->addWidget(hdr);
        return {card, vl};
    };

    // ---- Card 1: Enclosure Shape, Dimensions & Detailed Cut Sheet ----
    auto [c1, v1] = makeCard(QStringLiteral("Shape, Dimensions & Cut List (in)"));
    auto *g1 = new QGridLayout();
    g1->setHorizontalSpacing(6);
    g1->setVerticalSpacing(4);

    m_cbShape = new QComboBox(c1);
    m_cbShape->setObjectName(QStringLiteral("cbBoxShape"));
    m_cbShape->addItems({QStringLiteral("Rectangular"), QStringLiteral("Back Taper"),
                         QStringLiteral("Front Taper")});
    m_cbShape->setMinimumWidth(116);

    m_cbFit = new QComboBox(c1);
    m_cbFit->setObjectName(QStringLiteral("cbBoxFit"));
    m_cbFit->addItems({QStringLiteral("Compact"), QStringLiteral("Trunk Wide"),
                       QStringLiteral("Slim / Deep"), QStringLiteral("Custom")});
    m_cbFit->setMinimumWidth(102);

    m_spThickIn = new QDoubleSpinBox(c1);
    m_spThickIn->setRange(0.25, 2.00);
    m_spThickIn->setDecimals(2);
    m_spThickIn->setSingleStep(0.125);
    m_spThickIn->setValue(0.75);
    m_spThickIn->setSuffix(QStringLiteral(" in"));
    m_spThickIn->setMinimumWidth(82);
    m_spThickIn->setFont(wisd::ui::tabularFont(m_spThickIn->font()));

    m_spOuterW = new QDoubleSpinBox(c1);
    m_spOuterW->setRange(6.0, 84.0);
    m_spOuterW->setDecimals(1);
    m_spOuterW->setSingleStep(0.5);
    m_spOuterW->setValue(24.0);
    m_spOuterW->setSuffix(QStringLiteral(" in"));
    m_spOuterW->setMinimumWidth(82);
    m_spOuterW->setFont(wisd::ui::tabularFont(m_spOuterW->font()));

    m_spOuterH = new QDoubleSpinBox(c1);
    m_spOuterH->setRange(6.0, 84.0);
    m_spOuterH->setDecimals(1);
    m_spOuterH->setSingleStep(0.5);
    m_spOuterH->setValue(15.0);
    m_spOuterH->setSuffix(QStringLiteral(" in"));
    m_spOuterH->setMinimumWidth(82);
    m_spOuterH->setFont(wisd::ui::tabularFont(m_spOuterH->font()));

    m_spTopDepthIn = new QDoubleSpinBox(c1);
    m_spTopDepthIn->setObjectName(QStringLiteral("spTopDepthIn"));
    m_spTopDepthIn->setRange(3.0, 48.0);
    m_spTopDepthIn->setDecimals(1);
    m_spTopDepthIn->setSingleStep(0.5);
    m_spTopDepthIn->setValue(10.0);
    m_spTopDepthIn->setSuffix(QStringLiteral(" in"));
    m_spTopDepthIn->setMinimumWidth(82);
    m_spTopDepthIn->setEnabled(false);
    m_spTopDepthIn->setFont(wisd::ui::tabularFont(m_spTopDepthIn->font()));

    m_spDriverDisp = new QDoubleSpinBox(c1);
    m_spDriverDisp->setRange(0.0, 2.50);
    m_spDriverDisp->setDecimals(2);
    m_spDriverDisp->setSingleStep(0.02);
    m_spDriverDisp->setValue(0.09);
    m_spDriverDisp->setSuffix(QStringLiteral(" ft\u00B3"));
    m_spDriverDisp->setMinimumWidth(82);
    m_spDriverDisp->setFont(wisd::ui::tabularFont(m_spDriverDisp->font()));

    g1->addWidget(new QLabel(QStringLiteral("Shape:"), c1), 0, 0);
    g1->addWidget(m_cbShape, 0, 1);
    g1->addWidget(new QLabel(QStringLiteral("Fit:"), c1), 0, 2);
    g1->addWidget(m_cbFit, 0, 3);

    g1->addWidget(new QLabel(QStringLiteral("Width:"), c1), 1, 0);
    g1->addWidget(m_spOuterW, 1, 1);
    g1->addWidget(new QLabel(QStringLiteral("Height:"), c1), 1, 2);
    g1->addWidget(m_spOuterH, 1, 3);

    m_lblTopDepthCaption = new QLabel(QStringLiteral("Top Depth:"), c1);
    g1->addWidget(m_lblTopDepthCaption, 2, 0);
    g1->addWidget(m_spTopDepthIn, 2, 1);
    g1->addWidget(new QLabel(QStringLiteral("Wood:"), c1), 2, 2);
    g1->addWidget(m_spThickIn, 2, 3);

    g1->addWidget(new QLabel(QStringLiteral("Drv Disp:"), c1), 3, 0);
    g1->addWidget(m_spDriverDisp, 3, 1);

    m_lblDepthDetails = new QLabel(c1);
    m_lblDepthDetails->setStyleSheet(QStringLiteral("color: #1f2328; font-weight: 600; font-size: 11px;"));
    m_lblDepthDetails->setFont(wisd::ui::tabularFont(m_lblDepthDetails->font()));
    m_lblDepthDetails->setWordWrap(true);
    g1->addWidget(m_lblDepthDetails, 3, 2, 1, 2);
    v1->addLayout(g1);

    m_lblCutList = new QLabel(c1);
    m_lblCutList->setStyleSheet(QStringLiteral(
        "color: #24292f; background: #f6f8fa; border: 1px solid #e1e4e8; "
        "border-radius: 6px; padding: 6px 8px; font-size: 11px;"));
    m_lblCutList->setFont(wisd::ui::tabularFont(m_lblCutList->font()));
    m_lblCutList->setWordWrap(true);
    v1->addWidget(m_lblCutList);
    v1->addStretch();

    // ---- Card 2: Port Type (Aero vs Slot) & Best Practical Advisor ----
    auto [c2, v2] = makeCard(QStringLiteral("Port Builder & Advisor (Aero / Slot)"));

    auto *portTopRow = new QHBoxLayout();
    portTopRow->setSpacing(6);
    auto *ptLbl = new QLabel(QStringLiteral("Port Style:"), c2);
    ptLbl->setStyleSheet(QStringLiteral("font-weight: 600; color: #1f2328; font-size: 11px;"));
    m_cbPortType = new QComboBox(c2);
    m_cbPortType->setObjectName(QStringLiteral("cbPortType"));
    m_cbPortType->addItems({QStringLiteral("Aero Port (Round Flared)"),
                            QStringLiteral("Slot Port (Rect / L-Channel)")});
    portTopRow->addWidget(ptLbl);
    portTopRow->addWidget(m_cbPortType, 1);
    v2->addLayout(portTopRow);

    m_lblVelBadge = new QLabel(c2);
    m_lblVelBadge->setFont(wisd::ui::tabularFont(m_lblVelBadge->font()));
    m_lblVelBadge->setWordWrap(true);
    m_lblVelBadge->setStyleSheet(QStringLiteral(
        "background: #f0f3f6; color: #24292f; border-radius: 5px; padding: 4px 7px; font-size: 11px; font-weight: 600;"));
    v2->addWidget(m_lblVelBadge);

    m_lblCurrentPort = new QLabel(c2);
    m_lblCurrentPort->setFont(wisd::ui::tabularFont(m_lblCurrentPort->font()));
    m_lblCurrentPort->setWordWrap(true);
    m_lblCurrentPort->setStyleSheet(QStringLiteral(
        "color: #424a53; background: #f8fafc; border: 1px solid #e6ebf1; border-radius: 5px; padding: 5px 7px; font-size: 10px;"));
    v2->addWidget(m_lblCurrentPort);

    auto *g2 = new QGridLayout();
    g2->setHorizontalSpacing(8);
    g2->setVerticalSpacing(7);

    auto addVentRow = [&, this](int row, const QString &kind, QLabel **specLbl, QPushButton **btn, const char *objName) {
        auto *k = new QLabel(kind, c2);
        k->setStyleSheet(QStringLiteral("font-weight: 600; color: #1f2328; font-size: 11px;"));
        auto *s = new QLabel(QStringLiteral("-"), c2);
        s->setFont(wisd::ui::tabularFont(s->font()));
        s->setStyleSheet(QStringLiteral("color: #24292f; font-size: 11px;"));
        s->setWordWrap(true);
        auto *b = new QPushButton(QStringLiteral("Apply"), c2);
        b->setObjectName(QString::fromLatin1(objName));
        b->setFixedWidth(64);
        g2->addWidget(k, row, 0, Qt::AlignTop);
        g2->addWidget(s, row, 1, Qt::AlignVCenter);
        g2->addWidget(b, row, 2, Qt::AlignVCenter);
        *specLbl = s;
        *btn = b;
    };

    addVentRow(0, QStringLiteral("Aero\n(Round)"), &m_lblAeroSpec, &m_btnApplyAero, "btnApplyAeroVent");
    addVentRow(1, QStringLiteral("Slot\n(Wood)"), &m_lblSlotSpec, &m_btnApplySlot, "btnApplySlotVent");
    g2->setColumnStretch(1, 1);
    v2->addLayout(g2);
    v2->addStretch();

    // ---- Card 3: Live Multi-Driver & Taper Cutaway Blueprint ----
    auto [c3, v3] = makeCard(QStringLiteral("Live Cutaway Blueprint"));
    m_blueprint = new BoxBlueprintView(c3);
    v3->addWidget(m_blueprint, 1);

    cols->addWidget(c1, 11);
    cols->addWidget(c2, 10);
    cols->addWidget(c3, 12);

    scroll->setWidget(host);
    outer->addWidget(scroll, 1);

    connect(m_cbShape, &QComboBox::currentIndexChanged, this, [this](int idx) {
        if (m_updating) return;
        m_spTopDepthIn->setEnabled(idx != 0);
        recompute(idx != 0);
    });
    connect(m_cbFit, &QComboBox::currentIndexChanged, this, [this] {
        if (m_updating) return;
        applyPresetShape();
        recompute(m_cbShape->currentIndex() != 0);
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
    connect(m_spTopDepthIn, qOverload<double>(&QDoubleSpinBox::valueChanged), this, [this] {
        if (m_updating) return;
        recompute();
    });

    connect(m_cbPortType, &QComboBox::currentIndexChanged, this, [this](int idx) {
        if (m_updating || !onApplyVent) return;
        if (idx == 0 && m_aeroRec.valid) {
            onApplyVent(m_aeroRec.shape, m_aeroRec.num, m_aeroRec.dia1, m_aeroRec.dia2, kAeroEndCorr);
        } else if (idx == 1 && m_slotRec.valid) {
            onApplyVent(m_slotRec.shape, m_slotRec.num, m_slotRec.dia1, m_slotRec.dia2, kSlotEndCorr);
        }
    });

    connect(m_btnApplyAero, &QPushButton::clicked, this, [this] {
        if (!m_aeroRec.valid || !onApplyVent) return;
        onApplyVent(m_aeroRec.shape, m_aeroRec.num, m_aeroRec.dia1, m_aeroRec.dia2, kAeroEndCorr);
    });
    connect(m_btnApplySlot, &QPushButton::clicked, this, [this] {
        if (!m_slotRec.valid || !onApplyVent) return;
        onApplyVent(m_slotRec.shape, m_slotRec.num, m_slotRec.dia1, m_slotRec.dia2, kSlotEndCorr);
    });
}

double BoxSimulatorWidget::measurePeakPortVelocity(const Project &base, int shape, int num,
                                                   double dia1, double dia2, double endCorr) {
    Project test = base;
    test.box.rearVent.shape = shape;
    test.box.rearVent.num = qMax(1, num);
    test.box.rearVent.dia1 = dia1;
    test.box.rearVent.dia2 = (shape == 1) ? dia1 : dia2;
    test.box.rearVent.endCorrection = endCorr;
    test.box.rearVent.length = 0.0;
    test.updateVents();
    if (!(0.0 < test.box.rearVent.length && std::isfinite(test.box.rearVent.length)))
        return std::numeric_limits<double>::infinity();

    Simulator sim(test);
    sim.select(PlotType::RearPortVelocity);
    if (!sim.valid()) return 0.0;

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

VentRecommendation BoxSimulatorWidget::bestAeroVent(const Project &p, double maxLenM) {
    VentRecommendation best;
    const double Vb = p.box.Vr;
    const double Fb = p.box.Fr;
    const double c = p.box.c();
    if (!(Vb > 0.0 && Fb > 0.0)) return best;

    static constexpr double kAeroDiamsIn[] = {2.0, 3.0, 4.0, 5.0, 6.0, 8.0, 10.0};

    double bestScore = std::numeric_limits<double>::infinity();
    for (double dIn : kAeroDiamsIn) {
        const double d = dIn * kMPerIn;
        for (int num : {1, 2, 3, 4}) {
            double area = 0.0, res = 0.0;
            const double len = evalSingleVentLen(Vb, Fb, c, 1, num, d, d, kAeroEndCorr, &area, &res);
            if (!(len >= 0.04 && len <= std::max(0.85, maxLenM * 1.25))) continue;

            const double vel = measurePeakPortVelocity(p, 1, num, d, d, kAeroEndCorr);
            if (!std::isfinite(vel)) continue;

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

VentRecommendation BoxSimulatorWidget::bestSlotVent(const Project &p, double innerH, double maxLenM) {
    VentRecommendation best;
    const double Vb = p.box.Vr;
    const double Fb = p.box.Fr;
    const double c = p.box.c();
    if (!(Vb > 0.0 && Fb > 0.0 && innerH > 0.05)) return best;

    const double maxLSlotLen = std::max(1.35, maxLenM * 2.6);

    struct Cand { double w, len, area, res, roughScore; };
    std::vector<Cand> cands;
    for (double wIn = 0.75; wIn <= 7.5; wIn += 0.25) {
        const double w = wIn * kMPerIn;
        if (innerH / w > 14.0) continue;
        double area = 0.0, res = 0.0;
        const double len = evalSingleVentLen(Vb, Fb, c, 2, 1, w, innerH, kSlotEndCorr, &area, &res);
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
        const double vel = measurePeakPortVelocity(p, 2, 1, cand.w, innerH, kSlotEndCorr);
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

    int cols = 1, rows = 1;
    const int mode = m_cbFit->currentIndex();
    if (nd == 2) {
        if (mode == 2) { cols = 1; rows = 2; }
        else { cols = 2; rows = 1; }
    } else if (nd > 2) {
        cols = int(std::ceil(std::sqrt(double(nd))));
        rows = (nd + cols - 1) / cols;
    }

    const double minW = cols * drvFrame + (cols + 1) * 0.02 + portAllowanceW;
    const double minH = rows * drvFrame + (rows + 1) * 0.02;

    double wInM = minW;
    double hInM = minH;
    if (mode == 0) {
        wInM = std::max(baseSide * (nd >= 2 ? 1.45 : 1.18), minW);
        hInM = std::max(baseSide * 0.94, minH);
    } else if (mode == 1) {
        wInM = std::max(baseSide * (nd >= 2 ? 1.85 : 1.60), minW);
        hInM = std::max(netV / (wInM * std::max(0.30, baseSide * 0.92)), minH);
    } else if (mode == 2) {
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
        m_lblKpiSize->setText(QStringLiteral("-"));
        m_lblKpiSizeSub->setText(QStringLiteral("No active project"));
        m_lblKpiVol->setText(QStringLiteral("-"));
        m_lblKpiVolSub->setText(QStringLiteral("Open or create a project to simulate an enclosure"));
        m_lblKpiSpec->setText(QStringLiteral("-"));
        m_lblKpiSpecSub->setText(QStringLiteral("-"));
        m_lblDepthDetails->setText(QStringLiteral("-"));
        m_lblCutList->clear();
        m_lblVelBadge->setText(QStringLiteral("No active project"));
        m_lblCurrentPort->clear();
        m_lblAeroSpec->setText(QStringLiteral("-"));
        m_lblSlotSpec->setText(QStringLiteral("-"));
        m_btnApplyAero->setEnabled(false);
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
    recompute(newProj && m_cbShape->currentIndex() != 0);
}

void BoxSimulatorWidget::recompute(bool initWedgeTop) {
    if (!m_project) return;
    const Project &p = m_project->p;
    const int boxType = int(p.box.type);
    const int nd = qMax(1, p.box.Nd);
    const bool hasVent = (boxType == 1 || boxType == 2 || boxType == 3 || boxType == 5);
    const EnclosureShape shape = static_cast<EnclosureShape>(m_cbShape->currentIndex());

    const double netVol = qMax(0.001, p.box.Vr);
    const double netFt3 = netVol / kM3PerFt3;
    const double netL = netVol * 1000.0;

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
    const double innerAvgD = std::max(0.07, grossVol / std::max(0.005, innerW * innerH));

    double outerTopD = innerAvgD + 2.0 * t;
    double outerBotD = outerTopD;
    double outerAvgD = outerTopD;
    double innerTopD = innerAvgD;
    double innerBotD = innerAvgD;
    double slopeDeg = 0.0;
    double cosTheta = 1.0;

    if (shape == EnclosureShape::Rectangular) {
        m_updating = true;
        m_spTopDepthIn->setValue(outerAvgD * kInPerM);
        m_updating = false;
    } else {
        const double maxValidTop = std::max(0.08, (innerAvgD + 2.0 * t) * 0.90);
        if (initWedgeTop) {
            m_updating = true;
            m_spTopDepthIn->setValue(std::clamp((innerAvgD + 2.0 * t) * 0.65 * kInPerM, 4.0, maxValidTop * kInPerM));
            m_updating = false;
        }
        outerTopD = std::clamp(m_spTopDepthIn->value() * kMPerIn, 2.0 * t + 0.03, maxValidTop);
        if (std::abs(outerTopD * kInPerM - m_spTopDepthIn->value()) > 0.06) {
            m_updating = true;
            m_spTopDepthIn->setValue(outerTopD * kInPerM);
            m_updating = false;
        }
        // Solve outerBotD for exact internal trapezoidal volume: outerAvgD = innerAvgD + t + t/cos(theta)
        double estBot = std::max(outerTopD + 0.02, 2.0 * (innerAvgD + 2.0 * t) - outerTopD);
        for (int iter = 0; iter < 6; ++iter) {
            double tanT = std::max(0.0, estBot - outerTopD) / std::max(0.05, outerH);
            cosTheta = 1.0 / std::sqrt(1.0 + tanT * tanT);
            outerAvgD = innerAvgD + t + t / cosTheta;
            estBot = std::max(outerTopD + 0.02, 2.0 * outerAvgD - outerTopD);
        }
        outerBotD = estBot;
        outerAvgD = 0.5 * (outerTopD + outerBotD);
        double slopeTan = (outerBotD - outerTopD) / std::max(0.05, outerH);
        cosTheta = 1.0 / std::sqrt(1.0 + slopeTan * slopeTan);
        slopeDeg = std::atan(slopeTan) * (180.0 / kPi);
        const double horizWalls = t + t / cosTheta;
        innerTopD = std::max(0.03, outerTopD - horizWalls);
        innerBotD = std::max(0.04, outerBotD - horizWalls);
    }

    m_dims = BoxDimensions{};
    m_dims.shape = shape;
    m_dims.wallThickM = t;
    m_dims.driverDispM3 = drvDisp;
    m_dims.portDispM3 = curPortDisp;
    m_dims.netVolM3 = netVol;
    m_dims.grossVolM3 = grossVol;
    m_dims.innerW = innerW;
    m_dims.innerH = innerH;
    m_dims.innerAvgD = innerAvgD;
    m_dims.innerTopD = innerTopD;
    m_dims.innerBotD = innerBotD;
    m_dims.outerW = outerW;
    m_dims.outerH = outerH;
    m_dims.outerAvgD = outerAvgD;
    m_dims.outerTopD = outerTopD;
    m_dims.outerBotD = outerBotD;
    m_dims.slopeDeg = slopeDeg;
    m_dims.slopedOuterH = outerH / std::max(0.25, cosTheta);
    m_dims.slopedInnerH = innerH / std::max(0.25, cosTheta);
    m_dims.portNeedsElbow = hasVent && (curVent.length > innerBotD - 0.04);

    const double oWIn = outerW * kInPerM;
    const double oHIn = outerH * kInPerM;
    const double oTopIn = outerTopD * kInPerM;
    const double oBotIn = outerBotD * kInPerM;
    const double iWIn = innerW * kInPerM;
    const double iHIn = innerH * kInPerM;
    const double iTopIn = innerTopD * kInPerM;
    const double iBotIn = innerBotD * kInPerM;
    const double tIn = m_spThickIn->value();
    const double portFt3 = curPortDisp / kM3PerFt3;
    const double drvFt3 = drvDisp / kM3PerFt3;
    const double grossFt3 = grossVol / kM3PerFt3;
    const double grossL = grossVol * 1000.0;

    // ---- Update Top KPI Cards (Immediate Visibility of Total Size & Volume) ----
    if (shape == EnclosureShape::Rectangular) {
        m_lblKpiSize->setText(QStringLiteral("%1\" W \u00D7 %2\" H \u00D7 %3\" D")
                                  .arg(oWIn, 0, 'f', 1)
                                  .arg(oHIn, 0, 'f', 1)
                                  .arg(oBotIn, 0, 'f', 1));
        m_lblKpiSizeSub->setText(QStringLiteral("Inner cavity: %1\" W \u00D7 %2\" H \u00D7 %3\" D (%4\" wood)")
                                     .arg(iWIn, 0, 'f', 1)
                                     .arg(iHIn, 0, 'f', 1)
                                     .arg(iBotIn, 0, 'f', 1)
                                     .arg(tIn, 0, 'f', 2));
        m_lblDepthDetails->setText(QStringLiteral("Depth: %1 in\n(Inner %2 in)").arg(oBotIn, 0, 'f', 2).arg(iBotIn, 0, 'f', 2));
    } else {
        const QString dir = (shape == EnclosureShape::BackTaper) ? QStringLiteral("Back Taper") : QStringLiteral("Front Taper");
        m_lblKpiSize->setText(QStringLiteral("%1\" W \u00D7 %2\" H \u00D7 %3\"/%4\" D")
                                  .arg(oWIn, 0, 'f', 1)
                                  .arg(oHIn, 0, 'f', 1)
                                  .arg(oTopIn, 0, 'f', 1)
                                  .arg(oBotIn, 0, 'f', 1));
        m_lblKpiSizeSub->setText(QStringLiteral("%1 (%2\u00B0 slope) \u00B7 Inner: %3\" / %4\" D")
                                     .arg(dir)
                                     .arg(slopeDeg, 0, 'f', 1)
                                     .arg(iTopIn, 0, 'f', 1)
                                     .arg(iBotIn, 0, 'f', 1));
        m_lblDepthDetails->setText(QStringLiteral("Bot Depth: %1 in\nSlope Angle: %2\u00B0").arg(oBotIn, 0, 'f', 2).arg(slopeDeg, 0, 'f', 1));
    }

    m_lblKpiVol->setText(QStringLiteral("%1 ft\u00B3 Gross (%2 L)")
                             .arg(grossFt3, 0, 'f', 2)
                             .arg(grossL, 0, 'f', 1));
    m_lblKpiVolSub->setText(QStringLiteral("Net %1 ft\u00B3 (%2 L) + Port %3 + Drv %4 ft\u00B3")
                                .arg(netFt3, 0, 'f', 2)
                                .arg(netL, 0, 'f', 1)
                                .arg(portFt3, 0, 'f', 2)
                                .arg(drvFt3, 0, 'f', 2));

    m_lblKpiSpec->setText(QStringLiteral("%1 \u00B7 %2 \u00D7 %3")
                              .arg(boxTypeTitle(boxType))
                              .arg(nd)
                              .arg(m_project->name()));

    // ---- Detailed Cut Sheet in Inches ----
    QString cut;
    if (shape == EnclosureShape::Rectangular) {
        cut = QStringLiteral(
            "Panel Cut List (%1\" wood):\n"
            "\u2022 Top & Bottom (\u00D72):   %2\" \u00D7 %3\"\n"
            "\u2022 Front & Back (\u00D72):   %4\" \u00D7 %5\"\n"
            "\u2022 Left & Right (\u00D72):   %6\" \u00D7 %7\"")
                  .arg(tIn, 0, 'f', 2)
                  .arg(oWIn, 0, 'f', 2).arg(oBotIn, 0, 'f', 2)
                  .arg(oWIn, 0, 'f', 2).arg(iHIn, 0, 'f', 2)
                  .arg(iBotIn, 0, 'f', 2).arg(iHIn, 0, 'f', 2);
    } else {
        const QString vertName = (shape == EnclosureShape::BackTaper) ? QStringLiteral("Front Baffle") : QStringLiteral("Back Wall");
        const QString slopeName = (shape == EnclosureShape::BackTaper) ? QStringLiteral("Sloped Back") : QStringLiteral("Sloped Baffle");
        cut = QStringLiteral(
            "Wedge Cut List (%1\" wood \u00B7 %2\u00B0 bevel):\n"
            "\u2022 Top (\u00D71): %3\" \u00D7 %4\"   |   Bottom (\u00D71): %5\" \u00D7 %6\"\n"
            "\u2022 %7 (\u00D71): %8\" \u00D7 %9\"  (90\u00B0 square)\n"
            "\u2022 %10 (\u00D71): %11\" \u00D7 %12\" (%13\u00B0 mitered ends)\n"
            "\u2022 Left/Right (\u00D72): Trap. Top %14\" / Bot %15\" \u00D7 %16\"")
                  .arg(tIn, 0, 'f', 2)
                  .arg(slopeDeg, 0, 'f', 1)
                  .arg(oWIn, 0, 'f', 2).arg(oTopIn, 0, 'f', 2)
                  .arg(oWIn, 0, 'f', 2).arg(oBotIn, 0, 'f', 2)
                  .arg(vertName).arg(oWIn, 0, 'f', 2).arg(iHIn, 0, 'f', 2)
                  .arg(slopeName).arg(oWIn, 0, 'f', 2).arg(m_dims.slopedOuterH * kInPerM, 0, 'f', 2).arg(slopeDeg, 0, 'f', 1)
                  .arg(iTopIn, 0, 'f', 2).arg(iBotIn, 0, 'f', 2).arg(iHIn, 0, 'f', 2);
    }
    if (hasVent && curVent.shape == 2 && curVent.length > 0.0) {
        cut += QStringLiteral("\n\u2022 Internal Port Wall(s):  L = %1\" \u00D7 %2\" H")
                   .arg(curVent.length * kInPerM, 0, 'f', 2)
                   .arg(curVent.dia2 * kInPerM, 0, 'f', 2);
    }
    m_lblCutList->setText(cut);

    // ---- Port Advisor (Aero & Slot) ----
    m_updating = true;
    m_cbPortType->setEnabled(hasVent);
    if (hasVent) m_cbPortType->setCurrentIndex(curVent.shape == 1 ? 0 : 1);
    m_updating = false;

    if (!hasVent) {
        m_aeroRec = {};
        m_slotRec = {};
        m_lblKpiSpecSub->setText(QStringLiteral("Sealed / PR enclosure \u2014 no external port (%1 W)").arg(p.P, 0, 'f', 0));
        m_lblVelBadge->setStyleSheet(QStringLiteral(
            "background: #f0f3f6; color: #57606a; border-radius: 5px; padding: 4px 7px; font-size: 11px; font-weight: 600;"));
        m_lblVelBadge->setText(QStringLiteral("Sealed / Passive Radiator \u2014 switch Box type to Vented for Aero/Slot ports"));
        m_lblCurrentPort->setText(QStringLiteral("No port required for Sealed / PR enclosures."));
        m_lblAeroSpec->setText(QStringLiteral("N/A"));
        m_lblSlotSpec->setText(QStringLiteral("N/A"));
        m_btnApplyAero->setEnabled(false);
        m_btnApplySlot->setEnabled(false);
    } else {
        const double maxStraight = std::max(0.20, innerBotD - 0.04);
        const double curEc = curVent.endCorrection > 0.0 ? curVent.endCorrection : (curVent.shape == 1 ? kAeroEndCorr : kSlotEndCorr);
        const double curPeak = measurePeakPortVelocity(p, curVent.shape, curVent.num, curVent.dia1, curVent.dia2, curEc);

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
            m_lblKpiSpecSub->setText(QStringLiteral("Fb %1 Hz \u00B7 Port %2 m/s (%3) \u00B7 %4 W")
                                         .arg(p.box.Fr, 0, 'f', 1)
                                         .arg(curPeak, 0, 'f', 1)
                                         .arg(curPeak <= 17.0 ? QStringLiteral("Quiet") : (curPeak <= 24.0 ? QStringLiteral("Moderate") : QStringLiteral("Loud")))
                                         .arg(p.P, 0, 'f', 0));
            m_lblVelBadge->setStyleSheet(style + QStringLiteral(
                " border-radius: 5px; padding: 4px 7px; font-size: 10px; font-weight: 600;"));
            m_lblVelBadge->setText(QStringLiteral("Active Port @ %1 W: %2 m/s \u00B7 %3")
                                       .arg(p.P, 0, 'f', 0)
                                       .arg(curPeak, 0, 'f', 1)
                                       .arg(status));
        } else {
            m_lblKpiSpecSub->setText(QStringLiteral("Fb %1 Hz \u00B7 Invalid port length \u00B7 %2 W")
                                         .arg(p.box.Fr, 0, 'f', 1).arg(p.P, 0, 'f', 0));
            m_lblVelBadge->setStyleSheet(QStringLiteral(
                "background: #ffebe9; color: #cf222e; border-radius: 5px; padding: 4px 7px; font-size: 11px; font-weight: 600;"));
            m_lblVelBadge->setText(QStringLiteral("Current port geometry invalid \u2014 pick Aero or Slot below"));
        }

        // Clear breakdown of the currently applied port
        const double curAreaIn2 = curVent.area * qMax(1, curVent.num) * kInPerM * kInPerM;
        const double curLenIn = curVent.length * kInPerM;
        if (curVent.shape == 1) {
            const QString fitNote = (curVent.length > maxStraight)
                                        ? QStringLiteral("Exceeds depth %1\" (needs elbow/external flare)").arg(maxStraight * kInPerM, 0, 'f', 1)
                                        : QStringLiteral("Fits straight (%1\" rear clearance)").arg((innerBotD - curVent.length) * kInPerM, 0, 'f', 1);
            m_lblCurrentPort->setText(
                QStringLiteral("Applied Aero: %1 \u00D7 \u00D8%2\"  \u00B7  L = %3\"  \u00B7  Area %4 in\u00B2  \u00B7  Disp %5 ft\u00B3\n%6")
                    .arg(qMax(1, curVent.num))
                    .arg(curVent.dia1 * kInPerM, 0, 'f', 2)
                    .arg(curLenIn, 0, 'f', 2)
                    .arg(curAreaIn2, 0, 'f', 1)
                    .arg(portFt3, 0, 'f', 2)
                    .arg(fitNote));
        } else {
            const double legA = std::min(curLenIn, maxStraight * kInPerM);
            const double legB = std::max(0.0, curLenIn - legA);
            const QString pathDesc = (legB > 0.25)
                                         ? QStringLiteral("L-Slot fold: %1\" along bottom + %2\" up rear wall").arg(legA, 0, 'f', 1).arg(legB, 0, 'f', 1)
                                         : QStringLiteral("Straight slot (%1\" rear wall gap)").arg((innerBotD - curVent.length) * kInPerM, 0, 'f', 1);
            m_lblCurrentPort->setText(
                QStringLiteral("Applied Slot: %1\" W \u00D7 %2\" H  \u00B7  Total L = %3\"  \u00B7  Area %4 in\u00B2  \u00B7  Disp %5 ft\u00B3\n%6")
                    .arg(curVent.dia1 * kInPerM, 0, 'f', 2)
                    .arg(curVent.dia2 * kInPerM, 0, 'f', 2)
                    .arg(curLenIn, 0, 'f', 2)
                    .arg(curAreaIn2, 0, 'f', 1)
                    .arg(portFt3, 0, 'f', 2)
                    .arg(pathDesc));
        }

        m_aeroRec = bestAeroVent(p, maxStraight);
        m_slotRec = bestSlotVent(p, innerH, maxStraight);

        if (m_aeroRec.valid) {
            m_lblAeroSpec->setText(
                QStringLiteral("%1 \u00D7 \u00D8%2\" flared  \u00B7  L = %3\"  \u00B7  %4 m/s\nArea %5 in\u00B2  \u00B7  1st Res %6 Hz")
                    .arg(m_aeroRec.num)
                    .arg(m_aeroRec.dia1 * kInPerM, 0, 'f', 1)
                    .arg(m_aeroRec.length * kInPerM, 0, 'f', 2)
                    .arg(m_aeroRec.peakVel, 0, 'f', 1)
                    .arg(m_aeroRec.area * kInPerM * kInPerM, 0, 'f', 1)
                    .arg(m_aeroRec.resonance, 0, 'f', 0));
        } else {
            m_lblAeroSpec->setText(QStringLiteral("No aero port fits %1 Hz tuning inside box").arg(p.box.Fr, 0, 'f', 1));
        }
        m_btnApplyAero->setEnabled(m_aeroRec.valid);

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

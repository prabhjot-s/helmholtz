// WINISD_TEST=makeicon WINISD_ICON=<out.png>: renders the Helmholtz app icon (1024 px).
#include "../testhooks.h"
#include <QImage>
#include <QLinearGradient>
#include <QPainter>
#include <QPainterPath>
#include <QRadialGradient>
#include <cmath>

static QWidget *makeIcon() {
    const int S = 1024;
    QImage img(S, S, QImage::Format_ARGB32_Premultiplied);
    img.fill(Qt::transparent);
    QPainter p(&img);
    p.setRenderHint(QPainter::Antialiasing);
    // macOS icon grid: 824 px rounded square centred, corner ~185
    QRectF tile(100, 100, 824, 824);
    QLinearGradient bg(tile.topLeft(), tile.bottomLeft());
    bg.setColorAt(0, QColor(28, 44, 72));
    bg.setColorAt(1, QColor(10, 16, 30));
    QPainterPath tp;
    tp.addRoundedRect(tile, 185, 185);
    p.fillPath(tp, bg);
    p.setClipPath(tp);
    // faint log grid
    p.setPen(QPen(QColor(255, 255, 255, 18), 3));
    for (int i = 1; i < 6; ++i) p.drawLine(QPointF(100, 100 + i * 824 / 6.0), QPointF(924, 100 + i * 824 / 6.0));
    for (double f : {20.0, 50.0, 100.0, 200.0, 500.0}) {
        double x = 100 + 824 * std::log10(f / 10.0) / std::log10(100.0);
        p.drawLine(QPointF(x, 100), QPointF(x, 924));
    }
    // response curve: vented-box roll-off rising across the tile
    QPainterPath curve;
    for (int i = 0; i <= 200; ++i) {
        double x = 120 + 784.0 * i / 200.0;
        double f = 10 * std::pow(50.0, i / 200.0);
        double w = f / 30.0;                                   // 4th-order Butterworth high-pass (QB3-like)
        double db = 20 * std::log10(std::pow(w, 4) / std::sqrt(1 + std::pow(w, 8)));
        double y = 250 - std::max(db, -40.0) * 15;
        if (i == 0) curve.moveTo(x, y); else curve.lineTo(x, y);
    }
    p.setBrush(Qt::NoBrush);
    p.setPen(QPen(QColor(0, 0, 0, 90), 30, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
    p.drawPath(curve.translated(0, 8));
    QLinearGradient cg(120, 0, 904, 0);
    cg.setColorAt(0, QColor(60, 220, 140));
    cg.setColorAt(1, QColor(120, 240, 190));
    p.setPen(QPen(QBrush(cg), 22, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
    p.drawPath(curve);
    // enclosure
    QRectF box(250, 230, 430, 560);
    QLinearGradient wood(box.topLeft(), box.bottomRight());
    wood.setColorAt(0, QColor(236, 240, 246));
    wood.setColorAt(1, QColor(196, 205, 220));
    p.setPen(Qt::NoPen);
    p.setBrush(wood);
    p.drawRoundedRect(box, 38, 38);
    // woofer
    QPointF c(465, 430);
    QRadialGradient cone(c, 150);
    cone.setColorAt(0, QColor(70, 80, 96));
    cone.setColorAt(0.55, QColor(32, 38, 50));
    cone.setColorAt(1, QColor(18, 22, 30));
    p.setBrush(QColor(150, 160, 176));
    p.drawEllipse(c, 165, 165);
    p.setBrush(cone);
    p.drawEllipse(c, 145, 145);
    p.setBrush(QColor(90, 100, 118));
    p.drawEllipse(c, 52, 52);
    // port (the Helmholtz resonator)
    QRectF port(355, 650, 220, 64);
    p.setBrush(QColor(18, 22, 30));
    p.drawRoundedRect(port, 32, 32);
    p.end();
    img.save(qEnvironmentVariable("WINISD_ICON", "helmholtz.png"));
    return nullptr;
}
static TestHooks::Add hook("makeicon", makeIcon);

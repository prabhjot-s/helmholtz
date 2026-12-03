#include "theme.h"

#include <QAbstractButton>
#include <QApplication>
#include <QPainter>
#include <QPainterPath>
#include <QPalette>
#include <QPolygonF>
#include <QStyle>

namespace wisd::ui {

void applyAppTheme(QApplication &app) {
    // Note: intentionally omit 'color:' on QLineEdit so UnitHelper / ProjectFrame can keep using
    // QPalette::Text for green (Entered), blue (Calculated), and teal (Drag) semantic colors.
    static const char *kQss = R"(
        QWidget {
            font-family: ".AppleSystemUIFont", "SF Pro Text", "Helvetica Neue", sans-serif;
        }
        QDialog, QMainWindow {
            background-color: #f6f7f9;
        }
        QGroupBox {
            background-color: #ffffff;
            border: 1px solid #dfe3e8;
            border-radius: 8px;
            margin-top: 14px;
            padding: 10px 10px 8px 10px;
            font-weight: 600;
            color: #1f2328;
        }
        QGroupBox::title {
            subcontrol-origin: margin;
            subcontrol-position: top left;
            left: 10px;
            padding: 0 5px;
            background-color: transparent;
            color: #0969da;
        }
        QLineEdit, QPlainTextEdit, QSpinBox {
            background-color: #ffffff;
            border: 1px solid #d0d7de;
            border-radius: 5px;
            padding: 1px 4px;
            selection-background-color: #007AFF;
            selection-color: #ffffff;
        }
        QLineEdit:focus, QPlainTextEdit:focus, QSpinBox:focus {
            border-color: #007AFF;
        }
        QLineEdit:read-only {
            background-color: #f6f8fa;
        }
        QLineEdit:disabled {
            background-color: #f3f4f6;
        }
        QComboBox {
            background-color: #ffffff;
            border: 1px solid #d0d7de;
            border-radius: 5px;
            padding: 1px 16px 1px 5px;
            color: #1f2328;
        }
        QComboBox:focus {
            border: 1.5px solid #007AFF;
        }
        QComboBox:disabled {
            background-color: #f3f4f6;
            color: #8c959f;
        }
        QPushButton {
            background-color: #ffffff;
            color: #1f2328;
            border: 1px solid #d0d7de;
            border-radius: 6px;
            padding: 3px 12px;
        }
        QPushButton:hover {
            background-color: #f3f4f6;
            border-color: #afb8c1;
        }
        QPushButton:pressed {
            background-color: #eaeef2;
        }
        QPushButton:disabled {
            background-color: #f6f8fa;
            color: #8c959f;
            border-color: #e1e4e8;
        }
        QPushButton[primary="true"], QToolButton[primary="true"] {
            background-color: #007AFF;
            color: #ffffff;
            border: 1px solid #0066dc;
            border-radius: 6px;
            font-weight: 600;
        }
        QPushButton[primary="true"]:hover, QToolButton[primary="true"]:hover {
            background-color: #0a84ff;
        }
        QPushButton[primary="true"]:pressed, QToolButton[primary="true"]:pressed {
            background-color: #0062cc;
        }
        QPushButton[primary="true"]:disabled, QToolButton[primary="true"]:disabled {
            background-color: #b4d5ff;
            border-color: #a5cbff;
            color: #f4f8ff;
        }
        QListWidget, QTreeWidget {
            background-color: #ffffff;
            border: 1px solid #d0d7de;
            border-radius: 6px;
            outline: none;
        }
        QTabWidget::pane {
            background-color: #ffffff;
            border: 1px solid #dfe3e8;
            border-radius: 7px;
            top: -1px;
        }
        QTabBar::tab {
            background-color: #eef1f5;
            color: #4b5563;
            border: 1px solid #dfe3e8;
            border-bottom: none;
            border-top-left-radius: 6px;
            border-top-right-radius: 6px;
            padding: 5px 10px;
            margin-right: 2px;
        }
        QTabBar::tab:selected {
            background-color: #ffffff;
            color: #0969da;
            font-weight: 600;
        }
        QToolTip {
            background-color: #1f2328;
            color: #ffffff;
            border: none;
            border-radius: 4px;
            padding: 4px 8px;
        }
    )";
    app.setStyleSheet(QString::fromUtf8(kQss));
}

QFont tabularFont(const QFont &base) {
    QFont f = base;
    f.setFeature(QFont::Tag("tnum"), 1);
    return f;
}

void markPrimaryButton(QAbstractButton *b, bool primary) {
    if (!b) return;
    b->setProperty("primary", primary);
    if (primary) {
        b->setStyleSheet(QStringLiteral(
            "QPushButton, QToolButton {"
            " background-color: #007AFF; color: #ffffff;"
            " border: 1px solid #0066dc; border-radius: 6px;"
            " padding: 3px 12px; font-weight: 600;"
            "}"
            "QPushButton:hover, QToolButton:hover { background-color: #0a84ff; }"
            "QPushButton:pressed, QToolButton:pressed { background-color: #0062cc; }"
            "QPushButton:disabled, QToolButton:disabled {"
            " background-color: #b4d5ff; border-color: #a5cbff; color: #f4f8ff;"
            "}"));
    } else {
        b->setStyleSheet(QString());
    }
    if (b->style()) {
        b->style()->unpolish(b);
        b->style()->polish(b);
    }
    b->update();
}

QString prettyUnit(const QString &raw) {
    if (raw == QLatin1String("l")) return QStringLiteral("L");
    if (raw == QLatin1String("ohm")) return QStringLiteral("Ω");
    if (raw == QLatin1String("cm^2")) return QStringLiteral("cm²");
    if (raw == QLatin1String("mm^2")) return QStringLiteral("mm²");
    if (raw == QLatin1String("m^2")) return QStringLiteral("m²");
    if (raw == QLatin1String("in^2")) return QStringLiteral("in²");
    if (raw == QLatin1String("ft^2")) return QStringLiteral("ft²");
    if (raw == QLatin1String("yd^2")) return QStringLiteral("yd²");
    if (raw == QLatin1String("cm^3")) return QStringLiteral("cm³");
    if (raw == QLatin1String("m^3")) return QStringLiteral("m³");
    if (raw == QLatin1String("in^3")) return QStringLiteral("in³");
    if (raw == QLatin1String("ft^3")) return QStringLiteral("ft³");
    if (raw == QLatin1String("um/N")) return QStringLiteral("µm/N");
    if (raw == QLatin1String("kg/m^3")) return QStringLiteral("kg/m³");
    return raw;
}

namespace {

QPixmap renderVectorPixmap(IconId id, const QColor &col, int logicalSize, qreal dpr) {
    const int px = int(logicalSize * dpr);
    QPixmap pm(px, px);
    pm.fill(Qt::transparent);
    pm.setDevicePixelRatio(dpr);

    QPainter p(&pm);
    p.setRenderHint(QPainter::Antialiasing, true);
    p.scale(logicalSize / 24.0, logicalSize / 24.0);
    QPen pen(col, 1.75, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin);
    p.setPen(pen);
    p.setBrush(Qt::NoBrush);

    switch (id) {
    case IconId::OpenFolder: {
        QPainterPath path;
        path.moveTo(3, 7);
        path.lineTo(9, 7);
        path.lineTo(11, 9.5);
        path.lineTo(20, 9.5);
        path.cubicTo(20.6, 9.5, 21, 10, 21, 10.6);
        path.lineTo(21, 18.5);
        path.cubicTo(21, 19.3, 20.3, 20, 19.5, 20);
        path.lineTo(4.5, 20);
        path.cubicTo(3.7, 20, 3, 19.3, 3, 18.5);
        path.closeSubpath();
        p.drawPath(path);
        break;
    }
    case IconId::NewProject: {
        QPainterPath doc;
        doc.moveTo(6, 3);
        doc.lineTo(14, 3);
        doc.lineTo(19, 8);
        doc.lineTo(19, 20);
        doc.cubicTo(19, 20.6, 18.6, 21, 18, 21);
        doc.lineTo(6, 21);
        doc.cubicTo(5.4, 21, 5, 20.6, 5, 20);
        doc.lineTo(5, 4);
        doc.cubicTo(5, 3.4, 5.4, 3, 6, 3);
        p.drawPath(doc);
        p.drawPolyline(QPolygonF({{14, 3}, {14, 8}, {19, 8}}));
        p.setPen(QPen(QColor(0, 122, 255), 1.9, Qt::SolidLine, Qt::RoundCap));
        p.drawLine(QPointF(12, 11.5), QPointF(12, 17.5));
        p.drawLine(QPointF(9, 14.5), QPointF(15, 14.5));
        break;
    }
    case IconId::ImportImage: {
        p.drawRoundedRect(QRectF(3.5, 4.5, 17, 15), 2.5, 2.5);
        p.setPen(QPen(QColor(0, 122, 255), 1.8, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
        p.drawPolyline(QPolygonF({{6.5, 9.5}, {6.5, 7}, {9, 7}}));
        p.drawPolyline(QPolygonF({{15, 7}, {17.5, 7}, {17.5, 9.5}}));
        p.drawPolyline(QPolygonF({{6.5, 14.5}, {6.5, 17}, {9, 17}}));
        p.drawPolyline(QPolygonF({{15, 17}, {17.5, 17}, {17.5, 14.5}}));
        QPainterPath wave;
        wave.moveTo(7, 14.5);
        wave.cubicTo(10, 14.5, 11, 10, 14, 10);
        wave.lineTo(17, 10);
        p.setPen(QPen(QColor(18, 148, 82), 1.8, Qt::SolidLine, Qt::RoundCap));
        p.drawPath(wave);
        break;
    }
    case IconId::Save: {
        QPainterPath body;
        body.moveTo(5, 4);
        body.lineTo(16.5, 4);
        body.lineTo(20, 7.5);
        body.lineTo(20, 19);
        body.cubicTo(20, 19.6, 19.6, 20, 19, 20);
        body.lineTo(5, 20);
        body.cubicTo(4.4, 20, 4, 19.6, 4, 19);
        body.lineTo(4, 5);
        body.cubicTo(4, 4.4, 4.4, 4, 5, 4);
        p.drawPath(body);
        p.drawRect(QRectF(7.5, 4, 7.5, 5));
        p.drawRect(QRectF(7, 13, 10, 7));
        break;
    }
    case IconId::SaveAs: {
        p.drawRoundedRect(QRectF(3.5, 4.5, 14.5, 15.5), 2, 2);
        p.drawRect(QRectF(6.5, 4.5, 6.5, 4.5));
        p.setPen(QPen(QColor(0, 122, 255), 1.8, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
        p.drawLine(QPointF(13.5, 18.5), QPointF(20.5, 11.5));
        p.drawLine(QPointF(18.5, 9.5), QPointF(21.5, 12.5));
        break;
    }
    case IconId::SaveAll: {
        p.drawRoundedRect(QRectF(6.5, 3.5, 13.5, 13.5), 2, 2);
        p.setBrush(QColor(255, 255, 255));
        p.drawRoundedRect(QRectF(3.5, 6.5, 14, 14), 2, 2);
        p.setBrush(Qt::NoBrush);
        p.drawRect(QRectF(6.5, 6.5, 6, 4.5));
        p.drawRect(QRectF(6.5, 14, 8, 6.5));
        break;
    }
    case IconId::DriverEditor: {
        p.drawEllipse(QPointF(12, 12), 8.5, 8.5);
        p.drawEllipse(QPointF(12, 12), 4.5, 4.5);
        p.setBrush(col);
        p.drawEllipse(QPointF(12, 12), 1.4, 1.4);
        p.setBrush(Qt::NoBrush);
        for (QPointF pt : {QPointF(12, 5.2), QPointF(12, 18.8), QPointF(5.2, 12), QPointF(18.8, 12)})
            p.drawPoint(pt);
        break;
    }
    case IconId::Options: {
        for (double y : {6.5, 12.0, 17.5}) p.drawLine(QPointF(4, y), QPointF(20, y));
        p.setBrush(QColor(255, 255, 255));
        p.drawEllipse(QPointF(9, 6.5), 2.2, 2.2);
        p.drawEllipse(QPointF(15, 12), 2.2, 2.2);
        p.drawEllipse(QPointF(10, 17.5), 2.2, 2.2);
        break;
    }
    case IconId::HelpInfo: {
        p.drawEllipse(QPointF(12, 12), 9, 9);
        p.drawLine(QPointF(12, 11), QPointF(12, 16.5));
        p.setBrush(col);
        p.drawEllipse(QPointF(12, 7.5), 0.9, 0.9);
        break;
    }
    case IconId::PlotChart: {
        p.drawPolyline(QPolygonF({{4, 4}, {4, 20}, {20, 20}}));
        QPainterPath c;
        c.moveTo(5.5, 17.5);
        c.cubicTo(8.5, 17.5, 10, 8.5, 14, 8.5);
        c.lineTo(19.5, 8.5);
        p.setPen(QPen(QColor(0, 122, 255), 2.0, Qt::SolidLine, Qt::RoundCap));
        p.drawPath(c);
        break;
    }
    case IconId::Plus:
        p.drawLine(QPointF(12, 5), QPointF(12, 19));
        p.drawLine(QPointF(5, 12), QPointF(19, 12));
        break;
    case IconId::Trash:
        p.drawLine(QPointF(4.5, 7), QPointF(19.5, 7));
        p.drawLine(QPointF(9.5, 4.5), QPointF(14.5, 4.5));
        p.drawRoundedRect(QRectF(6.5, 7, 11, 13), 1.5, 1.5);
        p.drawLine(QPointF(10, 10.5), QPointF(10, 16.5));
        p.drawLine(QPointF(14, 10.5), QPointF(14, 16.5));
        break;
    case IconId::EditPencil:
        p.drawPolyline(QPolygonF({{4, 16.5}, {4, 20}, {7.5, 20}, {19, 8.5}, {15.5, 5}, {4, 16.5}}));
        p.drawLine(QPointF(13.5, 7), QPointF(17, 10.5));
        break;
    case IconId::Check:
        p.drawPolyline(QPolygonF({{5, 12.5}, {9.8, 17.3}, {19.5, 7.2}}));
        break;
    case IconId::CloseX:
        p.drawLine(QPointF(6.5, 6.5), QPointF(17.5, 17.5));
        p.drawLine(QPointF(17.5, 6.5), QPointF(6.5, 17.5));
        break;
    case IconId::ArrowLeft:
        p.drawLine(QPointF(18, 12), QPointF(6, 12));
        p.drawPolyline(QPolygonF({{11, 7}, {6, 12}, {11, 17}}));
        break;
    case IconId::ArrowRight:
        p.drawLine(QPointF(6, 12), QPointF(18, 12));
        p.drawPolyline(QPolygonF({{13, 7}, {18, 12}, {13, 17}}));
        break;
    case IconId::Refresh: {
        p.drawArc(QRectF(4.5, 4.5, 15, 15), 35 * 16, 285 * 16);
        p.drawPolyline(QPolygonF({{16, 4.5}, {19.5, 5.5}, {18.5, 9}}));
        break;
    }
    case IconId::Search:
        p.drawEllipse(QPointF(10.5, 10.5), 6, 6);
        p.drawLine(QPointF(15, 15), QPointF(20, 20));
        break;
    case IconId::WarningTriangle: {
        QPainterPath tri;
        tri.moveTo(12, 3.5);
        tri.lineTo(21, 19.5);
        tri.lineTo(3, 19.5);
        tri.closeSubpath();
        p.drawPath(tri);
        p.drawLine(QPointF(12, 9.5), QPointF(12, 14.2));
        p.setBrush(col);
        p.drawEllipse(QPointF(12, 16.8), 0.9, 0.9);
        break;
    }
    }
    p.end();
    return pm;
}

void drawConeDriver(QPainter &p, QPointF bafflePos, double radius, bool facingRight, const QColor &ink, const QColor &accent) {
    double dir = facingRight ? 1.0 : -1.0;
    // Baffle cutout gap & frame
    p.setPen(QPen(ink, 2.0, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
    p.setBrush(Qt::NoBrush);
    double x = bafflePos.x();
    double y = bafflePos.y();

    // Cone flare
    QPainterPath cone;
    cone.moveTo(x, y - radius);
    cone.lineTo(x - dir * radius * 0.55, y - radius * 0.36);
    cone.lineTo(x - dir * radius * 0.55, y + radius * 0.36);
    cone.lineTo(x, y + radius);
    p.setBrush(QColor(accent.red(), accent.green(), accent.blue(), 26));
    p.drawPath(cone);

    // Dust cap
    p.setBrush(QColor(ink.red(), ink.green(), ink.blue(), 35));
    p.drawArc(QRectF(x - dir * radius * 0.55 - radius * 0.25, y - radius * 0.32,
                     radius * 0.5, radius * 0.64),
              facingRight ? -90 * 16 : 90 * 16, 180 * 16);

    // Magnet motor
    p.setBrush(QColor(ink.red(), ink.green(), ink.blue(), 220));
    double mx = facingRight ? (x - radius * 1.05) : (x + radius * 0.55);
    p.drawRoundedRect(QRectF(mx, y - radius * 0.42, radius * 0.5, radius * 0.84), 2, 2);
}

} // namespace

QIcon vectorIcon(IconId id, const QColor &color, int logicalSize) {
    QIcon ic;
    ic.addPixmap(renderVectorPixmap(id, color, logicalSize, 1.0));
    ic.addPixmap(renderVectorPixmap(id, color, logicalSize, 2.0));
    return ic;
}

QIcon toolbarIconByIndex(int index) {
    const QColor ink(45, 55, 72);
    switch (index) {
    case 0: return vectorIcon(IconId::NewProject, ink, 22);
    case 1: return vectorIcon(IconId::OpenFolder, ink, 22);
    case 2: return vectorIcon(IconId::Options, ink, 22);
    case 3: return vectorIcon(IconId::PlotChart, ink, 20);
    case 4: return vectorIcon(IconId::Save, ink, 22);
    case 5: return vectorIcon(IconId::DriverEditor, ink, 22);
    case 6: return vectorIcon(IconId::HelpInfo, ink, 22);
    case 7: return vectorIcon(IconId::SaveAll, ink, 22);
    case 8: return vectorIcon(IconId::SaveAs, ink, 22);
    case 9: return vectorIcon(IconId::CloseX, ink, 22);
    default: return {};
    }
}

QIcon legacyGlyphIcon(const QString &binRef) {
    const QColor ink(45, 55, 72);
    if (binRef.contains(QStringLiteral("btnAddEq")) || binRef.contains(QStringLiteral("btnAdd")) ||
        binRef.contains(QStringLiteral("TBXButton1")))
        return vectorIcon(IconId::Plus, ink, 15);
    if (binRef.contains(QStringLiteral("btnDelEq")) || binRef.contains(QStringLiteral("btnClear")))
        return vectorIcon(IconId::Trash, ink, 15);
    if (binRef.contains(QStringLiteral("btnModifyEq")) || binRef.contains(QStringLiteral("btnEditDriver")))
        return vectorIcon(IconId::EditPencil, ink, 15);
    if (binRef.contains(QStringLiteral("btnLoad")) || binRef.contains(QStringLiteral("SpeedButton1")))
        return vectorIcon(IconId::OpenFolder, ink, 15);
    if (binRef.contains(QStringLiteral("btnSave")))
        return vectorIcon(IconId::Save, QColor(255, 255, 255), 15);
    if (binRef.contains(QStringLiteral("btnClose")) || binRef.contains(QStringLiteral("btnAbort")) ||
        binRef.contains(QStringLiteral("Button1")))
        return vectorIcon(IconId::CloseX, ink, 14);
    if (binRef.contains(QStringLiteral("Button2")))
        return vectorIcon(IconId::Check, QColor(255, 255, 255), 14);
    if (binRef.contains(QStringLiteral("btnNext")))
        return vectorIcon(IconId::ArrowRight, QColor(255, 255, 255), 14);
    if (binRef.contains(QStringLiteral("btnPrev")))
        return vectorIcon(IconId::ArrowLeft, ink, 14);
    if (binRef.contains(QStringLiteral("btnRefresh")))
        return vectorIcon(IconId::Refresh, ink, 15);
    return {};
}

QPixmap boxSchematic(int boxType, const QSize &logicalSize) {
    const int w = qMax(64, logicalSize.width());
    const int h = qMax(64, logicalSize.height());
    const qreal dpr = 2.0;
    QPixmap pm(int(w * dpr), int(h * dpr));
    pm.fill(Qt::transparent);
    pm.setDevicePixelRatio(dpr);

    QPainter p(&pm);
    p.setRenderHint(QPainter::Antialiasing, true);

    const QColor ink(42, 50, 62);
    const QColor accent(0, 122, 255);
    const QColor fill(242, 245, 249);

    QRectF box(10, 8, w - 24.0, h - 16.0);
    p.setPen(QPen(ink, 2.2, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
    p.setBrush(fill);
    p.drawRoundedRect(box, 4, 4);

    auto drawPort = [&](double x1, double x2, double yMid, double ph) {
        p.setPen(QPen(ink, 1.8));
        p.setBrush(QColor(255, 255, 255));
        p.fillRect(QRectF(x1, yMid - ph * 0.5, x2 - x1, ph), QColor(255, 255, 255));
        p.drawLine(QPointF(x1, yMid - ph * 0.5), QPointF(x2, yMid - ph * 0.5));
        p.drawLine(QPointF(x1, yMid + ph * 0.5), QPointF(x2, yMid + ph * 0.5));
    };

    switch (boxType) {
    case 0: // Closed
        drawConeDriver(p, QPointF(box.right(), box.top() + box.height() * 0.45), box.height() * 0.22, true, ink, accent);
        break;
    case 1: // Vented
        drawConeDriver(p, QPointF(box.right(), box.top() + box.height() * 0.36), box.height() * 0.20, true, ink, accent);
        drawPort(box.right() - box.width() * 0.48, box.right() + 1.0, box.bottom() - box.height() * 0.19, box.height() * 0.14);
        break;
    case 2: { // BP4 (rear sealed, front vented)
        double divX = box.left() + box.width() * 0.52;
        p.setPen(QPen(ink, 2.0));
        p.drawLine(QPointF(divX, box.top()), QPointF(divX, box.bottom()));
        drawConeDriver(p, QPointF(divX, box.center().y()), box.height() * 0.20, true, ink, accent);
        drawPort(box.right() - box.width() * 0.28, box.right() + 1.0, box.bottom() - box.height() * 0.20, box.height() * 0.14);
        break;
    }
    case 3: { // BP6 (both chambers vented)
        double divX = box.left() + box.width() * 0.50;
        p.setPen(QPen(ink, 2.0));
        p.drawLine(QPointF(divX, box.top()), QPointF(divX, box.bottom()));
        drawConeDriver(p, QPointF(divX, box.top() + box.height() * 0.38), box.height() * 0.18, true, ink, accent);
        drawPort(box.right() - box.width() * 0.28, box.right() + 1.0, box.bottom() - box.height() * 0.20, box.height() * 0.13);
        drawPort(box.left() - 1.0, box.left() + box.width() * 0.26, box.bottom() - box.height() * 0.20, box.height() * 0.13);
        break;
    }
    case 4: { // Passive Radiator
        drawConeDriver(p, QPointF(box.right(), box.top() + box.height() * 0.32), box.height() * 0.19, true, ink, accent);
        // Passive radiator cone (no magnet)
        double py = box.bottom() - box.height() * 0.25;
        double pr = box.height() * 0.17;
        p.setPen(QPen(ink, 2.0));
        p.setBrush(QColor(accent.red(), accent.green(), accent.blue(), 35));
        QPainterPath prCone;
        prCone.moveTo(box.right(), py - pr);
        prCone.lineTo(box.right() - pr * 0.45, py);
        prCone.lineTo(box.right(), py + pr);
        p.drawPath(prCone);
        break;
    }
    case 5: { // ABC (3 chambers / dual port + intrachamber)
        double divX = box.left() + box.width() * 0.52;
        p.setPen(QPen(ink, 2.0));
        p.drawLine(QPointF(divX, box.top()), QPointF(divX, box.bottom()));
        drawConeDriver(p, QPointF(divX, box.top() + box.height() * 0.34), box.height() * 0.17, true, ink, accent);
        drawPort(divX - box.width() * 0.16, divX + box.width() * 0.16, box.bottom() - box.height() * 0.20, box.height() * 0.11);
        drawPort(box.right() - box.width() * 0.25, box.right() + 1.0, box.top() + box.height() * 0.25, box.height() * 0.11);
        drawPort(box.left() - 1.0, box.left() + box.width() * 0.25, box.bottom() - box.height() * 0.20, box.height() * 0.11);
        break;
    }
    }
    p.end();
    return pm;
}

QPixmap placementSchematic(bool isobaric, const QSize &logicalSize) {
    const int w = qMax(64, logicalSize.width());
    const int h = qMax(64, logicalSize.height());
    const qreal dpr = 2.0;
    QPixmap pm(int(w * dpr), int(h * dpr));
    pm.fill(Qt::transparent);
    pm.setDevicePixelRatio(dpr);

    QPainter p(&pm);
    p.setRenderHint(QPainter::Antialiasing, true);
    const QColor ink(42, 50, 62);
    const QColor accent(0, 122, 255);

    double wallX = w * 0.54;
    p.setPen(QPen(ink, 2.2));
    p.drawLine(QPointF(wallX, 6), QPointF(wallX, h - 6));

    double cy = h * 0.5;
    double r = qMin(w, h) * 0.26;
    drawConeDriver(p, QPointF(wallX, cy), r, true, ink, accent);
    if (isobaric) {
        drawConeDriver(p, QPointF(wallX + r * 1.15, cy), r, false, ink, accent);
    }
    p.end();
    return pm;
}

QPixmap driverDimensionSchematic(const QSize &logicalSize) {
    const int w = qMax(140, logicalSize.width());
    const int h = qMax(140, logicalSize.height());
    const qreal dpr = 2.0;
    QPixmap pm(int(w * dpr), int(h * dpr));
    pm.fill(Qt::transparent);
    pm.setDevicePixelRatio(dpr);

    QPainter p(&pm);
    p.setRenderHint(QPainter::Antialiasing, true);
    const QColor ink(45, 55, 72);
    const QColor accent(0, 122, 255);
    const QColor dimCol(110, 120, 136);

    double cx = w * 0.56;
    double cy = h * 0.50;
    double rOuter = h * 0.39;
    double rBasket = h * 0.34;
    double rCone = h * 0.29;
    double rVC = h * 0.10;
    double frontX = w * 0.72;
    double flangeW = 10.0;
    double depth = w * 0.44;
    double magDepth = w * 0.16;

    // Flange
    p.setPen(QPen(ink, 1.8));
    p.setBrush(QColor(235, 240, 247));
    p.drawRoundedRect(QRectF(frontX - flangeW, cy - rOuter, flangeW, rOuter * 2), 2, 2);

    // Basket + cone profile
    QPainterPath cone;
    cone.moveTo(frontX - flangeW, cy - rCone);
    cone.lineTo(frontX - depth + magDepth, cy - rVC);
    cone.lineTo(frontX - depth + magDepth, cy + rVC);
    cone.lineTo(frontX - flangeW, cy + rCone);
    p.setBrush(QColor(accent.red(), accent.green(), accent.blue(), 28));
    p.drawPath(cone);

    // Basket struts
    p.drawLine(QPointF(frontX - flangeW, cy - rBasket), QPointF(frontX - depth + magDepth, cy - rVC * 1.4));
    p.drawLine(QPointF(frontX - flangeW, cy + rBasket), QPointF(frontX - depth + magDepth, cy + rVC * 1.4));

    // Magnet assembly
    double rMag = h * 0.22;
    p.setBrush(QColor(ink.red(), ink.green(), ink.blue(), 200));
    p.drawRoundedRect(QRectF(frontX - depth, cy - rMag, magDepth, rMag * 2), 3, 3);

    // Dimension lines
    p.setPen(QPen(dimCol, 1.0, Qt::DashLine));
    p.drawLine(QPointF(frontX - depth, cy + rOuter + 6), QPointF(frontX, cy + rOuter + 6));
    p.drawLine(QPointF(frontX + 10, cy - rOuter), QPointF(frontX + 10, cy + rOuter));
    p.drawLine(QPointF(frontX - flangeW - 10, cy - rCone), QPointF(frontX - flangeW - 10, cy + rCone));

    QFont df = p.font();
    df.setPixelSize(10);
    p.setFont(df);
    p.setPen(dimCol);
    p.drawText(QRectF(frontX - depth, cy + rOuter + 7, depth, 14), Qt::AlignCenter, QStringLiteral("Depth"));
    p.drawText(QRectF(frontX + 13, cy - 8, 36, 16), Qt::AlignLeft | Qt::AlignVCenter, QStringLiteral("Outer"));
    p.drawText(QRectF(frontX - flangeW - 36, cy - 8, 24, 16), Qt::AlignRight | Qt::AlignVCenter, QStringLiteral("Dd"));
    p.end();
    return pm;
}

} // namespace wisd::ui

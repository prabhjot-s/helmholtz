#include "valueeditor.h"
#include "../lcl.h"
#include "../model/driver/units.h"
#include "../testhooks.h"
#include <QApplication>
#include <QCursor>
#include <QEventLoop>
#include <QKeyEvent>
#include <QLineEdit>
#include <QMouseEvent>
#include <QPointer>
#include <QTimer>

namespace {

// The form object (TfrmValueEditor fields: +0x46c/+0x470 last mouse X/Y, +0x474 OnChange,
// +0x480 minimum, +0x488 pointer to the edited double).
class Editor : public QObject {
public:
    LclForm *form;
    QWidget *win;
    QLineEdit *ed;
    double *value;
    double minValue;
    std::function<void()> onChange;
    int lastX = 0, lastY = 0;
    QEventLoop *loop = nullptr;

    Editor(const QString &caption, const QString &label, double *v, double minV, std::function<void()> cb)
        : form(new LclForm("TfrmValueEditor", nullptr, this)), win(form->root()), ed(form->w<QLineEdit>("edValue")),
          value(v), minValue(minV), onChange(std::move(cb)) {
        // 0x4525e0 constructor: Caption, OnChange, minimum, value pointer; edValue := 0x451dc0(0,0,value)
        win->setWindowFlags(Qt::Dialog | Qt::WindowStaysOnTopHint | Qt::WindowTitleHint | Qt::WindowCloseButtonHint);
        win->setWindowTitle(caption);
        if (!label.isEmpty()) { ed->setToolTip(label); ed->setAccessibleName(label); }
        ed->setText(QString::fromStdString(wisd::format(wisd::Quantity::None, 0, *value)));
        QObject::connect(ed, &QLineEdit::textChanged, this, [this] { edValueChange(); });
        auto *shape = form->w<QWidget>("Shape1");
        shape->setCursor(Qt::PointingHandCursor);
        shape->installEventFilter(this);
        win->installEventFilter(this);
        ed->installEventFilter(this);
    }

    void changed() { if (onChange) onChange(); }   // 0x4528d0

    // 0x4528f0 edValueChange
    void edValueChange() {
        *value = wisd::parseToSI(wisd::Quantity::None, 0, ed->text().toStdString());   // 0x451b70(text, 0, 0)
        if (*value < minValue) *value = minValue;
        if (0.0 < *value) changed();
    }

    void close() {   // 0x43d940 Close
        if (loop) loop->quit();
        win->hide();
    }

protected:
    bool eventFilter(QObject *o, QEvent *e) override {
        if (o == form->obj("Shape1")) {
            if (e->type() == QEvent::MouseButtonPress) {   // 0x452780 Shape1MouseDown: ssLeft -> remember X, Y
                auto *m = static_cast<QMouseEvent *>(e);
                if (m->buttons() & Qt::LeftButton) { lastX = int(m->position().x()); lastY = int(m->position().y()); }
            } else if (e->type() == QEvent::MouseMove) {   // 0x4527b0 Shape1MouseMove
                auto *m = static_cast<QMouseEvent *>(e);
                if (m->buttons() & Qt::LeftButton) {
                    int x = int(m->position().x()), y = int(m->position().y());
                    *value = 0.1 * double(lastY - y) + *value;
                    if (*value < minValue) *value = minValue;
                    ed->setText(QString::fromStdString(wisd::format(wisd::Quantity::None, 0, *value)));   // fires OnChange too
                    if (lastY != y) changed();
                    lastX = x;
                    lastY = y;
                }
            }
            return false;
        }
        if (e->type() == QEvent::KeyPress) {   // 0x4529b0 FormKeyDown (KeyPreview): Enter or Esc closes
            int k = static_cast<QKeyEvent *>(e)->key();
            if (k == Qt::Key_Return || k == Qt::Key_Enter || k == Qt::Key_Escape) { close(); return true; }
        }
        if (o == win && (e->type() == QEvent::WindowDeactivate || e->type() == QEvent::Close)) {
            close();   // 0x4525c0 FormDeactivate: Close
        }
        return false;
    }
};

}  // namespace

namespace ValueEditor {

bool edit(const QString &caption, const QString &label, double &value, double minValue,
          const std::function<void()> &onChange) {
    const double before = value;
    auto *e = new Editor(caption, label, &value, minValue, onChange);
    // ASSUMED: the form has no Position (poDesigned at 598,245 on the screen); it is put under the
    // mouse here, next to the menu item that opened it.
    e->win->move(QCursor::pos() - QPoint(20, 20));
    QEventLoop loop;
    e->loop = &loop;
    e->win->show();
    e->win->raise();
    e->win->activateWindow();
    e->ed->setFocus();
    if (qEnvironmentVariableIsSet("WINISD_SHOT") && qEnvironmentVariable("WINISD_TEST") == "valueeditor") {
        e->loop = nullptr;   // screenshot hook: leave it open
        return false;
    }
    loop.exec();
    e->loop = nullptr;
    e->deleteLater();
    return value != before;
}

bool edit(const QString &caption, const QString &label, double &value) {
    return edit(caption, label, value, 0.1, {});   // every caller passes DAT_005dfc68 = 0.1
}

}  // namespace ValueEditor

// WINISD_TEST=valueeditor: the "Ql [rear]" editor on a value of 10 (the new-project default).
static TestHooks::Add hookValueEditor("valueeditor", [] {
    static double v = 10.0;
    ValueEditor::edit("Ql [rear]", QString(), v);
    for (QWidget *w : QApplication::topLevelWidgets())
        if (w->isVisible() && w->windowTitle() == "Ql [rear]") return w;
    return static_cast<QWidget *>(nullptr);
});

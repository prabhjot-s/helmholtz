#include "parerrors.h"
#include "../lcl.h"
#include "../testhooks.h"
#include "appenv.h"
#include "theme.h"
#include <QAbstractButton>
#include <QApplication>
#include <QCloseEvent>
#include <QDir>
#include <QListWidget>
#include <QPointer>
#include <cmath>

namespace {
// The open form (DAT_00641c10); FormClose 0x461890 sets Action := caFree and clears it.
QPointer<QWidget> g_window;

class CloseWatch : public QObject {
public:
    using QObject::QObject;
protected:
    bool eventFilter(QObject *o, QEvent *e) override {
        if (e->type() == QEvent::Close) {   // 0x461890 FormClose: caFree, DAT_00641c10 := nil
            if (auto *w = qobject_cast<QWidget *>(o)) w->deleteLater();
            g_window = nullptr;
        }
        return QObject::eventFilter(o, e);
    }
};
}  // namespace

namespace ParErrors {

// 0x4614f0
QWidget *show(const wisd::Driver &d) {
    if (!g_window) {
        // Application.CreateForm(TfrmParErrors); FormCreate 0x4618b0 only scales for DPI.
        auto *form = new LclForm("TfrmParErrors");
        QWidget *w = form->root();
        form->setParent(w);
        // FormStyle = fsStayOnTop, BorderIcons = [biSystemMenu]
        w->setWindowFlags(Qt::Dialog | Qt::WindowStaysOnTopHint | Qt::WindowCloseButtonHint | Qt::WindowTitleHint);
        w->setAttribute(Qt::WA_DeleteOnClose, false);
        w->installEventFilter(new CloseWatch(w));
        // 0x461880 btnOKClick: Close
        if (auto *ok = form->w<QAbstractButton>("btnOK")) {
            wisd::ui::markPrimaryButton(ok, true);
            QObject::connect(ok, &QAbstractButton::clicked, w, &QWidget::close);
        }
        // btnHelpPE has no OnClick in the form: it does nothing.
        w->setProperty("lclForm", QVariant::fromValue<QObject *>(form));
        g_window = w;
    }
    auto *form = qobject_cast<LclForm *>(g_window->property("lclForm").value<QObject *>());
    auto *list = form->w<QListWidget>("lbxErrors");
    list->clear();                                   // Items.Clear (+0xb8)
    for (int i = 1; i <= 22; ++i)                    // +0x200 .. +0x2a8
        if (1e-10 < std::fabs(d.err[i])) list->addItem(QString::fromLatin1(wisd::Driver::integrityMessage(i)));
    // Position = poMainFormCenter
    if (QWidget *main = qApp->activeWindow(); main && main != g_window)
        g_window->move(main->geometry().center() - g_window->rect().center());
    g_window->show();                                // 0x43dc50 Show
    g_window->raise();
    return g_window;
}

}  // namespace ParErrors

// WINISD_TEST=parerrors [WINISD_DRIVER=<file.wdr>]: the list for a driver whose data fail the
// check (default: a JL Audio 12W4-D4 with Vas doubled, so the Vas groups fail).
static TestHooks::Add hookParErrors("parerrors", [] {
    static wisd::Driver d(AppEnv::get().air);
    QString fn = qEnvironmentVariable("WINISD_DRIVER");
    bool custom = !fn.isEmpty();
    if (!custom) fn = AppEnv::get().driversDir + "/JL Audio 12W4-D4.wdr";
    d.loadWdr(QDir(fn).absolutePath().toStdString(), AppEnv::get().air);
    if (!custom) d[wisd::Vas] *= 2.0;
    d.checkIntegrity();
    return ParErrors::show(d);
});

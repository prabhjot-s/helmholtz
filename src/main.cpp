#include "lcl.h"
#include "mainwindow.h"
#include "ui/appenv.h"
#include "testhooks.h"
#include "ui/drivereditor.h"
#include "ui/projectdoc.h"
#include <QDir>
#include <QApplication>
#include <QTabWidget>
#include <QTimer>

// WINISD_FORM=<TfrmClass> shows one recovered form on its own (no behaviour);
// WINISD_SHOT=<file.png> saves a picture of the first window and quits.
static void shotAndQuit(QWidget *w) {
    QString shot = qEnvironmentVariable("WINISD_SHOT");
    if (shot.isEmpty()) return;
    int ms = qEnvironmentVariableIntValue("WINISD_SHOT_MS");
    QTimer::singleShot(ms > 0 ? ms : 600, w, [w, shot] {
        w->grab().save(shot);
        qApp->quit();
    });
}

int main(int argc, char **argv) {
    QApplication app(argc, argv);
    app.setApplicationName("Helmholtz");
    app.setOrganizationName("LinearTeam");
    app.setWindowIcon(QIcon(":/images/helmholtz.png"));
    QFont f = app.font();
    f.setPixelSize(11);  // SF at 11 px is about as wide as Segoe UI 9 pt, which the forms were laid out for
    app.setFont(f);

    AppEnv::get().init();

    QString hook = qEnvironmentVariable("WINISD_TEST");
    if (!hook.isEmpty()) {
        auto fn = TestHooks::all().value(hook);
        if (!fn) { qWarning("no test hook %s; have: %s", qPrintable(hook), qPrintable(QStringList(TestHooks::all().keys()).join(','))); return 2; }
        QWidget *w = fn();
        if (!w) return 0;
        shotAndQuit(w);
        return app.exec();
    }

    // WINISD_TEST_DRIVER=<file.wdr>: open the driver editor on that driver (WINISD_TAB = page index)
    QString td = qEnvironmentVariable("WINISD_TEST_DRIVER");
    if (!td.isEmpty()) {
        static wisd::Driver d(AppEnv::get().air);
        d.loadWdr(QDir(td).absolutePath().toStdString(), AppEnv::get().air);
        DriverEditor::instance()->open(&d);
        QWidget *w = QApplication::topLevelWidgets().value(0);
        for (QWidget *t : QApplication::topLevelWidgets()) if (t->isVisible()) w = t;
        if (auto *tabs = w->findChild<QTabWidget *>("pgDriverData")) tabs->setCurrentIndex(qEnvironmentVariableIntValue("WINISD_TAB"));
        shotAndQuit(w);
        return app.exec();
    }

    QString only = qEnvironmentVariable("WINISD_FORM");
    if (!only.isEmpty()) {
        QWidget *win;
        if (only.startsWith("Tframe")) {
            auto *host = new LclPanel;
            auto n = loadLfm(only);
            host->resize(n ? n->i("Width") : 600, n ? n->i("Height") : 400);
            new LclForm(only, host, &app);
            win = host;
        } else {
            auto *form = new LclForm(only, nullptr, &app);
            win = form->root();
        }
        win->show();
        shotAndQuit(win);
        return app.exec();
    }

    MainWindow w;
    w.show();
    // WINISD_TEST_PROJECT=<file.wdr>[;boxtype]: start with a new project for that driver
    // (box type number as in sim.h, default 1 = vented); WINISD_PLOT=<tag> picks the graph.
    QString tp = qEnvironmentVariable("WINISD_TEST_PROJECT");
    if (!tp.isEmpty()) {
        auto op = std::make_unique<OpenProject>();
        op->driver.loadWdr(QDir(tp.section(';', 0, 0)).absolutePath().toStdString(), AppEnv::get().air);
        op->syncDriver();
        int bt = tp.contains(';') ? tp.section(';', 1, 1).toInt() : 1;
        op->p = wisd::newProject(op->p.driver, wisd::BoxType(bt), 1, false);
        op->p.name = "Test";
        op->p.color = 0x0000c0;
        Projects::get().add(std::move(op));
    }
    for (const QString &a : app.arguments().mid(1))
        if (a.endsWith(".wpr", Qt::CaseInsensitive)) w.openProject(a);   // command line (FormCreate)
    shotAndQuit(&w);
    return app.exec();
}

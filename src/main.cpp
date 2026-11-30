#include "lcl.h"
#include "mainwindow.h"
#include <QApplication>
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
    app.setApplicationName("WinISD");
    app.setOrganizationName("LinearTeam");
    app.setWindowIcon(QIcon(":/images/MAINICON.png"));
    QFont f = app.font();
    f.setPixelSize(11);  // SF at 11 px is about as wide as Segoe UI 9 pt, which the forms were laid out for
    app.setFont(f);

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
    shotAndQuit(&w);
    return app.exec();
}

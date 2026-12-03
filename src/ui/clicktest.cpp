// WINISD_TEST=clickthrough: drives the real main window with real mouse/keyboard events
// (Qt Test), the way a person would: New Project wizard, box edits, every graph type, save,
// close, reopen, driver editor, filters, options, about, copy project. Prints PASS/FAIL per
// check and saves a PNG of the front window after each step into WINISD_SHOTDIR.
#include "../mainwindow.h"
#include "../testhooks.h"
#include "appenv.h"
#include "projectdoc.h"
#include <QAbstractButton>
#include <QApplication>
#include <QCheckBox>
#include <QColorDialog>
#include <QComboBox>
#include <QDir>
#include <QDoubleSpinBox>
#include <QFile>
#include <QFileDialog>
#include <QFileInfo>
#include <QLineEdit>
#include <QLabel>
#include <QListWidget>
#include <QMenu>
#include <QMessageBox>
#include <QPointer>
#include <QTest>
#include <QTimer>
#include <QTreeWidget>
#include <functional>
#include <vector>

namespace {
struct Runner : QObject {
    std::vector<std::pair<QString, std::function<bool()>>> steps;
    size_t idx = 0;
    int fails = 0, passes = 0, retries = 0;
    QString shotDir;
    QTimer timer;
    MainWindow *main = nullptr;

    template <class T> T *find(const QString &name) {
        for (QWidget *w : QApplication::topLevelWidgets()) {
            if (!w->isVisible()) continue;
            if (w->objectName() == name)
                if (auto *t = qobject_cast<T *>(w)) return t;
            for (T *c : w->findChildren<T *>(name))
                if (c->isVisible()) return c;
        }
        return nullptr;
    }
    QWidget *front() {
        QWidget *m = QApplication::activeModalWidget();
        if (m) return m;
        for (QWidget *w : QApplication::topLevelWidgets())
            if (w->isVisible() && w != main && w->isWindow() && !qobject_cast<QMenu *>(w) && w->width() > 100) return w;
        return main;
    }
    void check(bool ok, const QString &what) {
        (ok ? passes : fails)++;
        printf("%s  %s\n", ok ? "PASS" : "FAIL", qPrintable(what));
        fflush(stdout);
    }
    void shot(const QString &name) {
        if (shotDir.isEmpty()) return;
        QWidget *w = front();
        w->grab().save(shotDir + "/" + name + ".png");
    }
    bool click(const QString &name) {
        auto *w = find<QWidget>(name);
        if (!w || !w->isEnabled()) return false;
        // queued: a click that opens a modal dialog must not block the step runner
        QPointer<QWidget> pw(w);
        QTimer::singleShot(0, qApp, [pw] { if (pw) QTest::mouseClick(pw, Qt::LeftButton, {}, pw->rect().center()); });
        return true;
    }
    bool type(const QString &name, const QString &text) {
        auto *e = find<QLineEdit>(name);
        if (!e) return false;
        QTest::mouseClick(e, Qt::LeftButton);
        e->selectAll();
        QTest::keyClicks(e, text);
        QTest::keyClick(e, Qt::Key_Return);
        emit e->editingFinished();
        return true;
    }
    bool fileDialog(const QString &path) {
        auto *d = qobject_cast<QFileDialog *>(QApplication::activeModalWidget());
        if (!d) return false;
        // go to the file's folder, type its name in "File name", then press Open/Save
        QFileInfo fi(path);
        d->setDirectory(fi.absolutePath());
        QPointer<QFileDialog> pd(d);
        QString name = fi.fileName();
        QTimer::singleShot(300, qApp, [pd, name] {
            if (!pd) return;
            if (auto *e = pd->findChild<QLineEdit *>("fileNameEdit")) {
                e->clear();
                QTest::keyClicks(e, name);
            } else
                pd->selectFile(name);
            QMetaObject::invokeMethod(pd, "accept", Qt::QueuedConnection);
        });
        return true;
    }
    bool messageBox(QMessageBox::StandardButton b) {
        auto *m = qobject_cast<QMessageBox *>(QApplication::activeModalWidget());
        if (!m) return false;
        if (QAbstractButton *btn = m->button(b)) QTimer::singleShot(0, qApp, [btn] { QTest::mouseClick(btn, Qt::LeftButton); });
        else m->done(b);
        return true;
    }
    int curvePixels() {   // pixels in the active project's colour inside the graph
        auto *box = main->findChild<QWidget *>("pboxPlot");
        OpenProject *p = Projects::get().active();
        if (!box || !p) return 0;
        QImage img = box->grab().toImage();
        QColor c = p->color();
        int n = 0;
        for (int y = 0; y < img.height(); ++y)
            for (int x = 0; x < img.width(); ++x) {
                QColor q = img.pixelColor(x, y);
                if (qAbs(q.red() - c.red()) < 40 && qAbs(q.green() - c.green()) < 40 && qAbs(q.blue() - c.blue()) < 40) ++n;
            }
        return n;
    }
    void add(const QString &name, std::function<bool()> f) { steps.push_back({name, std::move(f)}); }

    void tick() {
        if (idx >= steps.size()) {
            timer.stop();
            printf("\n%d passed, %d failed\n", passes, fails);
            fflush(stdout);
            QTimer::singleShot(100, qApp, [this] { qApp->exit(fails ? 1 : 0); });
            return;
        }
        size_t i = idx++;
        bool ok = steps[i].second();
        if (!ok) {
            if (++retries < 25) { idx = i; return; }   // not ready yet (dialog still opening)
            check(false, steps[i].first + " (never became ready)");
        } else
            shot(QString("%1_%2").arg(i, 2, 10, QChar('0')).arg(QString(steps[i].first).replace(' ', '_')));
        retries = 0;
    }
};

QWidget *clickthrough() {
    QApplication::setAttribute(Qt::AA_DontUseNativeDialogs);   // file dialogs we can drive
    auto *r = new Runner;
    r->shotDir = qEnvironmentVariable("WINISD_SHOTDIR");
    if (!r->shotDir.isEmpty()) QDir().mkpath(r->shotDir);
    QString tmp = QDir::tempPath() + "/winisd-clicktest";
    QDir(tmp).removeRecursively();
    QDir().mkpath(tmp);
    const QString wpr = tmp + "/Click test.wpr";
    r->main = new MainWindow;
    r->main->show();
    r->main->raise();
    r->main->activateWindow();
    double vrBefore = 0;
    static double vrSaved = 0;

    r->add("start", [=] { r->check(Projects::get().all().empty(), "starts with no project"); return true; });
    // New project wizard
    r->add("new project", [=] { return r->click("ToolButton2"); });
    r->add("wizard: pick driver", [=] {
        auto *t = r->find<QTreeWidget>("treeDrivers");
        if (!t) return false;
        auto items = t->findItems("12W4-D4", Qt::MatchExactly | Qt::MatchRecursive);
        r->check(!items.isEmpty(), "driver tree lists JL Audio 12W4-D4");
        if (items.isEmpty()) return true;
        t->scrollToItem(items[0]);
        QRect rc = t->visualItemRect(items[0]);
        QTest::mouseClick(t->viewport(), Qt::LeftButton, {}, rc.center());
        return true;
    });
    for (int k = 0; k < 3; ++k) r->add(QString("wizard: next %1").arg(k + 1), [=] { return r->click("btnNext"); });
    r->add("wizard: project info", [=] {
        auto *e = r->find<QLineEdit>("edProjectName");
        if (!e) return r->click("btnNext") && false;
        e->selectAll();
        QTest::keyClicks(e, "Click test");
        return true;
    });
    r->add("wizard: finish", [=] { return r->click("btnNext"); });
    r->add("project created", [=] {
        if (QApplication::activeModalWidget()) return false;
        auto &all = Projects::get().all();
        r->check(all.size() == 1, "wizard created one project");
        if (all.empty()) return true;
        r->check(all[0]->name() == "Click test", "project name from the wizard: " + all[0]->name());
        r->check(all[0]->p.box.type == wisd::BoxType::Vented, "EBP 55.4 -> vented box");
        r->check(r->curvePixels() > 200, QString("curve drawn (%1 px)").arg(r->curvePixels()));
        return true;
    });
    // Box tab: change the volume
    r->add("box tab", [=] { return r->click("btnBox"); });
    r->add("set volume 80 l", [=, &vrBefore] {
        OpenProject *p = Projects::get().active();
        if (!p) return true;
        vrBefore = p->p.box.Vr;
        int before = r->curvePixels();
        Q_UNUSED(before);
        if (!r->type("ReVolume", "80")) return false;
        auto *unit = r->find<QLabel>("lblReVolume");
        QString u = unit ? unit->text() : QString();
        double want = u.startsWith("ft") ? 80 * 0.028316846592 : (u == "l" || u == "L") ? 0.080 : u.startsWith("m") ? 80 : u.startsWith("in") ? 80 * 1.6387064e-5 : -1;
        r->check(qAbs(p->p.box.Vr - want) < 1e-6 * qMax(1.0, want), QString("typing 80 %1 gives Vr = %2 m3").arg(u).arg(p->p.box.Vr));
        r->check(p->p.modified, "project marked modified");
        if (auto *alt = r->find<QLineEdit>("ReVolumeAlt")) {
            auto *altLbl = r->find<QLabel>("lblReVolumeAlt");
            QString au = altLbl ? altLbl->text() : QString();
            bool altOk = (u == "L") ? (au == QStringLiteral("ft\u00B3") && qAbs(alt->text().toDouble() - 2.825) < 0.02)
                                    : (au == QStringLiteral("L") && qAbs(alt->text().toDouble() - 80.0) < 0.2);
            r->check(altOk, QString("companion volume synced live (%1 %2)").arg(alt->text(), au));
            r->type("ReVolumeAlt", "3.5");
            double wantAlt = (au == QStringLiteral("L")) ? 0.0035 : (3.5 / 35.3147);
            auto *prim = r->find<QLineEdit>("ReVolume");
            r->check(qAbs(p->p.box.Vr - wantAlt) < 1e-4 && prim && !prim->text().startsWith("80"),
                     QString("editing companion updates Vr=%1 m3 and primary=%2").arg(p->p.box.Vr).arg(prim ? prim->text() : QString()));
            r->type("ReVolume", "80");
        }
        return true;
    });
    r->add("vents tab", [=] { return r->click("btnVents"); });
    r->add("driver tab for 2 subs", [=] { return r->click("btnDriver"); });
    r->add("set 2 drivers", [=] {
        if (auto *sd = r->find<QComboBox>("sDrivers")) {
            sd->setCurrentText(QStringLiteral("2"));
            emit sd->textActivated(QStringLiteral("2"));
        }
        return true;
    });
    r->add("box simulator tab", [=] { return r->click("btnBoxSimulator"); });
    r->add("box simulator apply vents", [=] {
        auto *pf = r->find<QWidget>("pnlProjectFrame");
        r->check(pf && pf->height() >= 400, QString("Box Simulator expands bottom panel height (%1 px)").arg(pf ? pf->height() : -1));
        auto *ba = r->find<QAbstractButton>("btnApplyAeroVent");
        auto *bs = r->find<QAbstractButton>("btnApplySlotVent");
        auto *cbShape = r->find<QComboBox>("cbBoxShape");
        auto *spTop = r->find<QDoubleSpinBox>("spTopDepthIn");
        if (!ba || !bs) return false;
        r->check(ba->isEnabled() && bs->isEnabled(), "Box Simulator suggests practical Aero & Slot vents");
        bs->click();
        OpenProject *p = Projects::get().active();
        r->check(p && p->p.box.Nd == 2, QString("Box Simulator tracks 2 drivers (Nd=%1)").arg(p ? p->p.box.Nd : 0));
        r->check(p && p->p.box.rearVent.shape == 2 && p->p.box.rearVent.length >= 0.04 && p->p.box.rearVent.length <= 1.35,
                 QString("applied Slot vent: %1 x %2 in, L = %3 in")
                     .arg(p ? p->p.box.rearVent.dia1 / 0.0254 : 0, 0, 'f', 2)
                     .arg(p ? p->p.box.rearVent.dia2 / 0.0254 : 0, 0, 'f', 2)
                     .arg(p ? p->p.box.rearVent.length / 0.0254 : 0, 0, 'f', 2));
        ba->click();
        r->check(p && p->p.box.rearVent.shape == 1 && p->p.box.rearVent.length >= 0.04 && p->p.box.rearVent.length <= 0.90,
                 QString("applied Aero vent: %1 x Ø%2 in, L = %3 in")
                     .arg(p ? p->p.box.rearVent.num : 0)
                     .arg(p ? p->p.box.rearVent.dia1 / 0.0254 : 0, 0, 'f', 2)
                     .arg(p ? p->p.box.rearVent.length / 0.0254 : 0, 0, 'f', 2));
        if (cbShape && spTop) {
            cbShape->setCurrentIndex(1); // Back Taper (Wedge)
            QApplication::processEvents();
            r->check(spTop->isEnabled(), QString("Back Taper unlocks customizable Top Depth (%1 in)").arg(spTop->value(), 0, 'f', 1));
            r->shot("box_simulator_back_taper");
            cbShape->setCurrentIndex(2); // Front Taper (Wedge)
            QApplication::processEvents();
            r->shot("box_simulator_front_taper");
            cbShape->setCurrentIndex(0); // Back to Rectangular
        }
        return r->click("btnDriver");
    });
    r->add("box simulator collapsed", [=] {
        auto *pf = r->find<QWidget>("pnlProjectFrame");
        r->check(pf && pf->height() <= 280, QString("switching away collapses bottom panel (%1 px)").arg(pf ? pf->height() : -1));
        if (auto *sd = r->find<QComboBox>("sDrivers")) {
            sd->setCurrentText(QStringLiteral("1"));
            emit sd->textActivated(QStringLiteral("1"));
        }
        return true;
    });
    // every graph type
    r->add("graph types", [=] {
        QMenu *m = r->main->findChild<QMenu *>("popPlotType");
        if (!m) { m = nullptr; for (QWidget *w : QApplication::allWidgets()) if (w->objectName() == "popPlotType") m = qobject_cast<QMenu *>(w); }
        r->check(m, "plot type menu exists");
        if (!m) return true;
        int drawn = 0, total = 0;
        QStringList empty;
        for (QAction *a : m->actions()) {
            if (a->isSeparator()) continue;
            a->trigger();
            QApplication::processEvents();
            ++total;
            int px = r->curvePixels();
            if (px > 30) ++drawn; else empty << a->text();
            if (!r->shotDir.isEmpty()) r->main->grab().save(QString("%1/graph_%2.png").arg(r->shotDir).arg(a->property("tag").toInt(), 2, 10, QChar('0')));
        }
        r->check(drawn >= total - 6, QString("%1 of %2 graph types draw a curve; empty: %3").arg(drawn).arg(total).arg(empty.join(", ")));
        m->actions().first()->trigger();
        return true;
    });
    // save, close, reopen
    r->add("save", [=] { return r->click("ToolButton5"); });
    r->add("save dialog", [=] { return r->fileDialog(wpr); });
    r->add("saved", [=] {
        if (QApplication::activeModalWidget()) return false;
        r->check(QFile::exists(wpr), "project file written");
        QFile f(wpr);
        f.open(QIODevice::ReadOnly);
        QByteArray t = f.readAll();
        r->check(t.contains("[Box]") && t.contains("[Driver]") && t.contains("[VentRear]"), ".wpr has Box, Driver and VentRear sections");
        r->check(!Projects::get().active()->p.modified, "saved project is not modified");
        vrSaved = Projects::get().active()->p.box.Vr;
        return true;
    });
    r->add("close project", [=] {
        r->main->findChild<QAction *>("actCloseProject")->trigger();
        r->check(Projects::get().all().empty(), "project closed");
        return true;
    });
    r->add("open project", [=] { return r->click("ToolButton1"); });
    r->add("open dialog", [=] { return r->fileDialog(wpr); });
    r->add("reopened", [=] {
        if (QApplication::activeModalWidget()) return false;
        auto &all = Projects::get().all();
        r->check(all.size() == 1, "project reopened");
        if (all.empty()) return true;
        r->check(qAbs(all[0]->p.box.Vr - vrSaved) < 1e-9, QString("reopened Vr = %1 m3").arg(all[0]->p.box.Vr));
        r->check(r->curvePixels() > 200, "curve drawn after reopening");
        return true;
    });
    // copy project from the list's popup
    r->add("copy project", [=] {
        QAction *a = nullptr;
        for (QAction *x : r->main->findChildren<QAction *>()) if (x->objectName() == "MenuItem1" && x->text() == "Copy project") a = x;
        if (!a) for (QWidget *w : QApplication::allWidgets()) if (auto *m = qobject_cast<QMenu *>(w)) for (QAction *x : m->actions()) if (x->text() == "Copy project") a = x;
        r->check(a, "Copy project menu item");
        if (a) a->trigger();
        r->check(Projects::get().all().size() == 2, "copy added");
        if (Projects::get().all().size() == 2) r->check(Projects::get().all()[1]->name() == "Copy of Click test", "copy is named " + Projects::get().all()[1]->name());
        return true;
    });
    // curve color selection by clicking the inline color dot
    r->add("pick project color", [=] {
        auto *lb = r->find<QListWidget>("lbProjects");
        if (!lb || lb->count() < 2) return false;
        QListWidgetItem *it = lb->item(1);
        QStyleOptionViewItem opt;
        opt.initFrom(lb);
        opt.rect = lb->visualItemRect(it);
        opt.features |= QStyleOptionViewItem::HasCheckIndicator;
        opt.checkState = it->checkState();
        QRect tr = lb->style()->subElementRect(QStyle::SE_ItemViewItemText, &opt, lb);
        QPoint dotPt(tr.left() + 8, tr.center().y());
        QTimer::singleShot(0, qApp, [lb, dotPt] {
            QTest::mouseClick(lb->viewport(), Qt::LeftButton, {}, dotPt);
        });
        return true;
    });
    r->add("color dialog", [=] {
        auto *cd = qobject_cast<QColorDialog *>(QApplication::activeModalWidget());
        if (!cd) return false;
        cd->setCurrentColor(QColor(220, 40, 40));
        QTimer::singleShot(0, cd, [cd] { QMetaObject::invokeMethod(cd, "accept", Qt::QueuedConnection); });
        return true;
    });
    r->add("color updated", [=] {
        if (QApplication::activeModalWidget()) return false;
        auto &all = Projects::get().all();
        bool ok = all.size() == 2 && all[1]->color() == QColor(220, 40, 40);
        r->check(ok, QString("clicking dot updates project color (%1)").arg(all.size() == 2 ? all[1]->color().name() : QString()));
        r->check(r->curvePixels() > 200, QString("curve redrawn in new color (%1 px)").arg(r->curvePixels()));
        return true;
    });
    // filters
    r->add("filters tab", [=] { return r->click("btnFilters"); });
    r->add("add filter", [=] { return r->click("btnAddEq"); });
    r->add("filter editor", [=] {
        auto *cb = r->find<QComboBox>("cbType");
        if (!cb) return false;
        cb->setCurrentIndex(qMin(1, cb->count() - 1));
        return r->click("btnAdd");
    });
    r->add("filter added", [=] {
        if (QApplication::activeModalWidget()) return false;
        auto *l = r->find<QListWidget>("lstEQS");
        r->check(l && l->count() == 1, QString("filter list has %1 item(s): %2").arg(l ? l->count() : -1).arg(l && l->count() ? l->item(0)->text() : QString()));
        r->check(Projects::get().active() && Projects::get().active()->filters.size() == 1, "filter is in the project");
        return true;
    });
    // driver editor
    r->add("driver editor", [=] { return r->click("ToolButton7"); });
    r->add("driver editor: load", [=] {
        if (!r->find<QWidget>("pgDriverData")) return false;
        return r->click("btnLoad");
    });
    r->add("driver editor: load dialog", [=] { return r->fileDialog(AppEnv::get().driversDir + "/JL Audio 12W4-D4.wdr"); });
    r->add("driver editor: values", [=] {
        if (qobject_cast<QFileDialog *>(QApplication::activeModalWidget())) return false;
        QApplication::processEvents();
        auto *fs = r->find<QLineEdit>("edBrand");
        r->check(fs && fs->text() == "JL Audio", "brand shown: " + (fs ? fs->text() : QString()));
        return true;
    });
    r->add("driver editor: parameters tab", [=] {
        auto *t = r->find<QTabWidget>("pgDriverData");
        if (!t) return false;
        t->setCurrentIndex(1);
        auto *fs = r->find<QLineEdit>("edFs");
        r->check(fs && fs->text().startsWith("23.1"), "Fs shown: " + (fs ? fs->text() : QString()));
        return true;
    });
    r->add("driver editor: close", [=] {
        auto *b = r->find<QAbstractButton>("btnClose");
        if (!b) return false;
        QTimer::singleShot(0, qApp, [b] { QTest::mouseClick(b, Qt::LeftButton); });
        return true;
    });
    // options
    r->add("options", [=] { return r->click("ToolButton3"); });
    r->add("options shown", [=] {
        auto *u = r->find<QLineEdit>("edUserName");
        if (!u && !r->find<QWidget>("Button1")) return false;
        r->check(true, "options dialog open");
        return true;
    });
    r->add("options cancel", [=] { return r->click("Button1"); });
    // about
    r->add("about", [=] {
        if (QApplication::activeModalWidget()) return false;
        QAction *a = r->main->findChild<QAction *>("actAbout");
        QTimer::singleShot(0, qApp, [a] { a->trigger(); });
        return true;
    });
    r->add("about shown", [=] {
        auto *b = r->find<QAbstractButton>("TBXButton1");
        if (!b) return false;
        r->check(true, "about window open");
        QTimer::singleShot(0, qApp, [b] { QTest::mouseClick(b, Qt::LeftButton); });
        return true;
    });
    // close all without saving
    r->add("quit", [=] {
        for (auto &p : Projects::get().all()) p->p.modified = false;
        return true;
    });

    QObject::connect(&r->timer, &QTimer::timeout, r, [r] { r->tick(); });
    r->timer.start(qEnvironmentVariableIntValue("WINISD_STEP_MS") > 0 ? qEnvironmentVariableIntValue("WINISD_STEP_MS") : 400);
    return r->main;   // the runner quits the app itself (no WINISD_SHOT for this hook)
}
TestHooks::Add hook("clickthrough", clickthrough);
}  // namespace

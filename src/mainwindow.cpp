#include "mainwindow.h"
#include "ui/appenv.h"
#include "ui/audioout.h"
#include "ui/drivereditor.h"
#include "ui/imageimport.h"
#include "ui/plotwindow.h"
#include "ui/projectdoc.h"
#include "ui/projectmanager.h"
#include "ui/theme.h"
#include <QApplication>
#include <QClipboard>
#include <QCloseEvent>
#include <QCoreApplication>
#include <QDesktopServices>
#include <QDir>
#include <QFileDialog>
#include <QFileInfo>
#include <QLabel>
#include <QMessageBox>
#include <QMimeData>
#include <QPainter>
#include <QPainterPath>
#include <QPlainTextEdit>
#include <QSettings>
#include <QShortcut>
#include <QToolButton>
#include <QTimer>
#include <QUrl>

// The project frame and the dialogs are wired in their own units; they join when present.
#if __has_include("ui/projectframe.h")
#include "ui/projectframe.h"
#define HAVE_PROJECTFRAME 1
#endif
#if __has_include("ui/newproject.h")
#include "ui/newproject.h"
#define HAVE_NEWPROJECT 1
#endif
#if __has_include("ui/options.h")
#include "ui/options.h"
#define HAVE_OPTIONS 1
#endif
#if __has_include("ui/about.h")
#include "ui/about.h"
#define HAVE_ABOUT 1
#endif

static QString versionNumber() {
    QSettings v(":/version.ini", QSettings::IniFormat);
    return v.value("Version/Number", "0.7.0.950").toString();
}

static QIcon makeImageImportIcon() {
    return wisd::ui::vectorIcon(wisd::ui::IconId::ImportImage, QColor(45, 55, 72), 22);
}

// 0x446d60 FormCreate
MainWindow::MainWindow() {
    m_main = new LclForm("TfrmMain", nullptr, this);
    QWidget *r = m_main->root();
    r->setParent(this);
    setWindowTitle(QStringLiteral("Helmholtz"));
    resize(1140, 780);
    setAcceptDrops(true);   // AllowDropFiles

    // Widen the Projects sidebar so full driver/project names don't clip, and keep it resizable
    if (auto *pmPanel = m_main->w<QWidget>("pnlProjectManagerFrame")) {
        pmPanel->setMinimumWidth(195);
        pmPanel->resize(235, pmPanel->height());
        if (LclInfo *i = lclInfo(pmPanel)) i->design.setWidth(235);
    }
    if (auto *pfPanel = m_main->w<QWidget>("pnlProjectFrame")) {
        if (LclInfo *i = lclInfo(pfPanel)) i->design.setHeight(262);
        pfPanel->resize(pfPanel->width(), 262);
    }
    // Style the top-right cursor readout badge with tabular numerals and subtle pill backing
    if (auto *p2 = m_main->w<LclPanel>("Panel2")) {
        p2->fill = QColor(240, 243, 247);
        p2->setFrameStyle(QFrame::StyledPanel | QFrame::Plain);
        if (LclInfo *i = lclInfo(p2)) i->design.setWidth(160);
        p2->resize(160, p2->height());
    }
    for (const char *rn : {"lblPlotFrequency", "lblPlotValue"}) {
        if (auto *lbl = m_main->w<QLabel>(rn)) {
            lbl->setFont(wisd::ui::tabularFont(lbl->font()));
            lbl->setStyleSheet(QStringLiteral("color: #1f2328; font-weight: 500; padding-right: 6px;"));
        }
    }
    if (auto *sh = dynamic_cast<LclShape *>(m_main->obj("Shape1"))) {
        sh->brush = QColor(248, 249, 251);
        sh->pen = QColor(223, 227, 232);
    }

    m_plotFrame = new LclForm("TframePlotWindow", m_main->w<QWidget>("pnlPlotFrame"), this);
    m_manager = new LclForm("TframeProjectManager", m_main->w<QWidget>("pnlProjectManagerFrame"), this);
    m_projectFrame = new LclForm("TframeProject", m_main->w<QWidget>("pnlProjectFrame"), this);
    m_plot = new PlotWindow(m_plotFrame);
    m_list = new ProjectManagerFrame(m_manager);
#ifdef HAVE_PROJECTFRAME
    m_project = new ProjectFrame(m_projectFrame);
    m_project->onBoxSimChanged = [this](bool active) {
        if (m_boxSimActive == active) return;
        m_boxSimActive = active;
        updateProjectPanelHeight();
    };
    m_project->show(nullptr);
#endif

    // plot readout -> toolbar labels; mouse -> signal generator frequency
    m_plot->onReadout = [this](const wisd::PlotReadout &rd) {
        m_main->w<QLabel>("lblPlotFrequency")->setText(rd.valid ? rd.frequencyText : "-");
        m_main->w<QLabel>("lblPlotValue")->setText(rd.valid ? rd.valueText : "-");
    };
    m_plot->onSignalFrequency = [this](double f) { m_list->setSignalFrequency(f); };
    m_list->onSignal = [](bool on, double f) { SignalAudio::get().set(on, f); };

    for (QAction *a : {m_main->action("actOptions"), m_main->action("actOpenProject"), m_main->action("actNewProject"),
                       m_main->action("actDatabaseMaintenance"), m_main->action("actSaveProject"), m_main->action("actSaveAll"),
                       m_main->action("actSaveAs"), m_main->action("actCloseProject"), m_main->action("actAbout")})
        if (a) addAction(a);   // window-wide shortcuts

    // 0x447690
    connect(m_main->action("actDatabaseMaintenance"), &QAction::triggered, this, [] { DriverEditor::instance()->open(nullptr); });
    // 0x447650
    connect(m_main->action("actNewProject"), &QAction::triggered, this, &MainWindow::newProject);

    // Import TS parameters from image (toolbar button + Cmd+Shift+I + Cmd+V clipboard image)
    auto *actImportImage = new QAction(makeImageImportIcon(), QStringLiteral("Import from image"), this);
    actImportImage->setObjectName(QStringLiteral("actImportImage"));
    actImportImage->setToolTip(QStringLiteral("Import TS parameters from image (⌘⇧I)"));
    actImportImage->setShortcut(QKeySequence(QStringLiteral("Ctrl+Shift+I")));
    addAction(actImportImage);
    connect(actImportImage, &QAction::triggered, this, [this] { importFromImage(); });
    if (auto *tb = m_main->w<LclPanel>("ToolBar1")) {
        auto *btn = new LclToolButton(tb);
        btn->setObjectName(QStringLiteral("btnImportImage"));
        btn->flat = true;
        btn->setAutoRaise(true);
        btn->setIconSize(QSize(22, 22));
        btn->setDefaultAction(actImportImage);
        btn->setToolButtonStyle(Qt::ToolButtonIconOnly);
        auto *info = new LclInfo;
        info->design = QRect(65, 0, 32, 36);
        info->align = QStringLiteral("alNone");
        btn->setProperty("lclInfo", QVariant::fromValue<void *>(info));
        tb->relayout();
    }
    auto *pasteImgShortcut = new QShortcut(QKeySequence::Paste, this);
    connect(pasteImgShortcut, &QShortcut::activated, this, [this] {
        QWidget *fw = QApplication::focusWidget();
        if (qobject_cast<QLineEdit *>(fw) || qobject_cast<QPlainTextEdit *>(fw)) return;
        const QClipboard *cb = QApplication::clipboard();
        if (!cb || !cb->mimeData()) return;
        if (cb->mimeData()->hasImage()) {
            QImage img = cb->image();
            if (!img.isNull()) importFromImage(img);
        } else if (cb->mimeData()->hasUrls()) {
            for (const QUrl &u : cb->mimeData()->urls()) {
                if (u.isLocalFile() && ImageImport::isSupportedImageFile(u.toLocalFile())) {
                    importFromImage({}, u.toLocalFile());
                    return;
                }
            }
        }
    });
    // 0x447640
    connect(m_main->action("actOptions"), &QAction::triggered, this, [this] {
#ifdef HAVE_OPTIONS
        if (OptionsDialog::run(this, AppEnv::get().settings)) {
            AppEnv::get().applySettings();
            m_plot->applySettings();
            m_plot->replot();
        }
#endif
    });
    // 0x447200
    connect(m_main->action("actAbout"), &QAction::triggered, this, [this] {
#ifdef HAVE_ABOUT
        AboutDialog::show(this);
#endif
    });
    // 0x447660
    connect(m_main->action("actOpenProject"), &QAction::triggered, this, [this] {
        QString fn = QFileDialog::getOpenFileName(this, "Select project to open", AppEnv::get().projectsDir,
                                                  "Project files (*.wpr)");
        if (!fn.isEmpty()) openProject(fn);
    });
    // 0x447950
    connect(m_main->action("actSaveProject"), &QAction::triggered, this, [this] {
        if (auto *p = Projects::get().active()) saveProject(p);
    });
    // 0x4472f0
    connect(m_main->action("actSaveAll"), &QAction::triggered, this, [this] {
        for (auto &p : Projects::get().all())
            if (p->p.modified) saveProject(p.get());
    });
    // 0x447350
    connect(m_main->action("actSaveAs"), &QAction::triggered, this, [this] {
        OpenProject *p = Projects::get().active();
        if (!p) return;
        if (p->p.fileName.empty()) { m_main->action("actSaveProject")->trigger(); return; }
        QString fn = QFileDialog::getSaveFileName(this, "Save project...", AppEnv::get().projectsDir,
                                                  "Projects (*.wpr)");
        if (fn.isEmpty()) return;
        if (!fn.endsWith(".wpr", Qt::CaseInsensitive)) fn += ".wpr";
        if (Projects::get().byPath(fn)) { QMessageBox::information(this, "Helmholtz", "Project with given name is already open!"); return; }
        p->save(fn);
        m_list->refresh();
        updateActions();
    });
    // 0x447220
    connect(m_main->action("actCloseProject"), &QAction::triggered, this, [this] {
        OpenProject *p = Projects::get().active();
        if (!p) return;
        if (p->p.modified) {
            auto r = QMessageBox::question(this, "Save changes before closing?",
                                           "Yes to Save, No to lose changes and close, Cancel to not to take any action",
                                           QMessageBox::Yes | QMessageBox::No | QMessageBox::Cancel);
            if (r == QMessageBox::Cancel) return;
            if (r == QMessageBox::Yes) saveProject(p);
        }
        Projects::get().remove(p);
    });

    // toolbar: Open project drop-down lists the project folder (0x4476f0, popOpenProjectPopup)
    if (QMenu *m = m_main->menu("popOpenProject")) connect(m, &QMenu::aboutToShow, this, &MainWindow::fillOpenProjectMenu);
    // plot type menu (0x4478f0): the button caption follows the chosen item
    if (QMenu *m = m_main->menu("popPlotType"))
        for (QAction *a : m->actions()) {
            if (a->isSeparator()) continue;
            connect(a, &QAction::triggered, this, [this, a] {
                m_main->w<QToolButton>("btnPlotType")->setText(a->text());
                m_plot->setPlotType(a->property("tag").toInt());
            });
        }
    if (auto *b = m_main->w<QToolButton>("btnPlotType")) {
        b->setPopupMode(QToolButton::InstantPopup);
        b->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);
    }
    // help menu (MenuItem29/31/33/35)
    auto link = [this](const char *item, QUrl url) {
        if (auto *a = qobject_cast<QAction *>(m_main->obj(item))) connect(a, &QAction::triggered, this, [url] { QDesktopServices::openUrl(url); });
    };
    const QString appDir = QCoreApplication::applicationDirPath();
    const QString winHelp = appDir + "/help/index.html";
    const QString macHelp = appDir + "/../Resources/help/index.html";
    link("MenuItem29", QUrl::fromLocalFile(QFileInfo::exists(winHelp) ? winHelp : macHelp));
    link("MenuItem31", QUrl("http://www.linearteam.org/"));
    link("MenuItem33", QUrl("http://www.facebook.com/WinISD/"));
    link("MenuItem35", QUrl("http://www.linearteam.org/winisd/donations"));

    auto &pj = Projects::get();
    connect(&pj, &Projects::listChanged, this, &MainWindow::updateActions);
    connect(&pj, &Projects::activeChanged, this, [this](OpenProject *p) {
#ifdef HAVE_PROJECTFRAME
        m_project->show(p);
#endif
        updateActions();
    });
    connect(&pj, &Projects::projectChanged, this, &MainWindow::updateActions);
    updateActions();
    // no control starts focused (the Mac would ring the first combo box on the panel)
    r->setFocusPolicy(Qt::ClickFocus);
    QTimer::singleShot(0, r, [r] { r->setFocus(); });
}

void MainWindow::newProject() {
#ifdef HAVE_NEWPROJECT
    if (auto p = NewProjectWizard::run(this)) Projects::get().add(std::move(p));
#endif
}

void MainWindow::importFromImage(const QImage &img, const QString &path) {
    if (auto p = ImageImport::run(this, img, path)) {
        Projects::get().add(std::move(p));
        m_list->refresh();
        updateActions();
    }
}

// 0x467c50: action states
void MainWindow::updateActions() {
    auto &pj = Projects::get();
    OpenProject *a = pj.active();
    bool anyModified = false;
    for (auto &p : pj.all()) anyModified |= p->p.modified;
    m_main->action("actSaveProject")->setEnabled(a && a->p.modified);
    m_main->action("actSaveAll")->setEnabled(anyModified);
    m_main->action("actCloseProject")->setEnabled(a);
    m_main->action("actSaveAs")->setEnabled(a);
}

// 0x446be0
bool MainWindow::saveProject(OpenProject *p) {
    QString fn = p->path();
    if (fn.isEmpty()) {
        fn = QFileDialog::getSaveFileName(this, "Save project...", AppEnv::get().projectsDir + "/" + p->name() + ".wpr",
                                          "Projects (*.wpr)");
        if (fn.isEmpty()) return false;
        if (!fn.endsWith(".wpr", Qt::CaseInsensitive)) fn += ".wpr";
    }
    bool ok = p->save(fn);
    m_list->refresh();
    updateActions();
    return ok;
}

// 0x446cd0
void MainWindow::openProject(const QString &path) {
    QString abs = QFileInfo(path).absoluteFilePath();
    if (Projects::get().byPath(abs)) {
        QMessageBox::information(this, "Helmholtz", "Project is already opened!");
        return;
    }
    auto p = std::make_unique<OpenProject>();
    if (!p->load(abs)) {
        QMessageBox::warning(this, "Helmholtz", "Could not open " + abs);
        return;
    }
    Projects::get().add(std::move(p));
}

// 0x4476f0: one item per *.wpr in the projects folder, without extension
void MainWindow::fillOpenProjectMenu() {
    QMenu *m = m_main->menu("popOpenProject");
    m->clear();
    QDir d(AppEnv::get().projectsDir);
    for (const QFileInfo &fi : d.entryInfoList({"*.wpr"}, QDir::Files, QDir::Name)) {
        QString path = fi.absoluteFilePath();
        m->addAction(fi.completeBaseName(), this, [this, path] { openProject(path); });
    }
}

void MainWindow::updateProjectPanelHeight() {
    if (auto *pfPanel = m_main->w<QWidget>("pnlProjectFrame")) {
        const int h = m_boxSimActive ? qBound(380, height() * 58 / 100, 490) : 262;
        if (LclInfo *i = lclInfo(pfPanel)) i->design.setHeight(h);
        pfPanel->resize(pfPanel->width(), h);
        if (auto *lp = qobject_cast<LclPanel *>(m_main->root())) lp->relayout();
    }
}

void MainWindow::resizeEvent(QResizeEvent *) {
    m_main->root()->setGeometry(rect());
    if (m_boxSimActive) updateProjectPanelHeight();
}

// 0x447440
void MainWindow::closeEvent(QCloseEvent *e) {
    bool any = false;
    for (auto &p : Projects::get().all()) any |= p->p.modified;
    if (any && !qEnvironmentVariableIsSet("WINISD_SHOT")) {   // screenshots quit without asking
        auto r = QMessageBox::question(this, "Save changes before exiting?",
                                       "Yes to Save All before exiting, No to lose changes and exit, Cancel to return to program",
                                       QMessageBox::Yes | QMessageBox::No | QMessageBox::Cancel);
        if (r == QMessageBox::Cancel) { e->ignore(); return; }
        if (r == QMessageBox::Yes) m_main->action("actSaveAll")->trigger();
    }
    e->accept();
}

void MainWindow::dragEnterEvent(QDragEnterEvent *e) {
    if (e->mimeData()->hasUrls() || e->mimeData()->hasImage()) e->acceptProposedAction();
}
void MainWindow::dropEvent(QDropEvent *e) {
    if (e->mimeData()->hasImage()) {
        QImage img = qvariant_cast<QImage>(e->mimeData()->imageData());
        if (!img.isNull()) {
            importFromImage(img);
            return;
        }
    }
    for (const QUrl &u : e->mimeData()->urls()) {
        if (!u.isLocalFile()) continue;
        QString local = u.toLocalFile();
        if (ImageImport::isSupportedImageFile(local)) importFromImage({}, local);
        else openProject(local);
    }
}

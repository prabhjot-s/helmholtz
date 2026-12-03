#include "newproject.h"
#include "../lcl.h"
#include "../testhooks.h"
#include "appenv.h"
#include "drivereditor.h"
#include "imageimport.h"
#include "parerrors.h"
#include "theme.h"
#include "unithelper.h"
#include <QAbstractButton>
#include <QApplication>
#include <QComboBox>
#include <QDir>
#include <QEventLoop>
#include <QFileDialog>
#include <QFileInfo>
#include <QKeyEvent>
#include <QLabel>
#include <QLineEdit>
#include <QMessageBox>
#include <QPainterPath>
#include <QPainter>
#include <QPlainTextEdit>
#include <QRadioButton>
#include <QTabWidget>
#include <QTreeWidget>
#include <cmath>

using namespace wisd;

namespace {

QString latin1(const std::string &s) { return QString::fromLatin1(s.data(), int(s.size())); }

// ---------------------------------------------------------------------------------------------
// TDBHandler (DAT_00641cd0): every *.wdr of Settings.DriversDir loaded once into a driver object.
struct DriverDB {
    std::vector<std::unique_ptr<Driver>> drivers;   // +0x10 TObjectList
    std::vector<QString> files;                     // TDriverObject +0xc file name (0x4613e0)
    bool loaded = false;                            // +0x08

    // 0x452130 / 0x452140
    void ensureLoaded() {
        if (loaded) return;
        drivers.clear();                            // 0x452110
        files.clear();
        QDir dir(AppEnv::get().driversDir);        // +0x0c (0x452550 from Settings.DriversDir)
        // FindFirst(dir + '*.wdr', faAnyFile). ASSUMED: NTFS returns names in case-insensitive
        // alphabetical order; QDir is told to sort that way.
        QStringList names = dir.entryList({"*.wdr"}, QDir::Files, QDir::Name | QDir::IgnoreCase);
        for (const QString &n : names) {
            auto d = std::make_unique<Driver>(AppEnv::get().air);
            QString path = dir.filePath(n);
            d->loadWdr(path.toStdString(), AppEnv::get().air);   // 0x4541f0 (TIniFile, no result check)
            drivers.push_back(std::move(d));
            files.push_back(path);
        }
        loaded = true;
    }
    // 0x452420: tree = brand nodes (first appearance order) with the models under them; the
    // model node's Data is the driver object. Supports optional real-time brand/model search filter.
    void fillTree(QTreeWidget *t, const QString &filter = QString()) {
        ensureLoaded();
        t->clear();
        QString q = filter.trimmed();
        QHash<QString, QTreeWidgetItem *> brands;   // TStringList IndexOf (case-insensitive by default)
        for (int i = 0; i < int(drivers.size()); ++i) {
            QString brand = latin1(drivers[i]->brand);
            QString model = latin1(drivers[i]->model);
            if (!q.isEmpty()) {
                QString full = brand + QLatin1Char(' ') + model;
                if (!full.contains(q, Qt::CaseInsensitive)) continue;
            }
            QTreeWidgetItem *&node = brands[brand.toLower()];
            if (!node) {
                node = new QTreeWidgetItem(t, {brand});
                node->setData(0, Qt::UserRole, -1);
                if (!q.isEmpty()) node->setExpanded(true);
            }
            auto *it = new QTreeWidgetItem(node, {model});
            it->setData(0, Qt::UserRole, i);
        }
    }
};
DriverDB &db() {
    static DriverDB d;
    return d;
}

// ---------------------------------------------------------------------------------------------
class Wizard : public QObject {
public:
    LclForm *f;
    QWidget *win;
    QTabWidget *pc;
    QTreeWidget *tree;
    QLineEdit *edFilter = nullptr;
    LclPanel *status;
    UnitHelper units;                     // +0x574
    PassiveRadiator pr;                   // +0x56c TPassiveRadiator
    std::unique_ptr<Driver> drv;          // +0x570 the selected driver (a copy)
    double ebp = 0;                       // +0x578
    QTreeWidgetItem *hintNode = nullptr;  // +0x568
    std::unique_ptr<OpenProject> result;
    QEventLoop *loop = nullptr;

    Wizard();
    template <class T> T *w(const char *n) const { return f->w<T>(n); }
    QAbstractButton *btnNext() const { return w<QAbstractButton>("btnNext"); }
    QAbstractButton *btnPrev() const { return w<QAbstractButton>("btnPrev"); }
    Driver *driver() {                    // 0x450650
        if (!drv) drv = std::make_unique<Driver>(AppEnv::get().air);
        return drv.get();
    }
    int page() const { return pc->currentIndex(); }
    int pageOf(const char *n) const { return pc->indexOf(w<QWidget>(n)); }
    void goNext(bool forward) {           // ActivePage := FindNextPage(ActivePage, forward, False)
        int n = pc->count();
        pc->setCurrentIndex((page() + (forward ? 1 : n - 1)) % n);
        if (pc->currentWidget() == w<QWidget>("tabBoxType")) boxPicture();       // tabBoxTypeShow 0x450430
        if (pc->currentWidget() == w<QWidget>("tabProjectInfo")) nameChanged();   // tabProjectInfoEnter 0x450440
    }

    void formShow();      // 0x44f940
    void finish();        // 0x44e9b0
    void next();          // 0x44f180
    void prev();          // 0x44f4b0
    void nameChanged();   // 0x44f0e0
    void boxPicture();    // 0x4502d0
    void placement(bool iso);   // 0x44f740 / 0x44f840
    void driverChanged(QTreeWidgetItem *it);   // 0x450450
    void driverLoaded();  // 0x44fb40
    void calcEBP();       // 0x44fa50
    void paintEBP(QPainter &p);   // 0x44fda0
    void close() {        // 0x43d940 Close
        win->hide();
        if (loop) loop->quit();
    }

protected:
    bool eventFilter(QObject *o, QEvent *e) override;
};

// 0x44f5c0 FormCreate
Wizard::Wizard() : f(new LclForm("TfrmNewProject", nullptr, this)), win(f->root()) {
    win->setWindowFlags(Qt::Dialog | Qt::WindowStaysOnTopHint | Qt::WindowTitleHint | Qt::WindowCloseButtonHint);
    win->setWindowModality(Qt::ApplicationModal);
    win->setFixedSize(368, 468);
    if (auto *rp = qobject_cast<LclPanel *>(win)) rp->borderWidth = 8;

    pc = w<QTabWidget>("PC");
    pc->tabBar()->hide();                 // 0x53d060(PC, False): ShowTabs := False
    pc->setDocumentMode(true);
    tree = w<QTreeWidget>("treeDrivers");
    status = w<LclPanel>("pnlDataStatus");
    status->setCursor(Qt::PointingHandCursor);
    status->captionAlign = Qt::AlignHCenter;
    if (LclInfo *si = lclInfo(status)) si->design.setHeight(24);

    // Real-time search/filter input above the driver database tree
    if (auto *tabDrv = qobject_cast<LclPanel *>(f->obj("tabDriver"))) {
        edFilter = new QLineEdit(tabDrv);
        edFilter->setObjectName(QStringLiteral("edDriverFilter"));
        edFilter->setPlaceholderText(QStringLiteral("Search drivers by brand or model…"));
        edFilter->setClearButtonEnabled(true);
        auto *fi = new LclInfo;
        fi->design = QRect(5, 28, 279, 26);
        fi->align = QStringLiteral("alTop");
        fi->bsLeft = fi->bsRight = fi->bsTop = 5;
        edFilter->setProperty("lclInfo", QVariant::fromValue<void *>(fi));
        connect(edFilter, &QLineEdit::textChanged, this, [this](const QString &q) {
            db().fillTree(tree, q);
        });
        tabDrv->relayout();
    }

    // Modernize Box Type EBP labels & segmented indicator layout without overlapping BoxPic
    if (auto *p8 = qobject_cast<LclPanel *>(f->obj("Panel8"))) {
        p8->caption = QStringLiteral("Efficiency Bandwidth (EBP)");
        p8->captionColor = QColor(87, 96, 106);
        p8->fill = Qt::transparent;
        p8->setFrameStyle(QFrame::NoFrame);
        if (LclInfo *i = lclInfo(p8)) i->design = QRect(12, 82, 186, 16);
    }
    if (auto *pnlE = qobject_cast<LclPanel *>(f->obj("pnlEBP"))) {
        pnlE->fill = Qt::transparent;
        pnlE->setFrameStyle(QFrame::NoFrame);
        if (LclInfo *i = lclInfo(pnlE)) i->design = QRect(12, 122, 176, 28);
    }
    if (auto *l7 = w<QLabel>("Label7")) {
        l7->setText(QStringLiteral("Vented / BP6th"));
        l7->setStyleSheet(QStringLiteral("color: #116329; font-size: 10px; font-weight: 600;"));
        if (LclInfo *i = lclInfo(l7)) i->design = QRect(104, 104, 86, 16);
    }
    if (auto *l8 = w<QLabel>("Label8")) {
        l8->setText(QStringLiteral("Closed / BP4th"));
        l8->setStyleSheet(QStringLiteral("color: #0969da; font-size: 10px; font-weight: 600;"));
        if (LclInfo *i = lclInfo(l8)) i->design = QRect(12, 104, 86, 16);
    }
    if (auto *lebp = w<QLabel>("lblEBP")) {
        lebp->setStyleSheet(QStringLiteral("color: #1f2328; font-weight: 600;"));
        lebp->setFont(wisd::ui::tabularFont(lebp->font()));
        if (LclInfo *i = lclInfo(lebp)) i->design = QRect(12, 154, 176, 18);
    }
    if (auto *p7 = qobject_cast<LclPanel *>(f->obj("Panel7"))) {
        p7->setFrameStyle(QFrame::NoFrame);
        p7->fill = QColor(255, 255, 255);
        if (LclInfo *i = lclInfo(p7)) i->design = QRect(212, 44, 120, 128);
    }
    if (auto *p5 = qobject_cast<LclPanel *>(f->obj("Panel5"))) {
        p5->setFrameStyle(QFrame::NoFrame);
        p5->fill = QColor(255, 255, 255);
        if (LclInfo *i = lclInfo(p5)) i->design = QRect(212, 86, 120, 118);
    }
    wisd::ui::markPrimaryButton(btnNext(), true);
    // BoxPic / PlacePic: AutoSize = True but Align = alClient with Stretch, so they keep the panel's
    // client size; the layout engine would otherwise grow the QLabel to the bitmap's size.
    for (const char *n : {"BoxPic", "PlacePic"})
        if (LclInfo *i = lclInfo(w<QLabel>(n))) i->autoSize = false;
    // dlgOpen.InitialDir := Settings.DriversDir (used in SpeedButton1Click)
    units.bind(w<QLineEdit>("edPRVas"), &pr.Vas, w<QLabel>("lblPRVas"));    // 0x469d20 (+0x38)
    units.bind(w<QLineEdit>("edPRQms"), &pr.Qms);                          // +0x28
    units.bind(w<QLineEdit>("edPRFs"), &pr.Fs, w<QLabel>("lblPRFs"));       // +0x10
    units.bind(w<QLineEdit>("edPRSd"), &pr.Sd, w<QLabel>("lblPRSd"));       // +0x30
    units.bind(w<QLineEdit>("edPRXmax"), &pr.Xmax, w<QLabel>("lblPRXmax")); // +0x40
    ebp = 0;
    pc->setCurrentWidget(w<QWidget>("tabDriver"));
    w<QComboBox>("sBoxType")->setCurrentIndex(0);
    boxPicture();                         // sBoxTypeChange 0x44f730
    placement(false);                     // rbNormalClick
    w<QComboBox>("cbDriverNum")->setCurrentIndex(0);

    connect(w<QComboBox>("sBoxType"), &QComboBox::currentIndexChanged, this, [this] { boxPicture(); });
    connect(w<QRadioButton>("rbNormal"), &QRadioButton::clicked, this, [this] { placement(false); });
    connect(w<QRadioButton>("rbIsoBarik"), &QRadioButton::clicked, this, [this] { placement(true); });
    connect(btnNext(), &QAbstractButton::clicked, this, [this] { next(); });
    connect(btnPrev(), &QAbstractButton::clicked, this, [this] { prev(); });
    connect(w<QAbstractButton>("btnAbort"), &QAbstractButton::clicked, this, [this] { close(); });   // 0x44f710
    connect(w<QLineEdit>("edProjectName"), &QLineEdit::textChanged, this, [this] { nameChanged(); });
    connect(tree, &QTreeWidget::currentItemChanged, this, [this](QTreeWidgetItem *it) { driverChanged(it); });
    connect(tree, &QTreeWidget::itemDoubleClicked, this, [this] {   // 0x450510 treeDriversDblClick
        if (drv) btnNext()->click();
    });
    tree->setMouseTracking(true);         // HotTrack; 0x450530 treeDriversMouseMove: hint = file name
    connect(tree, &QTreeWidget::itemEntered, this, [this](QTreeWidgetItem *it) {
        int i = it ? it->data(0, Qt::UserRole).toInt() : -1;
        if (i < 0) return;
        if (hintNode == it) return;
        hintNode = it;
        tree->setToolTip(QFileInfo(db().files[size_t(i)]).fileName());   // ExtractFileName(Data.FileName)
    });
    // 0x44f0a0 btnRefreshClick (button hidden in the form): reload the database, refill the tree
    connect(w<QAbstractButton>("btnRefresh"), &QAbstractButton::clicked, this, [this] {
        db().loaded = false;
        db().fillTree(tree);
    });
    // 0x4504e0 TBXButton1Click "Add New": frmMain.actDatabaseMaintenance.Execute, Close
    connect(w<QAbstractButton>("TBXButton1"), &QAbstractButton::clicked, this, [this] {
        LclForm *main = LclForm::registry().value("frmmain");
        QAction *a = main ? main->action("actDatabaseMaintenance") : nullptr;
        if (a) a->trigger();
        else DriverEditor::instance()->open(nullptr);
        close();
    });
    // 0x450210 SpeedButton1Click "Load": dlgOpen, load into the wizard's driver, then Next
    connect(w<QAbstractButton>("SpeedButton1"), &QAbstractButton::clicked, this, [this] {
        QString fn = QFileDialog::getOpenFileName(win, "Select driver to load", AppEnv::get().driversDir,
                                                  "Driver file [*.wdr] (*.wdr)");
        if (fn.isEmpty()) return;
        driver()->loadWdr(fn.toStdString(), AppEnv::get().air);
        driverLoaded();
        btnNext()->click();
    });
    // "From Image": import TS parameters from a screenshot or image file and create/render directly
    if (auto *pnl = qobject_cast<LclPanel *>(f->obj("pnlDriverButtons"))) {
        auto *btnImg = new LclToolButton(pnl);
        btnImg->setObjectName(QStringLiteral("btnWizardFromImage"));
        btnImg->setText(QStringLiteral("From Image"));
        btnImg->setToolButtonStyle(Qt::ToolButtonTextOnly);
        btnImg->setToolTip(QStringLiteral("Import TS parameters from a screenshot or image file"));
        auto *info = new LclInfo;
        info->design = QRect(5, 5, 112, 25);
        info->align = QStringLiteral("alNone");
        btnImg->setProperty("lclInfo", QVariant::fromValue<void *>(info));
        pnl->relayout();
        connect(btnImg, &QAbstractButton::clicked, this, [this] {
            if (auto p = ImageImport::run(win)) {
                result = std::move(p);
                close();
            }
        });
    }
    // 0x44f720 pnlDataStatusClick: FUN_004614f0 (TfrmParErrors) on the wizard's driver
    status->installEventFilter(this);
    if (auto *pb = qobject_cast<PaintBox *>(f->obj("pbEBP"))) pb->onPaint = [this](QPainter &p) { paintEBP(p); };
    // KeyPreview: FormKeyDown sees every key first
    win->installEventFilter(this);
    for (QWidget *c : win->findChildren<QWidget *>()) c->installEventFilter(this);
}

bool Wizard::eventFilter(QObject *o, QEvent *e) {
    if (o == status && e->type() == QEvent::MouseButtonRelease) {
        ParErrors::show(*driver());
        return true;
    }
    if (e->type() == QEvent::KeyPress) {   // 0x44fff0 FormKeyDown
        int k = static_cast<QKeyEvent *>(e)->key();
        if (k == Qt::Key_Return || k == Qt::Key_Enter) {
            if (btnNext()->isEnabled()) btnNext()->click();
            return true;
        }
        if (k == Qt::Key_Escape) { close(); return true; }
    }
    if (o == win && e->type() == QEvent::Close && loop) loop->quit();
    return QObject::eventFilter(o, e);
}

// 0x44f940 FormShow
void Wizard::formShow() {
    if (edFilter) edFilter->clear();
    db().fillTree(tree);                  // 0x452420(DB, treeDrivers.Items)
    pc->setCurrentIndex(0);
    drv.reset();                          // FreeAndNil(+0x570)
    hintNode = nullptr;
    prev();                               // btnPrevClick
    units.refresh(false);
    units.updateUnitLabels();
    btnNext()->setEnabled(false);
    w<QLabel>("lblDriver")->setText("N/A");
    status->fill = QColor(240, 243, 246);
    status->captionColor = QColor(87, 96, 106);
    status->caption = QStringLiteral("Select a driver from the database");
    status->update();
    w<QLineEdit>("edProjectName")->setText(QString());
    w<QPlainTextEdit>("edDescription")->setPlainText(QString());
    result.reset();
}

// 0x450450 treeDriversChange
void Wizard::driverChanged(QTreeWidgetItem *it) {
    int i = it ? it->data(0, Qt::UserRole).toInt() : -1;
    if (i < 0) {   // no node or no Data (a brand node)
        w<QLabel>("lblDriver")->setText("N/A");
        status->fill = QColor(240, 243, 246);
        status->captionColor = QColor(87, 96, 106);
        status->caption = QStringLiteral("Select a driver from the database");
        status->update();
        btnNext()->setEnabled(false);
        drv.reset();
        return;
    }
    *driver() = *db().drivers[size_t(i)];   // Assign (+0x70)
    driverLoaded();
}

// 0x44fb40: show the driver, set it up for the alignment code, integrity status, EBP, box type
void Wizard::driverLoaded() {
    Driver &d = *driver();
    w<QLabel>("lblDriver")->setText(latin1(d.brand) + " " + latin1(d.model));
    w<QLabel>("lblDriver")->adjustSize();   // AutoSize
    d.rSeries = 0.1;          // +0x2b0
    d.addedMass = 0;          // +0x2b8
    d.deltaT = 0;             // +0x2c0
    if (d[alfaVC] <= 0.0) d[alfaVC] = 0.0039;   // +0x130
    const Air &air = AppEnv::get().air;
    d.rhoAir = airDensity(air.humidity, air.pressure, air.tempK);   // 0x452ae0
    d.cAir = soundSpeed(d.rhoAir, air.pressure);                    // 0x452b30
    d.setupCircuit();                     // 0x45e090
    if (d.checkIntegrity()) {             // 0x45d5c0
        status->fill = QColor(218, 251, 225);
        status->captionColor = QColor(17, 99, 41);
        status->caption = QStringLiteral("✓ Driver data integrity checks OK");
    } else {
        status->fill = QColor(255, 235, 233);
        status->captionColor = QColor(207, 34, 46);
        status->caption = QStringLiteral("⚠ Driver data fails integrity check (details)");
    }
    status->update();
    calcEBP();
    w<QComboBox>("sBoxType")->setCurrentIndex(55.0 <= ebp ? 1 : 0);   // EBP >= 55: Vented
    btnNext()->setEnabled(true);
}

// 0x44fa50: EBP = Fs / Qes (Qes from Qts and Qms, Qms 4 if missing)
void Wizard::calcEBP() {
    const Driver &d = *drv;
    if (d[Fs] == 0.0) { ebp = 0; return; }
    double qes;
    if (d[Qes] == 0.0) {
        double qms = d[Qms] == 0.0 ? 4.0 : d[Qms];
        qes = 1.0 / (1.0 / d[Qts] - 1.0 / qms);
    } else {
        qes = d[Qes];
    }
    ebp = d[Fs] / qes;
}

// Segmented horizontal Closed <- EBP -> Vented indicator with live marker needle
void Wizard::paintEBP(QPainter &p) {
    if (!(0.0 < ebp)) return;
    double v = ebp;
    auto *lbl = w<QLabel>("lblEBP");
    lbl->setText(QStringLiteral("EBP = %1 Hz").arg(v, 0, 'f', 1));
    if (110.0 < v) v = 110.0;
    auto *pb = w<QWidget>("pbEBP");
    const int W = pb->width();
    const int H = pb->height();
    if (W < 20 || H < 10) return;

    p.save();
    p.setRenderHint(QPainter::Antialiasing, true);
    QRectF bar(2.0, H * 0.5 - 5.0, W - 4.0, 10.0);
    double splitX = bar.left() + bar.width() * 0.5;

    // Left half: Closed / BP4th (soft blue), Right half: Vented / BP6th (soft green)
    QPainterPath leftClip, rightClip;
    leftClip.addRoundedRect(bar, 5.0, 5.0);
    p.setClipRect(QRectF(bar.left(), bar.top(), splitX - bar.left(), bar.height()));
    p.fillPath(leftClip, QColor(219, 234, 254));
    p.setClipRect(QRectF(splitX, bar.top(), bar.right() - splitX, bar.height()));
    p.fillPath(leftClip, QColor(218, 251, 225));
    p.setClipping(false);

    p.setPen(QPen(QColor(208, 215, 222), 1.0));
    p.setBrush(Qt::NoBrush);
    p.drawRoundedRect(bar, 5.0, 5.0);

    // Threshold tick at EBP = 55
    p.setPen(QPen(QColor(140, 149, 159), 1.2));
    p.drawLine(QPointF(splitX, bar.top() - 2.0), QPointF(splitX, bar.bottom() + 2.0));

    // Active position marker
    double mx = bar.left() + (v / 110.0) * bar.width();
    QColor dotCol = (ebp >= 55.0) ? QColor(17, 99, 41) : QColor(9, 105, 218);
    p.setPen(QPen(Qt::white, 1.5));
    p.setBrush(dotCol);
    p.drawEllipse(QPointF(mx, bar.center().y()), 6.0, 6.0);
    p.restore();
}

// 0x4502d0 (sBoxTypeChange, tabBoxTypeShow): crisp vector enclosure diagram
void Wizard::boxPicture() {
    int i = w<QComboBox>("sBoxType")->currentIndex();
    if (i < 0 || i > 5) return;
    auto *pic = w<QLabel>("BoxPic");
    pic->setPixmap(wisd::ui::boxSchematic(i, pic->size()));
}

// 0x44f740 rbNormalClick / 0x44f840 rbIsoBarikClick
void Wizard::placement(bool iso) {
    w<QLabel>("lblIsoPairs")->setVisible(iso);
    auto *pic = w<QLabel>("PlacePic");
    pic->setPixmap(wisd::ui::placementSchematic(iso, pic->size()));
    auto *cb = w<QComboBox>("cbDriverNum");
    cb->clear();
    for (int n = 1; n <= 100; ++n) cb->addItem(QString::number(n));
    cb->setCurrentIndex(0);
}

// 0x44f0e0 edProjectNameChange (and tabProjectInfoEnter): validate the name (0x463ad0)
void Wizard::nameChanged() {
    QString name = w<QLineEdit>("edProjectName")->text();
    QString err;
    bool dup = false;
    // 0x4638d0: Settings.ProjectsDir + name + '.wpr' against the open projects' file names
    QString path = name;
    if (QFileInfo(path).path() == ".") path = AppEnv::get().projectsDir + "/" + path;
    if (QFileInfo(path).suffix().isEmpty()) path += ".wpr";
    for (auto &p : Projects::get().all())
        if (QString::compare(p->path(), path, Qt::CaseInsensitive) == 0) { dup = true; err = "Project with same name already open"; break; }
    bool valid = true;   // 0x4506f0: none of "*/:<>?\| (set at 0x599e90)
    for (QChar c : name)
        if (QString("\"*/:<>?\\|").contains(c)) valid = false;
    if (!valid) err = "Contains invalid characters [\\/:*?\"<>|]";
    if (name.isEmpty()) err = "Empty name not allowed";
    w<QLabel>("lblFilenameError")->setText(err);
    w<QLabel>("lblFilenameError")->adjustSize();
    btnNext()->setEnabled(!name.isEmpty() && valid && !dup);
}

// 0x44f4b0 btnPrevClick
void Wizard::prev() {
    btnNext()->setText("Next");
    btnNext()->setEnabled(true);
    if (page() != 0) {
        if (page() == pageOf("tabAlignment") && w<QComboBox>("sBoxType")->currentIndex() != 4) goNext(false);   // skip PR
        goNext(false);
    }
    if (page() == 0) btnPrev()->setEnabled(false);
}

// 0x44f180 btnNextClick
void Wizard::next() {
    btnPrev()->setEnabled(true);
    if (page() != pc->count() - 1 && btnNext()->text() != "Create") goNext(true);
    if (btnNext()->text() == "Create") {
        finish();
        close();
        return;
    }
    auto *boxType = w<QComboBox>("sBoxType");
    if (page() == pageOf("tabPassiveRadiator") && boxType->currentIndex() != 4) goNext(true);   // PR page only for PR boxes
    if (page() == pageOf("tabAlignment")) {
        auto *al = w<QComboBox>("sAlignments");
        auto *info = w<QLabel>("lblAlignmentInfo");
        al->clear();
        info->clear();
        Driver &d = *driver();
        const double q = d.Qts_c;   // +0x4b8, from 0x44fb40's setupCircuit
        int sel = -1;
        switch (boxType->currentIndex()) {
        case 0: {   // 0x45bed0: Qtc alignments above Qts' (0x45bd70); selects "0.707"
            static const double qtc[9] = {0.5, 0.577, 0.707106781188, 0.8, 0.9, 1.0, 1.1, 1.2, 1.5};
            for (int i = 0; i < 9; ++i)
                if (q < qtc[i]) {
                    if (i == 2) sel = al->count();
                    al->addItem(kClosedAlignments[i]);
                }
            break;   // ASSUMED: with "0.707" missing the original's index is an uninitialised local
        }
        case 1:     // 0x46adf0: all five; choice by Qts'
            for (const char *s : kVentedAlignments) al->addItem(s);
            if (q < 0.2) sel = 4;                     // EBS6
            else if (q <= 0.35) sel = 1;              // BB4
            else if (q <= 0.4) sel = 0;               // QB3
            else sel = 2;                             // C4
            break;
        case 2: {   // 0x45c3a0: BP4 alignments whose Vf, Vr, Ff come out positive (0x45c2a0); index 0
            // 0x45c4a0 on a fresh TBox (Qaf = Qar = 100): o2 = (b/Qtl)^2 - 1 is the only one that can fail.
            static const double S[4] = {0.7, 0.6, 0.5, 0.4};
            const double Qtl = 1.0 / (1.0 / 100.0 + 1.0 / 100.0 + 1.0 / q);
            for (int i = 0; i < 8; ++i) {
                double G = i >= 4 ? -3.0 : 0.0;
                double b = 1.0 / (std::pow(10.0, -G / 40.0) * 2.0 * S[i & 3]);
                double o1 = b / Qtl, o2 = std::pow(b / Qtl, 2.0) - 1.0, o3 = std::pow(S[i & 3] * 2.0 * Qtl, -2.0);
                if (0.0 < o1 && 0.0 < o2 && 0.0 < o3) al->addItem(kBP4Alignments[i]);
            }
            sel = 0;
            break;
        }
        case 3: case 4: case 5:
            al->addItem("<None available>");
            al->setCurrentIndex(0);
            info->setText("Current version of Helmholtz can't calculate alignments for chosen box-type");
            break;
        }
        if (boxType->currentIndex() <= 2) al->setCurrentIndex(sel);
    }
    if (page() == pageOf("tabProjectInfo")) {
        btnNext()->setText("Create");
        btnNext()->setEnabled(false);
        w<QLineEdit>("edProjectName")->setFocus();
        nameChanged();   // OnEnter of the tab sheet (0x450440) runs when the focus moves in
    }
}

// 0x44e9b0 FinishNewProject
void Wizard::finish() {
    units.readAll();   // PR edits -> pr
    // (The "Maximum number(10) of simultaneous projects reached!" branch tests the new project's
    // index for -1, which the project manager never returns: unreachable.)
    auto op = std::make_unique<OpenProject>();
    op->driver = *driver();                               // driver.Assign(wizard driver)
    OpenProject tmp;
    tmp.driver = op->driver;
    tmp.syncDriver();
    const int type = w<QComboBox>("sBoxType")->currentIndex();
    const bool iso = w<QRadioButton>("rbIsoBarik")->isChecked();
    bool ok = false;
    int Nd = w<QComboBox>("cbDriverNum")->currentText().toInt(&ok);   // StrToInt in try/except
    if (!ok) {
        QMessageBox::information(win, QApplication::applicationName(), "Something went wrong when trying to start new design!");
        Nd = 1;   // the box keeps its default Nd
    }
    std::string align;
    if (type >= 0 && type <= 2) align = w<QComboBox>("sAlignments")->currentText().toStdString();
    op->p = newProject(tmp.p.driver, BoxType(type < 0 ? 0 : type), Nd, iso, align, &pr);
    op->p.name = w<QLineEdit>("edProjectName")->text().toStdString();                 // +0x24
    op->p.info.description = w<QPlainTextEdit>("edDescription")->toPlainText().toStdString();
    op->p.info.creator = AppEnv::get().settings.UserName.toStdString();               // Settings.UserName
    op->driver.numDrivers = Nd;                            // driver +0x2c8 := box Nd
    op->driver.isobaric = iso;                             // +0x2cc
    op->driver.setupCircuit();                             // 0x45e090
    op->syncDriver();
    op->syncFilters();
    result = std::move(op);
}

Wizard *g_wizard = nullptr;   // created once (Application.CreateForm)
Wizard &wizard() {
    if (!g_wizard) {
        g_wizard = new Wizard;
        // the driver editor saving into the database marks it for reloading (FUN_00452540)
        auto prevCb = DriverEditor::instance()->onDatabaseChanged;
        DriverEditor::instance()->onDatabaseChanged = [prevCb] {
            if (prevCb) prevCb();
            NewProjectWizard::invalidateDatabase();
        };
    }
    return *g_wizard;
}

}  // namespace

namespace NewProjectWizard {

void invalidateDatabase() { db().loaded = false; }

std::unique_ptr<OpenProject> run(QWidget *parent) {
    Wizard &wz = wizard();
    wz.formShow();
    // Position = poDefault. ASSUMED: centred on the main window.
    if (parent) wz.win->move(parent->window()->geometry().center() - wz.win->rect().center());
    wz.win->show();
    wz.win->raise();
    wz.win->activateWindow();
    QEventLoop loop;
    wz.loop = &loop;
    loop.exec();
    wz.loop = nullptr;
    return std::move(wz.result);
}

}  // namespace NewProjectWizard

// WINISD_TEST=newproject [WINISD_PAGE=n] [WINISD_DRIVER=<brand model>] [WINISD_BOX=<index>]
// [WINISD_NAME=<project name>] [WINISD_CREATE=1]: the wizard with JL Audio 12W4-D4 selected and
// Next pressed until page n (0 Driver, 1 Number, 2 BoxType, 3 PR, 4 Alignment, 5 Project Info) or
// a later one (the PR page is skipped unless WINISD_BOX=4).
static TestHooks::Add hookNewProject("newproject", [] {
    // WINISD_DRIVERS_DIR: read the database from another folder (e.g. the repo's assets/drivers;
    // an iCloud-evicted ~/Documents makes every read wait for a download).
    if (qEnvironmentVariableIsSet("WINISD_DRIVERS_DIR"))
        AppEnv::get().driversDir = QDir(qEnvironmentVariable("WINISD_DRIVERS_DIR")).absolutePath();
    Wizard &wz = wizard();
    wz.formShow();
    wz.win->show();
    QString want = qEnvironmentVariable("WINISD_DRIVER", "JL Audio 12W4-D4");
    for (int b = 0; b < wz.tree->topLevelItemCount(); ++b) {
        QTreeWidgetItem *brand = wz.tree->topLevelItem(b);
        for (int m = 0; m < brand->childCount(); ++m)
            if (brand->text(0) + " " + brand->child(m)->text(0) == want) {
                brand->setExpanded(true);
                wz.tree->setCurrentItem(brand->child(m));
                wz.tree->scrollToItem(brand->child(m));
            }
    }
    if (qEnvironmentVariableIsSet("WINISD_BOX"))
        wz.w<QComboBox>("sBoxType")->setCurrentIndex(qEnvironmentVariableIntValue("WINISD_BOX"));
    if (qEnvironmentVariableIsSet("WINISD_NAME"))
        wz.w<QLineEdit>("edProjectName")->setText(qEnvironmentVariable("WINISD_NAME"));
    int n = qEnvironmentVariableIntValue("WINISD_PAGE");
    for (int i = 0; i < 10 && wz.page() < n && wz.btnNext()->isEnabled() && wz.btnNext()->text() != "Create"; ++i) wz.next();
    if (qEnvironmentVariableIsSet("WINISD_CREATE") && wz.btnNext()->text() == "Create" && wz.btnNext()->isEnabled()) {
        wz.next();   // FinishNewProject: print what it made
        if (wz.result) {
            const Project &p = wz.result->p;
            qInfo("project '%s' type %d Nd %d iso %d Vr %.2f L Vf %.2f L Fr %.2f Ff %.2f color %06x creator '%s'",
                  p.name.c_str(), int(p.box.type), p.box.Nd, int(p.box.isobarik), p.box.Vr * 1000, p.box.Vf * 1000,
                  p.box.Fr, p.box.Ff, p.color, p.info.creator.c_str());
        }
        return static_cast<QWidget *>(nullptr);
    }
    return wz.win;
});

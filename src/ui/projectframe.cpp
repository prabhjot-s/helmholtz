// TframeProject (VMT 0x5de1c4). Frame fields: +0x720 Updating, +0x724 TUnitHelper,
// +0x728 project, +0x72c..+0x730 box-picture drag locks (Vf, Vr, Ff, Fr, PR Me),
// +0x738 sound velocity, +0x740 air density, +0x748/+0x74c last mouse X/Y.
// Every handler cites its address. LCL virtuals used by the original: +0xec SetVisible,
// +0x220 SetEnabled, +0x460 SetChecked, +0x4a4 SetItemIndex, +0x4c4 Items.Clear, +0x21c SetColor.
#include "projectframe.h"
#include "../model/filters/ui/filtereditor.h"
#include "../testhooks.h"
#include "appenv.h"
#include "boxsimulator.h"
#include "drivereditor.h"
#include "theme.h"
#include <QAbstractButton>
#include <QApplication>
#include <QButtonGroup>
#include <QCheckBox>
#include <QColorDialog>
#include <QComboBox>
#include <QDate>
#include <QDir>
#include <QFileInfo>
#include <QInputDialog>
#include <QLabel>
#include <QLineEdit>
#include <QListWidget>
#include <QLocale>
#include <QMenu>
#include <QMessageBox>
#include <QMouseEvent>
#include <QPlainTextEdit>
#include <QPointer>
#include <QRadioButton>
#include <QTabBar>
#include <QTabWidget>
#include <array>
#include <cmath>
#include <functional>

#if __has_include("valueeditor.h")
#include "valueeditor.h"
#else
// TfrmValueEditor is ported by another worker; this declaration matches its agreed API and a weak
// fallback keeps this file linkable until valueeditor.{h,cpp} land.
namespace ValueEditor { bool edit(const QString &caption, const QString &label, double &value); }
namespace ValueEditor {
__attribute__((weak)) bool edit(const QString &caption, const QString &label, double &value) {
    bool ok = false;
    double v = QInputDialog::getDouble(QApplication::activeWindow(), caption, label, value, 0.1, 1e12, 3, &ok);
    if (ok) value = v;
    return ok;
}
}
#endif

using namespace wisd;

static QString latin1(const std::string &s) { return QString::fromLatin1(s.data(), int(s.size())); }

// 0x599588: standard pipe diameters put in the diameter combos (m)
static const double kPipeDiameters[5] = {0.047, 0.068, 0.082, 0.102, 0.14};
// 0x5995c0: end-correction combo items (the exe's text; the LFM has 'Two Free Ends')
static const char *const kEndCorrections[3] = {"Two free ends", "One flanged end", "Two flanged ends"};

static Quantity tagOf(QWidget *w) {
    LclInfo *i = lclInfo(w);
    return Quantity(i && i->node ? i->node->i("Tag") : 0);
}

// ---------------------------------------------------------------------------------------------
ProjectFrame::ProjectFrame(LclForm *frame, QObject *parent) : QObject(parent), m_f(frame) {
    // Combo boxes are bound to TUnitHelper like edits: give their edit part the combo's name and
    // LFM record so the helper finds the quantity (Tag) and the unit index (by control name).
    for (const char *n : {"RSDia", "RSDia2", "RSVents", "RSEndCorrection", "FSDia", "FSDia2", "FSVents",
                          "FSEndCorrection", "ISDia", "ISDia2", "ISVents", "ISEndCorrection", "sDrivers"})
        if (auto *c = qobject_cast<QComboBox *>(m_f->obj(n)); c && c->lineEdit()) {
            c->lineEdit()->setObjectName(c->objectName());
            c->lineEdit()->setProperty("lclInfo", c->property("lclInfo"));
        }
    m_dialogColor = lclColor(m_f->node("ColorDialog1") ? m_f->node("ColorDialog1")->s("Color") : QString(), Qt::black);

    // OnChange = ValueChanged / OnKeyDown = KeyDownSlide, as the LFM wires them
    std::function<void(LfmNode *)> walk = [&](LfmNode *n) {
        for (auto &k : n->kids) {
            LfmNode *c = k.get();
            if (c->s("OnChange") == "ValueChanged") {
                if (auto *cb = qobject_cast<QComboBox *>(m_f->obj(c->name))) {
                    QLineEdit *le = cb->lineEdit();
                    connect(cb, &QComboBox::textActivated, this, [this, le] { valueChanged(le); });
                    if (le) connect(le, &QLineEdit::textEdited, this, [this, le] { valueChanged(le); });
                } else if (auto *e = qobject_cast<QLineEdit *>(m_f->obj(c->name))) {
                    connect(e, &QLineEdit::textEdited, this, [this, e] { valueChanged(e); });
                }
            }
            if (c->s("OnKeyDown") == "KeyDownSlide")
                if (auto *e = qobject_cast<QLineEdit *>(m_f->obj(c->name))) e->installEventFilter(this);
            walk(c);
        }
    };
    walk(m_f->tree());

    // 0x466870 edPowerChange / 0x4668e0 edInputVoltsChange
    connect(w<QLineEdit>("edPower"), &QLineEdit::textEdited, this, &ProjectFrame::powerChanged);
    connect(w<QLineEdit>("edInputVolts"), &QLineEdit::textEdited, this, &ProjectFrame::voltsChanged);
    // 0x466790 sDriversChange
    auto *sd = w<QComboBox>("sDrivers");
    connect(sd, &QComboBox::textActivated, this, &ProjectFrame::driversChanged);
    connect(sd, &QComboBox::currentIndexChanged, this, [this](int) { if (!m_updating) driversChanged(); });
    if (sd->lineEdit()) connect(sd->lineEdit(), &QLineEdit::textEdited, this, &ProjectFrame::driversChanged);

    // 0x466760 rbStandardChange / 0x466730 rbIsoBarikChange: Box.Isobarik := False/True; 0x465410;
    // replot; modified. ASSUMED: run on the user's click of each button (LCL also fires OnChange on
    // the button being unchecked, which would undo the first one).
    connect(w<QRadioButton>("rbStandard"), &QAbstractButton::clicked, this, [this] {
        if (!m_p) return;
        m_p->p.box.isobarik = false;   // 0x4681b0
        placement();
        replot(true);
    });
    connect(w<QRadioButton>("rbIsoBarik"), &QAbstractButton::clicked, this, [this] {
        if (!m_p) return;
        m_p->p.box.isobarik = true;
        placement();
        replot(true);
    });
    // 0x4679a0 cbVCConnectionChange: index 0 ('Parallel') -> driver 0x461240(1), 1 -> (2); replot.
    connect(w<QComboBox>("cbVCConnection"), &QComboBox::activated, this, [this](int i) {
        if (!m_p) return;
        if (i == 0) m_p->driver.setConnection(1);
        else if (i == 1) m_p->driver.setConnection(2);
        replot();
    });
    // 0x4665f0 btnEditDriverClick: driver editor on the project's driver, callback 0x463e30
    connect(w<QAbstractButton>("btnEditDriver"), &QAbstractButton::clicked, this, [this] {
        if (!m_p) return;
        OpenProject *p = m_p;
        DriverEditor::instance()->open(&p->driver, [this, p] { if (m_p == p) driverEdited(); });
    });

    // Advanced tab check boxes (0x467290..0x467350): project option := Checked; replot (no modified flag)
    auto chk = [this](const char *name, bool SimOptions::*field) {
        auto *c = w<QCheckBox>(name);
        connect(c, &QAbstractButton::clicked, this, [this, c, field] {
            if (!m_p) return;
            m_p->p.opt.*field = c->isChecked();
            replot();
        });
    };
    chk("chkSimVCInd", &SimOptions::vcInductance);         // 0x467290 -> +0x50
    chk("chkMakeFlat", &SimOptions::flatResponse);         // 0x4672c0 -> +0x51
    chk("chkTLPorts", &SimOptions::tlPorts);               // 0x4672f0 -> +0x52
    chk("chkRgIsAtDriver", &SimOptions::rgAtDriver);       // 0x467320 -> +0x53
    chk("chkSPLisXmaxLimited", &SimOptions::splXmaxLimited); // 0x467350 -> +0x54

    // Selector buttons -> pages (0x4678e0.. / 0x465d10 / 0x465d30); pgTabsPageChanged 0x466670 back.
    auto *tabs = w<QTabWidget>("pgTabs");
    m_boxSim = new BoxSimulatorWidget(tabs);
    m_boxSim->setObjectName(QStringLiteral("tabBoxSimulator"));
    tabs->addTab(m_boxSim, QStringLiteral("Box Simulator"));
    m_boxSim->onApplyVent = [this](int shape, int num, double dia1M, double dia2M, double endCorr) {
        if (!m_p) return;
        Box &b = m_p->p.box;
        b.rearVent.shape = shape;
        b.rearVent.num = qMax(1, num);
        b.rearVent.dia1 = dia1M;
        b.rearVent.dia2 = (shape == 1) ? dia1M : dia2M;
        b.rearVent.endCorrection = endCorr;
        b.rearVent.length = 0.0;
        setVisible(w<QWidget>("lblRMul"), shape == 2);
        setVisible(w<QWidget>("RSDia2"), shape == 2);
        setShape("RShape", shape == 1);
        m_p->p.updateVents();
        m_updating = true;
        if (auto *rsv = w<QComboBox>("RSVents"))
            rsv->setCurrentIndex(qBound(0, b.rearVent.num - 1, rsv->count() - 1));
        if (auto *rec = w<QComboBox>("RSEndCorrection"))
            rec->setEditText(QString::number(endCorr, 'f', 3));
        if (m_units) m_units->refresh(true);
        m_updating = false;
        placeUnitLabel("lblRsDia", shape == 2 ? "RSDia2" : "RSDia");
        replot(true);
    };

    LclToolButton *btnSim = nullptr;
    if (auto *sel = qobject_cast<LclPanel *>(m_f->obj("pnlSelector"))) {
        btnSim = new LclToolButton(sel);
        btnSim->setObjectName(QStringLiteral("btnBoxSimulator"));
        btnSim->setText(QStringLiteral("Box Simulator"));
        btnSim->setToolButtonStyle(Qt::ToolButtonTextOnly);
        btnSim->flat = true;
        btnSim->setAutoRaise(true);
        btnSim->setCheckable(true);
        if (auto *bd = qobject_cast<QAbstractButton *>(m_f->obj("btnDriver")); bd && bd->group())
            bd->group()->addButton(btnSim);
        auto *si = new LclInfo;
        si->design = QRect(2, 170, 90, 21);
        si->align = QStringLiteral("alTop");
        btnSim->setProperty("lclInfo", QVariant::fromValue<void *>(si));
        sel->relayout();
    }

    std::array<QPointer<QAbstractButton>, 9> selBtns = {
        w<QAbstractButton>("btnDriver"), w<QAbstractButton>("btnPassiveRadiator"),
        w<QAbstractButton>("btnBox"), w<QAbstractButton>("btnVents"),
        w<QAbstractButton>("btnSignal"), w<QAbstractButton>("btnFilters"),
        w<QAbstractButton>("btnAdvanced"), w<QAbstractButton>("btnProject"),
        btnSim
    };
    std::array<QWidget *, 9> tabPages = {
        w<QWidget>("tabDriver"), w<QWidget>("tabPassiveRadiator"),
        w<QWidget>("tabBox"), w<QWidget>("tabVents"),
        w<QWidget>("tabSignal"), w<QWidget>("tabFilter"),
        w<QWidget>("tabAdvanced"), w<QWidget>("tabProject"),
        m_boxSim
    };
    for (int i = 0; i < 9; ++i) {
        if (selBtns[i] && tabPages[i]) {
            QWidget *page = tabPages[i];
            connect(selBtns[i], &QAbstractButton::clicked, this, [tabs, page] { tabs->setCurrentWidget(page); });
        }
    }
    connect(tabs, &QTabWidget::currentChanged, this, [this, tabs, selBtns](int i) {   // 0x466670 (by TabIndex)
        if (i >= 0 && i < 9 && selBtns[i]) selBtns[i]->setChecked(true);
        const bool isSim = (m_boxSim && tabs->widget(i) == m_boxSim);
        if (isSim) m_boxSim->refreshFromProject(m_p);
        if (onBoxSimChanged) onBoxSimChanged(isSim);
    });

    // Box tab
    connect(w<QAbstractButton>("btnRAdv"), &QAbstractButton::clicked, this, [this] { advMenu(true); });
    connect(w<QAbstractButton>("btnFAdv"), &QAbstractButton::clicked, this, [this] { advMenu(false); });
    for (const char *an : {"btnRAdv", "btnFAdv"}) {
        if (auto *ab = qobject_cast<LclToolButton *>(m_f->obj(an))) {
            ab->setText(QStringLiteral("Chamber Losses…"));
            ab->flat = false;
            ab->setToolButtonStyle(Qt::ToolButtonTextOnly);
            if (LclInfo *i = lclInfo(ab)) {
                i->design.setTop(119);
                i->design.setHeight(23);
            }
        }
    }
    // Hide legacy bright-green bottom-left Color button & container frame
    if (auto *p = w<QWidget>("pnlLineChooser")) p->hide();
    if (auto *cp = w<QWidget>("colorPanel")) cp->hide();
    // Polish vent chamber spacing so "Cross area" / unit labels and "1st port resonance" never collide,
    // and widen vent diameter combos so numeric values aren't clipped
    struct VentCol { const char *cap, *pnl; int x; };
    for (const VentCol &vc : {VentCol{"pnlRearVentCaption", "pnlRearVents", 6},
                              VentCol{"pnlFrontVentCaption", "pnlFrontVents", 268},
                              VentCol{"pnlIntraVentCaption", "pnlIntraVents", 530}}) {
        if (auto *cap = w<QWidget>(vc.cap); auto *pnl = w<QWidget>(vc.pnl)) {
            if (LclInfo *ci = lclInfo(cap)) ci->design = QRect(vc.x, ci->design.top(), 252, ci->design.height());
            if (LclInfo *pi = lclInfo(pnl)) pi->design = QRect(vc.x, pi->design.top(), 252, pi->design.height());
            for (QObject *ko : pnl->children()) {
                if (auto *kw = qobject_cast<QWidget *>(ko)) {
                    if (LclInfo *ki = lclInfo(kw)) {
                        if (ki->design.left() >= 85) ki->design.moveLeft(ki->design.left() + 34);
                        if (kw->objectName() == QLatin1String("RSDia") || kw->objectName() == QLatin1String("FSDia") ||
                            kw->objectName() == QLatin1String("ISDia"))
                            ki->design.setWidth(qMax(ki->design.width(), 68));
                        if (kw->objectName() == QLatin1String("lblRsDia") || kw->objectName() == QLatin1String("lblFsDia") ||
                            kw->objectName() == QLatin1String("lblIsDia"))
                            ki->design.moveLeft(ki->design.left() + 10);
                        if (kw->objectName() == QLatin1String("eRVent1stRes") ||
                            kw->objectName() == QLatin1String("eFVent1stRes") ||
                            kw->objectName() == QLatin1String("eIVent1stRes"))
                            ki->design.setWidth(ki->design.width() + 10);
                        if (kw->objectName() == QLatin1String("lblRVent1stRes") ||
                            kw->objectName() == QLatin1String("lblFVent1stRes") ||
                            kw->objectName() == QLatin1String("lblIVent1stRes"))
                            ki->design.moveLeft(ki->design.left() + 10);
                    }
                }
            }
            if (auto *lp = qobject_cast<LclPanel *>(pnl)) lp->relayout();
        }
    }
    if (auto *vt = qobject_cast<LclPanel *>(m_f->obj("tabVents"))) vt->relayout();

    // Dual Volume display & editing (L and ft³ simultaneously in Box tab for Rear & Front chambers)
    auto addAltVol = [this](const char *capName, const char *pnlName, int x, const char *primName,
                            const char *primLblName, const char *altName, const char *altLblName,
                            QLineEdit **outEd, QLabel **outLbl, bool rear) {
        auto *cap = qobject_cast<QWidget *>(m_f->obj(capName));
        auto *pnl = qobject_cast<LclPanel *>(m_f->obj(pnlName));
        if (!pnl) return;
        if (cap) if (LclInfo *ci = lclInfo(cap)) ci->design = QRect(x, ci->design.top(), 208, ci->design.height());
        if (LclInfo *pi = lclInfo(pnl)) pi->design = QRect(x, pi->design.top(), 208, pi->design.height());

        if (auto *pe = edit(primName))
            if (LclInfo *i = lclInfo(pe)) i->design = QRect(1, 16, 68, 23);
        if (auto *pl = w<QLabel>(primLblName))
            if (LclInfo *i = lclInfo(pl)) { i->autoSize = false; i->design = QRect(73, 19, 24, 16); }

        auto *ed = new QLineEdit(pnl);
        ed->setObjectName(QString::fromLatin1(altName));
        ed->setAlignment(Qt::AlignRight);
        ed->setFont(wisd::ui::tabularFont(ed->font()));
        auto *ei = new LclInfo;
        ei->design = QRect(102, 16, 68, 23);
        ed->setProperty("lclInfo", QVariant::fromValue<void *>(ei));
        ed->setProperty("altVolRear", rear);
        ed->installEventFilter(this);

        auto *lbl = new QLabel(QStringLiteral("-"), pnl);
        lbl->setObjectName(QString::fromLatin1(altLblName));
        lbl->setCursor(Qt::PointingHandCursor);
        auto *li = new LclInfo;
        li->autoSize = false;
        li->design = QRect(174, 19, 28, 16);
        lbl->setProperty("lclInfo", QVariant::fromValue<void *>(li));
        lbl->setProperty("altVolRear", rear);
        lbl->installEventFilter(this);

        connect(ed, &QLineEdit::textEdited, this, [this, rear] { altVolumeEdited(rear); });
        connect(ed, &QLineEdit::editingFinished, this, [this] { syncAltVolumes(true); });

        pnl->relayout();
        *outEd = ed;
        *outLbl = lbl;
    };
    addAltVol("pnlRearChamberCaption", "pnlRearChamber", 6, "ReVolume", "lblReVolume",
              "ReVolumeAlt", "lblReVolumeAlt", &m_reVolumeAlt, &m_lblReVolumeAlt, true);
    addAltVol("pnlFrontChamberCaption", "pnlFrontChamber", 224, "FeVolume", "lblFeVolume",
              "FeVolumeAlt", "lblFeVolumeAlt", &m_feVolumeAlt, &m_lblFeVolumeAlt, false);
    if (auto *pic = w<QLabel>("BoxPic")) {
        if (QWidget *host = pic->parentWidget())
            if (LclInfo *hi = lclInfo(host)) hi->design.moveLeft(446);
    }
    if (auto *bt = qobject_cast<LclPanel *>(m_f->obj("tabBox"))) bt->relayout();
    auto q = [this](const char *item, const char *caption, const char *label, double Box::*field) {
        if (auto *a = qobject_cast<QAction *>(m_f->obj(item)))
            connect(a, &QAction::triggered, this, [this, caption, label, field] { if (m_p) editQ(caption, label, &(m_p->p.box.*field)); });
    };
    q("miQlr", "Ql [rear]", "Ql", &Box::Qlr);                       // 0x467660 +0xc0
    q("miQar", "Qa [rear]", "Qa", &Box::Qar);                       // 0x4676b0 +0x90
    q("miQpr", "Qp [rear]", "Qp", &Box::Qpr);                       // 0x467700 +0xd8
    q("miQiclfr", "Qicl [interchamber]", "Qicl", &Box::Qiclfr);     // 0x467750 +0xa8
    q("miQlf", "Ql [front]", "Ql", &Box::Qlf);                      // 0x4677a0 +0xb8
    q("miQaf", "Qa [front]", "Qa", &Box::Qaf);                      // 0x4677f0 +0x88
    q("miQpf", "Qp [front]", "Qp", &Box::Qpf);                      // 0x467840 +0xd0
    q("miQiclff", "Qicl [interchamber]", "Qicl", &Box::Qiclfr);     // 0x467890 +0xa8 (same field as rear)

    for (const char *n : {"BoxPic", "RShape", "FShape", "IShape", "lbVr", "lbFr", "lbVf", "lbFf", "colorPanel",
                          "lblAirSpeed", "lblAirDensity"})
        if (auto *o = m_f->obj(n)) o->installEventFilter(this);
    w<QWidget>("BoxPic")->setMouseTracking(false);

    // Filters tab
    auto *lst = w<QListWidget>("lstEQS");
    connect(lst, &QListWidget::itemChanged, this, [this, lst](QListWidgetItem *it) {   // 0x466620 lstEQSItemClick
        if (!m_p || m_updating) return;
        int i = lst->row(it);
        if (i < 0 || i >= int(m_p->filters.size())) return;
        m_p->filters[i]->active = it->checkState() == Qt::Checked;   // 0x46df40
        replot();
    });
    connect(lst, &QListWidget::currentRowChanged, this, [this](int row) {    // 0x4670f0 lstEQS1Click
        w<QAbstractButton>("btnDelEq")->setEnabled(row != -1);
        w<QAbstractButton>("btnModifyEq")->setEnabled(row != -1);
    });
    connect(lst, &QListWidget::itemDoubleClicked, this, [this] { w<QAbstractButton>("btnModifyEq")->click(); });  // 0x467170
    connect(w<QAbstractButton>("btnAddEq"), &QAbstractButton::clicked, this, &ProjectFrame::addFilter);
    connect(w<QAbstractButton>("btnDelEq"), &QAbstractButton::clicked, this, &ProjectFrame::deleteFilter);
    connect(w<QAbstractButton>("btnModifyEq"), &QAbstractButton::clicked, this, &ProjectFrame::modifyFilter);
}

ProjectFrame::~ProjectFrame() = default;

QLineEdit *ProjectFrame::edit(const char *name) const {
    QObject *o = m_f->obj(name);
    if (auto *c = qobject_cast<QComboBox *>(o)) return c->lineEdit();
    if (auto *e = qobject_cast<QLineEdit *>(o)) return e;
    qWarning("TframeProject: no edit %s", name);
    return nullptr;
}

void ProjectFrame::setVisible(QWidget *wd, bool v) {
    if (!wd || wd->isVisibleTo(wd->parentWidget()) == v) return;
    wd->setVisible(v);
    if (auto *p = qobject_cast<LclPanel *>(wd->parentWidget())) p->relayout();
}

// ---------------------------------------------------------------------------------------------
// 0x465560 ShowProject
void ProjectFrame::show(OpenProject *p) {
    auto *tabs = w<QTabWidget>("pgTabs");
    tabs->tabBar()->hide();                 // pgTabs.ShowTabs := False (0x53d060)
    m_updating = true;
    m_p = p;
    if (!p) {
        setVisible(w<QWidget>("pnlSelector"), false);
        tabs->setCurrentWidget(w<QWidget>("tabNoProject"));
        if (m_boxSim) m_boxSim->refreshFromProject(nullptr);
        return;                             // (+0x720 stays set, as in the original)
    }
    setVisible(w<QWidget>("pnlSelector"), true);
    bindAll();
    fill();                                 // 0x463f10
    // lblFsDia / lblRsDia := unit name of FSDia / RSDia (0x451410)
    w<QLabel>("lblFsDia")->setText(wisd::ui::prettyUnit(QString::fromUtf8(unitDef(tagOf(w<QWidget>("FSDia")), unitIndexFor("FSDia")).name)));
    w<QLabel>("lblRsDia")->setText(wisd::ui::prettyUnit(QString::fromUtf8(unitDef(tagOf(w<QWidget>("RSDia")), unitIndexFor("RSDia")).name)));
    m_units->updateUnitLabels();            // 0x469ed0
    driverEdited();                         // 0x463e30
    p->p.U = 0.0;
    p->p.syncPowerVoltage();                // 0x463640
    fillFilters();                          // 0x463c30
    updateVents();                          // 0x465120
    replot();                               // 0x463e10
    m_updating = false;
    if (m_boxSim) m_boxSim->refreshFromProject(m_p);
}

// 0x465560 (TUnitHelper part): a new helper, every edit bound to its project field
void ProjectFrame::bindAll() {
    m_units = std::make_unique<UnitHelper>();
    UnitHelper &u = *m_units;
    Project &P = m_p->p;
    Box &b = P.box;
    auto L = [this](const char *n) { return w<QLabel>(n); };
    PassiveRadiator &pr = b.pr;
    u.bind(edit("edPRVas"), &pr.Vas, L("lblPRVas"));
    u.bind(edit("edPRQms"), &pr.Qms);
    u.bind(edit("edPRFs"), &pr.Fs, L("lblPRFs"));
    u.bind(edit("edPRSd"), &pr.Sd, L("lblPRSd"));
    u.bind(edit("edPRXmax"), &pr.Xmax, L("lblPRXmax"));
    u.bind(edit("edPRDeltaMass"), &pr.Me, L("lblPRDeltaMass"));
    u.bindInt(edit("edNumOfPR"), &b.Npr);
    u.bind(edit("edFsm"), &pr.Fsm, L("lblFsm"));
    u.bindString(edit("edBrand"), &m_p->driver.brand);     // TDriverObject +0x24
    u.bindString(edit("edModel"), &m_p->driver.model);     // +0x28
    u.bind(edit("eddTVC"), &b.dTVC, L("lblVCTRise"));
    u.bind(edit("edAlfaVC"), &b.alfaVC, L("lblAlfaVC"));
    u.bind(edit("edDeltaMass"), &b.Med, L("lblDeltaMass"));
    Vent &r = b.rearVent, &f = b.frontVent, &i = b.intraVent;
    u.bindInt(edit("RSVents"), &r.num);
    u.bind(edit("RSDia"), &r.dia1, L("lblRsDia"));
    u.bind(edit("RSDia2"), &r.dia2, L("lblRsDia"));
    u.bind(edit("RSEndCorrection"), &r.endCorrection);
    u.bind(edit("eRVentArea"), &b.Sdrport, L("lblRVentArea"));
    u.bind(edit("ReVolume"), &b.Vr, L("lblReVolume"));
    u.bind(edit("ReTune"), &b.Fr, L("lblReTune"));
    u.bind(edit("eRVentLen"), &r.length, L("lblRVentLen"));
    u.bind(edit("eRVent1stRes"), &r.firstResonance, L("lblRVent1stRes"));
    u.bindInt(edit("FSVents"), &f.num);
    u.bind(edit("FSDia"), &f.dia1, L("lblFsDia"));
    u.bind(edit("FSDia2"), &f.dia2, L("lblFsDia"));
    u.bind(edit("FSEndCorrection"), &f.endCorrection);
    u.bind(edit("eFVentArea"), &b.Sdfport, L("lblFVentArea"));
    u.bind(edit("FeTune"), &b.Ff, L("lblFeTune"));
    u.bind(edit("FeVolume"), &b.Vf, L("lblFeVolume"));
    u.bind(edit("eFVentLen"), &f.length, L("lblFVentLen"));
    u.bind(edit("eFVent1stRes"), &f.firstResonance, L("lblFVent1stRes"));
    u.bindInt(edit("ISVents"), &i.num);
    u.bind(edit("ISDia"), &i.dia1, L("lblIsDia"));
    u.bind(edit("ISDia2"), &i.dia2, L("lblIsDia"));
    u.bind(edit("eIVentLen"), &i.length, L("lblIVentLen"));
    u.bind(edit("eIVent1stRes"), &i.firstResonance, L("lblIVent1stRes"));
    u.bind(edit("eIVentArea"), &b.Sdiport, L("lblIVentArea"));
    u.bind(edit("ISEndCorrection"), &i.endCorrection);
    u.bind(edit("edTemperature"), &b.T, L("lblTemp"));
    u.bind(edit("edHumidy"), &b.phi, L("lblHumidy"));
    u.bind(edit("edAirPressure"), &b.p, L("lblPressure"));
    // pnlAirSpeed (+0x738) / pnlAirDensity (+0x740) are TPanels bound to frame fields: see environment()
    u.bind(edit("edPower"), &P.P, L("lblPower"));
    u.bind(edit("edRg"), &P.Rg, L("lblRg"));
    u.bind(edit("edDist"), &b.distance, L("lblDistance"));
    u.bind(edit("edAngle"), &b.angle, L("lblAngle"));
    u.bind(edit("edInputVolts"), &P.U, L("lblInputVolts"));
    // 0x469c30 changes the unit of every pair that shares the clicked label; UnitHelper only knows the
    // last one, so the three shared diameter labels are handled here (filter installed after the helper's).
    for (const char *n : {"lblRsDia", "lblFsDia", "lblIsDia"}) {
        L(n)->removeEventFilter(this);
        L(n)->installEventFilter(this);
    }
    u.onRefreshed = [this] { syncAltVolumes(false); };
    syncAltVolumes(true);
}

// 0x463f10: everything that depends on the box type and the project's values
void ProjectFrame::fill() {
    Project &P = m_p->p;
    Box &b = P.box;
    int type = int(b.type);
    w<QWidget>("edInputVolts")->setEnabled(P.driver.Re > 0.0);           // driver +0x68 Re
    w<QWidget>("cbVCConnection")->setEnabled(m_p->driver.numVC >= 2);    // driver +0x100 numVC
    // rear-chamber Q menu items (FUN_004b5540 = TMenuItem.Visible)
    auto mi = [this](const char *n, bool v) { if (auto *a = qobject_cast<QAction *>(m_f->obj(n))) a->setVisible(v); };
    for (const char *n : {"mcQpr", "miQpr", "mcQiclfr", "miQiclfr"}) mi(n, true);
    switch (type) {
    case 0: case 4: for (const char *n : {"mcQpr", "miQpr", "mcQiclfr", "miQiclfr"}) mi(n, false); break;
    case 1: mi("mcQiclfr", false); mi("miQiclfr", false); break;
    case 2: mi("mcQpr", false); mi("miQpr", false); break;
    }
    m_lockVf = m_lockVr = m_lockFf = m_lockFr = m_lockMe = true;
    lockColors();                                                        // 0x4654b0

    // diameter and end-correction combos
    for (const char *n : {"FSDia", "RSDia", "FSDia2", "RSDia2", "ISDia", "ISDia2"}) w<QComboBox>(n)->clear();
    for (int k = 0; k < 5; ++k)
        for (const char *n : {"FSDia", "FSDia2", "RSDia", "RSDia2", "ISDia", "ISDia2"}) {
            auto *c = w<QComboBox>(n);
            c->addItem(QString::fromStdString(format(tagOf(c), unitIndexFor(n), kPipeDiameters[k])));  // 0x451dc0
        }
    for (const char *n : {"RSEndCorrection", "FSEndCorrection"}) {
        auto *c = w<QComboBox>(n);
        c->clear();
        for (const char *t : kEndCorrections) c->addItem(t);
    }
    w<QComboBox>("RSDia")->setCurrentIndex(3);
    w<QComboBox>("FSDia")->setCurrentIndex(3);
    w<QComboBox>("sDrivers")->setCurrentIndex(0);
    w<QComboBox>("RSVents")->setCurrentIndex(0);
    w<QComboBox>("FSVents")->setCurrentIndex(0);

    // vent shapes: Shape 2 (rectangular) shows the second size, else a round vent
    struct VS { const Vent &v; const char *mul, *dia2, *shape, *lbl, *dia; };
    for (const VS &s : {VS{b.rearVent, "lblRMul", "RSDia2", "RShape", "lblRsDia", "RSDia"},
                        VS{b.frontVent, "lblFMul", "FSDia2", "FShape", "lblFsDia", "FSDia"},
                        VS{b.intraVent, "lblIMul", "ISDia2", "IShape", "lblIsDia", "ISDia"}}) {
        if (s.v.shape == 2) {
            setVisible(w<QWidget>(s.mul), true);
            setVisible(w<QWidget>(s.dia2), true);
            setShape(s.shape, false);
            placeUnitLabel(s.lbl, s.dia2);
        } else {
            setShape(s.shape, true);
            placeUnitLabel(s.lbl, s.dia);
        }
    }
    w<QComboBox>("FSVents")->setCurrentIndex(b.frontVent.num - 1);
    w<QComboBox>("RSVents")->setCurrentIndex(b.rearVent.num - 1);
    w<QComboBox>("ISVents")->setCurrentIndex(b.intraVent.num - 1);
    w<QComboBox>("sDrivers")->setEditText(QString::number(b.Nd));
    if (auto *cp = qobject_cast<LclPanel *>(m_f->obj("colorPanel"))) { cp->fill = m_p->color(); cp->update(); }
    w<QLabel>("lbFr")->setText("Tuning freq.");
    w<QWidget>("ReTune")->setEnabled(true);
    setVisible(w<QWidget>("lblQtc"), false);
    setVisible(w<QWidget>("pnlQtc"), false);
    (b.isobarik ? w<QRadioButton>("rbIsoBarik") : w<QRadioButton>("rbStandard"))->setChecked(true);
    placement();                                                          // 0x465410
    w<QCheckBox>("chkRVCrossCalc")->setChecked(b.rearVent.crossCalc);
    w<QCheckBox>("chkFVCrossCalc")->setChecked(b.frontVent.crossCalc);
    environment();                                                        // 0x464fa0
    w<QCheckBox>("chkSimVCInd")->setChecked(P.opt.vcInductance);
    w<QCheckBox>("chkMakeFlat")->setChecked(P.opt.flatResponse);
    w<QCheckBox>("chkTLPorts")->setChecked(P.opt.tlPorts);
    // (chkRgIsAtDriver / chkSPLisXmaxLimited are not set by the original)
    setVisible(w<QWidget>("btnPassiveRadiator"), false);
    setVisible(w<QWidget>("btnVents"), true);
    setVisible(w<QWidget>("lblFeTune"), type != 0);
    w<QWidget>("FeTune")->setEnabled(type != 0);

    QString caption;
    auto *pic = w<QLabel>("BoxPic");
    auto front = [this](bool v) { setVisible(w<QWidget>("pnlFrontChamber"), v); setVisible(w<QWidget>("pnlFrontChamberCaption"), v); };
    switch (type) {
    case 0:
        caption = "Closed";
        setVisible(w<QWidget>("btnVents"), false);
        edit("FeVolume")->setText("0");
        edit("FeTune")->setText("0");
        w<QLabel>("lbFr")->setText("Fsc");
        w<QWidget>("ReTune")->setEnabled(false);
        setVisible(w<QWidget>("lblQtc"), true);
        setVisible(w<QWidget>("pnlQtc"), true);
        front(false);
        ventPanels(2, false); ventPanels(1, false); ventPanels(0, false);
        pic->setPixmap(wisd::ui::boxSchematic(0, pic->size()));
        break;
    case 1:
        caption = "Vented";
        b.rearVent.Fb = b.Fr;                       // 0x468ae0(rear vent, Fr)
        front(false);
        ventPanels(2, false); ventPanels(1, false); ventPanels(0, true);
        pic->setPixmap(wisd::ui::boxSchematic(1, pic->size()));
        break;
    case 2:
        caption = "4th-Order Bandpass";
        b.frontVent.Fb = b.Ff;
        w<QLabel>("lbFr")->setText("Frc");
        w<QWidget>("ReTune")->setEnabled(false);
        front(true);
        ventPanels(2, true); ventPanels(1, false); ventPanels(0, false);
        pic->setPixmap(wisd::ui::boxSchematic(2, pic->size()));
        break;
    case 3:
        caption = "6th-Order Bandpass";
        b.frontVent.Fb = b.Ff;
        b.rearVent.Fb = b.Fr;
        front(true);
        ventPanels(2, true); ventPanels(1, false); ventPanels(0, true);
        pic->setPixmap(wisd::ui::boxSchematic(3, pic->size()));
        break;
    case 4:
        caption = "Passive Radiator";
        w<QLabel>("lbFr")->setText("Fh");
        setVisible(w<QWidget>("btnVents"), false);
        setVisible(w<QWidget>("btnPassiveRadiator"), true);
        w<QWidget>("ReTune")->setEnabled(false);
        front(false);
        ventPanels(2, false); ventPanels(1, false); ventPanels(0, false);
        pic->setPixmap(wisd::ui::boxSchematic(4, pic->size()));
        break;
    case 5:
        caption = "ABC";
        b.frontVent.Fb = b.Ff;
        b.rearVent.Fb = b.Fr;
        front(true);
        ventPanels(2, true); ventPanels(1, true); ventPanels(0, true);
        pic->setPixmap(wisd::ui::boxSchematic(5, pic->size()));
        break;
    }
    if (auto *bt = qobject_cast<LclPanel *>(m_f->obj("sBoxType"))) { bt->caption = caption; bt->update(); }

    // Project tab (0x487e30 = DateToStr, ASSUMED short date format)
    auto date = [](double d) { return QLocale::system().toString(QDate(1899, 12, 30).addDays(qint64(std::floor(d))), QLocale::ShortFormat); };
    auto cap = [this](const char *n, const QString &t) { if (auto *pn = qobject_cast<LclPanel *>(m_f->obj(n))) { pn->caption = t; pn->update(); } };
    cap("pnlModified", date(P.info.modifyDate));
    cap("pnlCreator", latin1(P.info.creator));
    cap("pnlCreated", date(P.info.createDate));
    w<QPlainTextEdit>("memoDescription")->setPlainText(latin1(P.info.description));

    // keep a usable page: no-project page -> Driver; hidden PR/Vents page -> Driver
    auto *tabs = w<QTabWidget>("pgTabs");
    QWidget *cur = tabs->currentWidget();
    if (cur == w<QWidget>("tabNoProject")) {
        tabs->setCurrentWidget(w<QWidget>("tabDriver"));
    } else {
        if (cur == w<QWidget>("tabPassiveRadiator") && w<QWidget>("btnPassiveRadiator")->isHidden())
            tabs->setCurrentWidget(w<QWidget>("tabDriver"));
        if (tabs->currentWidget() == w<QWidget>("tabVents") && w<QWidget>("btnVents")->isHidden())
            tabs->setCurrentWidget(w<QWidget>("tabDriver"));
    }
}

void ProjectFrame::placeUnitLabel(const char *label, const char *after) {   // Left := after.Left + after.Width + 4
    QWidget *l = w<QWidget>(label), *a = w<QWidget>(after);
    int x = a->x() + a->width() + 4;
    if (LclInfo *i = lclInfo(l)) i->design.moveLeft((lclInfo(a) ? lclInfo(a)->design.left() + lclInfo(a)->design.width() + 4 : x));
    l->move(x, l->y());
}

void ProjectFrame::setShape(const char *name, bool circle) {   // FUN_0052a430: stCircle (5) / stRectangle (0)
    if (auto *s = dynamic_cast<LclShape *>(m_f->obj(name))) { s->shape = circle ? "stCircle" : "stRectangle"; s->update(); }
}
bool ProjectFrame::shapeIsCircle(const char *name) const {
    auto *s = dynamic_cast<LclShape *>(m_f->obj(name));
    return s && s->shape == "stCircle";
}

// 0x463e60
void ProjectFrame::ventPanels(int which, bool v) {
    static const char *cap[3] = {"pnlRearVentCaption", "pnlIntraVentCaption", "pnlFrontVentCaption"};
    static const char *pnl[3] = {"pnlRearVents", "pnlIntraVents", "pnlFrontVents"};
    setVisible(w<QWidget>(cap[which]), v);
    setVisible(w<QWidget>(pnl[which]), v);
}

// 0x465410: placement picture and the "pair(s)" label
void ProjectFrame::placement() {
    bool iso = m_p->p.box.isobarik;
    setVisible(w<QWidget>("lblDriverPair"), iso);
    auto *pp = w<QLabel>("PlacePic");
    pp->setPixmap(wisd::ui::placementSchematic(iso, pp->size()));
}

// 0x4654b0: label font colour blue ($FF0000) when the drag lock is on, else black
void ProjectFrame::lockColors() {
    auto set = [this](const char *n, bool on) {
        auto *l = w<QLabel>(n);
        QPalette pal = l->palette();
        pal.setColor(QPalette::WindowText, on ? QColor(0, 0, 255) : QColor(0, 0, 0));
        l->setPalette(pal);
    };
    set("lbVf", m_lockVf);
    set("lbVr", m_lockVr);
    set("lbFf", m_lockFf);
    set("lbFr", m_lockFr);
}

// 0x464fa0: sound velocity and air density from the box's T/p/phi (only when a project is shown)
void ProjectFrame::environment() {
    auto *sp = qobject_cast<LclPanel *>(m_f->obj("pnlAirSpeed"));
    auto *dp = qobject_cast<LclPanel *>(m_f->obj("pnlAirDensity"));
    double rho = m_p->p.box.rho(), c = m_p->p.box.c();     // 0x468700 / 0x468730
    if (std::isfinite(rho) && std::isfinite(c)) {
        m_airDensity = rho;
        m_soundVelocity = c;
        sp->caption = QString::fromStdString(format(tagOf(sp), unitIndexFor("pnlAirSpeed"), m_soundVelocity));
        dp->caption = QString::fromStdString(format(tagOf(dp), unitIndexFor("pnlAirDensity"), m_airDensity));
    } else {
        sp->caption = dp->caption = "N/A";                    // except branch
    }
    sp->update(); dp->update();
    w<QLabel>("lblAirSpeed")->setText(wisd::ui::prettyUnit(QString::fromUtf8(unitDef(tagOf(sp), unitIndexFor("pnlAirSpeed")).name)));
    w<QLabel>("lblAirDensity")->setText(wisd::ui::prettyUnit(QString::fromUtf8(unitDef(tagOf(dp), unitIndexFor("pnlAirDensity")).name)));
}

// UnitLabelClick on lblAirSpeed/lblAirDensity (0x466950 -> 0x469c30): next unit for the panel
void ProjectFrame::airUnitClicked(const char *panel, const char *label) {
    auto *pn = qobject_cast<LclPanel *>(m_f->obj(panel));
    Quantity q = tagOf(pn);
    int u = nextUnit(q, unitIndexFor(panel));
    unitIndex().set(panel, int(q), u);
    saveUnitIndex();
    w<QLabel>(label)->setText(wisd::ui::prettyUnit(QString::fromUtf8(unitDef(q, u).name)));
    double v = QString(panel) == "pnlAirSpeed" ? m_soundVelocity : m_airDensity;
    if (pn->caption != "N/A") { pn->caption = QString::fromStdString(format(q, u, v)); pn->update(); }
}

// 0x465120: vent shapes from the TShapes, vent recalculation (Project::updateVents), edits refreshed
void ProjectFrame::updateVents() {
    Box &b = m_p->p.box;
    b.frontVent.shape = shapeIsCircle("FShape") ? 1 : 2;   // 0x468bb0
    b.rearVent.shape = shapeIsCircle("RShape") ? 1 : 2;
    m_p->p.updateVents();
    m_units->refresh(false);
}

// 0x463e30 (driver editor callback): refresh the edits, then 0x465120
void ProjectFrame::driverEdited() {
    if (m_units) m_units->refresh(false);
    updateVents();
    // The driver object changed: sync it into the simulation and replot (the original's plot reads
    // the driver object directly; it does not set the modified flag here).
    if (!m_updating) replot();
}

// 0x463c30: filter list
void ProjectFrame::fillFilters() {
    w<QAbstractButton>("btnDelEq")->setEnabled(false);
    w<QAbstractButton>("btnModifyEq")->setEnabled(false);
    auto *lst = w<QListWidget>("lstEQS");
    bool old = m_updating;
    m_updating = true;
    lst->clear();
    if (m_p)
        for (auto &f : m_p->filters) {
            auto *it = new QListWidgetItem(QString::fromStdString(f->listCaption()), lst);
            it->setFlags(it->flags() | Qt::ItemIsUserCheckable);
            it->setCheckState(f->active ? Qt::Checked : Qt::Unchecked);
        }
    m_updating = old;
}

// 0x463e10 = frmMain plot redraw (vmt +0x2fc); here Projects::touch, which syncs the driver/filters
// into the simulation project and makes the plot window replot. `modified` adds 0x4633d0(p, True).
// The redraw runs the model, whose callback (0x466970) updates the derived values below.
void ProjectFrame::replot(bool modified) {
    if (!m_p) return;
    Projects::get().touch(m_p, modified);
    derivedValues();
    if (!m_updating && m_boxSim) m_boxSim->refreshFromProject(m_p);
}

// 0x466970: the simulation's callback for the active project
void ProjectFrame::derivedValues() {
    if (!m_p || Projects::get().active() != m_p) return;
    Simulator s(m_p->p);
    s.select(PlotType::TransferMagnitude);     // ASSUMED: any plot type; derived values do not depend on it
    const Derived &d = s.derived();
    applyDerived(m_p->p, d);
    if (d.hasQtc) {                            // idx 0 -> pnlQtc (unit 0 format), Box.CurrQtc
        if (auto *pq = qobject_cast<LclPanel *>(m_f->obj("pnlQtc"))) { pq->caption = QString::fromStdString(format(Quantity::None, 0, d.Qtc)); pq->update(); }
    }
    if (d.hasFp) {                             // idx 2 -> PR Fsm, edFsm text
        if (QLineEdit *e = edit("edFsm")) e->setText(QString::fromStdString(format(tagOf(e), unitIndexFor("edFsm"), d.Fp)));
    }
}

static int altVolumeUnit(const char *primaryEditName) {
    // 1 = L, 3 = ft^3 (src/model/driver/units.cpp Volume table). Keep both L and ft^3 visible.
    return (unitIndexFor(QString::fromLatin1(primaryEditName)) == 3) ? 1 : 3;
}

void ProjectFrame::syncAltVolumes(bool force) {
    auto syncOne = [force](QLineEdit *ed, QLabel *lbl, const char *primName, double siVal) {
        if (!ed || !lbl) return;
        const int u = altVolumeUnit(primName);
        lbl->setText(wisd::ui::prettyUnit(QString::fromUtf8(unitDef(Quantity::Volume, u).name)));
        if (!force && ed->hasFocus()) return;
        ed->setText(QString::fromStdString(format(Quantity::Volume, u, siVal)));
        ed->setCursorPosition(0);
    };
    if (!m_p) return;
    syncOne(m_reVolumeAlt, m_lblReVolumeAlt, "ReVolume", m_p->p.box.Vr);
    syncOne(m_feVolumeAlt, m_lblFeVolumeAlt, "FeVolume", m_p->p.box.Vf);
}

void ProjectFrame::altVolumeEdited(bool rear) {
    if (m_updating || !m_p) return;
    QLineEdit *ed = rear ? m_reVolumeAlt : m_feVolumeAlt;
    const char *primName = rear ? "ReVolume" : "FeVolume";
    if (!ed) return;
    const int u = altVolumeUnit(primName);
    double si = parseToSI(Quantity::Volume, u, ed->text().toStdString());
    if (rear) m_p->p.box.Vr = si;
    else m_p->p.box.Vf = si;
    updateVents();
    m_units->refresh(false);
    replot(true);
}

void ProjectFrame::swapAltVolumeUnit(bool rear) {
    const char *primName = rear ? "ReVolume" : "FeVolume";
    int cur = unitIndexFor(QString::fromLatin1(primName));
    int next = (cur == 3) ? 1 : 3;
    unitIndex().set(primName, int(Quantity::Volume), next);
    saveUnitIndex();
    if (m_units) {
        m_units->updateUnitLabel(edit(primName));
        m_units->refresh(true);
    }
    syncAltVolumes(true);
}

// ---------------------------------------------------------------------------------------------
// 0x466820 ValueChanged
void ProjectFrame::valueChanged(QLineEdit *sender) {
    if (m_updating || !m_p || !sender) return;
    m_units->readOne(sender);                 // 0x469b50
    updateVents();                            // 0x465120
    m_units->refresh(false);
    replot(true);
}

// 0x466870 edPowerChange: voltage follows the power
void ProjectFrame::powerChanged() {
    if (m_updating || !m_p) return;
    m_p->p.U = 0.0;
    m_units->readOne(edit("edPower"));
    m_p->p.syncPowerVoltage();
    updateVents();
    m_units->refresh(false);
    replot(true);
}

// 0x4668e0 edInputVoltsChange: power follows the voltage
void ProjectFrame::voltsChanged() {
    if (m_updating || !m_p) return;
    m_p->p.P = 0.0;
    m_units->readOne(edit("edInputVolts"));
    m_p->p.syncPowerVoltage();
    updateVents();
    m_units->refresh(false);
    replot(true);
}

// 0x4665b0 KeyDownSlide: 0x451ed0 (Up x1.05 / Down /1.05 on the edit's text, in its unit), then
// modified. Setting the text fires the edit's OnChange in the LCL; done explicitly here.
void ProjectFrame::keyDownSlide(QLineEdit *e, int key) {
    if (!m_p) return;
    if (key == Qt::Key_Up || key == Qt::Key_Down) {
        Quantity q = tagOf(e);
        int u = unitIndexFor(e->objectName());
        double v = parseToSI(q, u, e->text().toStdString());
        v = nudge(v, key == Qt::Key_Up);
        e->setText(QString::fromStdString(format(q, u, v)));
        e->setModified(true);
        if (e->objectName() == "edPower") powerChanged();
        else if (e->objectName() == "edInputVolts") voltsChanged();
        else valueChanged(e);
    }
    // ASSUMED: the original marks the project modified on every key; other keys change the text
    // (-> OnChange, which marks it) or nothing.
}

// 0x466790 sDriversChange: Nd := StrToIntDef(sDrivers.Text, 1)
void ProjectFrame::driversChanged() {
    if (!m_p) return;
    bool ok;
    int n = w<QComboBox>("sDrivers")->currentText().trimmed().toInt(&ok);
    m_p->p.box.Nd = ok ? n : 1;               // 0x4681f0
    replot(true);
}

// 0x466ac0 RShapeMouseUp, 0x466c50 FShapeMouseUp, 0x466de0 IShapeMouseUp: toggle round/rectangular
void ProjectFrame::ventShapeClicked(int which) {
    if (!m_p) return;
    static const char *shape[3] = {"RShape", "FShape", "IShape"};
    static const char *mul[3] = {"lblRMul", "lblFMul", "lblIMul"};
    static const char *dia[3] = {"RSDia", "FSDia", "ISDia"};
    static const char *dia2[3] = {"RSDia2", "FSDia2", "ISDia2"};
    static const char *lbl[3] = {"lblRsDia", "lblFsDia", "lblIsDia"};
    Vent *v[3] = {&m_p->p.box.rearVent, &m_p->p.box.frontVent, &m_p->p.box.intraVent};
    if (shapeIsCircle(shape[which])) {
        setShape(shape[which], false);
        v[which]->shape = 2;
        // dia2 text := dia text (the intra handler copies FSDia, not ISDia, in the original)
        const char *src = which == 2 ? "FSDia" : dia[which];
        w<QComboBox>(dia2[which])->setEditText(w<QComboBox>(src)->currentText());
        setVisible(w<QWidget>(mul[which]), true);
        setVisible(w<QWidget>(dia2[which]), true);
        placeUnitLabel(lbl[which], dia2[which]);
    } else {
        setShape(shape[which], true);
        v[which]->shape = 1;
        setVisible(w<QWidget>(mul[which]), false);
        setVisible(w<QWidget>(dia2[which]), false);
        placeUnitLabel(lbl[which], dia[which]);
    }
    updateVents();
    replot();
}

// lbVrClick 0x467190, lbFrClick 0x4671d0, lbVfClick 0x467210, lbFfClick 0x467250
void ProjectFrame::lockLabelClicked(int which) {
    if (!m_p) return;
    int t = int(m_p->p.box.type);
    switch (which) {
    case 0:  // lbVr (not for BP4)
        if (t == 2) return;
        if (!m_lockFr) m_lockFr = true; else m_lockVr = !m_lockVr;
        break;
    case 1:  // lbFr
        if (t == 2) return;
        if (!m_lockVr) m_lockVr = true; else m_lockFr = !m_lockFr;
        break;
    case 2:  // lbVf (not closed / PR)
        if (t == 0 || t == 4) return;
        if (!m_lockFf) m_lockFf = true; else m_lockVf = !m_lockVf;
        break;
    case 3:  // lbFf
        if (t == 0 || t == 4) return;
        if (!m_lockVf) m_lockVf = true; else m_lockFf = !m_lockFf;
        break;
    }
    lockColors();
}

static void setTextColor(QWidget *e, const QColor &c) {
    QPalette pal = e->palette();
    pal.setColor(QPalette::Text, c);
    e->setPalette(pal);
}

// 0x465db0 BoxPicMouseDown: remember the point; colour ($808000 = teal) the edits a drag changes
void ProjectFrame::boxPicDown(int button, QPoint pos) {
    if (!m_p) return;
    w<QWidget>("BoxPic")->setToolTip(QString());    // ShowHint := False while dragging
    const QColor teal(0, 128, 128);
    int t = int(m_p->p.box.type);
    if (button == 0) {
        m_last = pos;
        switch (t) {
        case 0: case 4:
            setTextColor(edit("ReVolume"), teal);
            setTextColor(m_reVolumeAlt, teal);
            setTextColor(edit("edPRDeltaMass"), teal);
            break;
        case 1: case 3: case 5:
            if (m_lockVr) { setTextColor(edit("ReVolume"), teal); setTextColor(m_reVolumeAlt, teal); }
            if (m_lockFr) setTextColor(edit("ReTune"), teal);
            break;
        case 2:
            if (m_lockVr) { setTextColor(edit("ReVolume"), teal); setTextColor(m_reVolumeAlt, teal); }
            break;
        }
    } else if (button == 1) {
        m_last = pos;
        if (t == 2 || t == 3 || t == 5) {
            if (m_lockVf) { setTextColor(edit("FeVolume"), teal); setTextColor(m_feVolumeAlt, teal); }
            if (m_lockFf) setTextColor(edit("FeTune"), teal);
        }
    }
}

// 0x466000 BoxPicMouseMove. shift: 8 = left button only (ssLeft), 0x10 = right button only (ssRight)
void ProjectFrame::boxPicMove(int shift, QPoint pos) {
    if (!m_p) return;
    Box &b = m_p->p.box;
    int t = int(b.type);
    if (shift == 8 && m_lockVr) {                              // 0x468600 SetVr
        if (m_last.x() > pos.x()) b.Vr = b.Vr * 1.1;
        if (m_last.x() < pos.x()) b.Vr = b.Vr * 0.9;
    }
    if (shift == 8 && m_lockFr && (t == 1 || t == 3 || t == 5)) {   // 0x468180 SetFr
        if (m_last.y() < pos.y()) b.Fr = b.Fr * 0.95;
        if (m_last.y() > pos.y()) b.Fr = b.Fr * 1.05;
    }
    if (shift == 8 && m_lockMe && t == 4) {                    // 0x471050 PR SetMe
        if (m_last.y() < pos.y()) b.pr.Me = b.pr.Me * 1.05;
        if (m_last.y() > pos.y()) b.pr.Me = b.pr.Me * 0.95;
    }
    if (shift == 0x10 && m_lockVf && (t == 2 || t == 3 || t == 5)) {  // 0x4685d0 SetVf
        if (m_last.x() > pos.x()) b.Vf = b.Vf * 1.1;
        if (m_last.x() < pos.x()) b.Vf = b.Vf * 0.9;
    }
    if (shift == 0x10 && m_lockFf && (t == 2 || t == 3 || t == 5)) {  // 0x468150 SetFf
        if (m_last.y() < pos.y()) b.Ff = b.Ff * 0.95;
        if (m_last.y() > pos.y()) b.Ff = b.Ff * 1.05;
    }
    if (shift == 8 || shift == 0x10) {
        updateVents();
        replot();          // the original does not set the modified flag for drags
    }
    m_last = pos;
}

// 0x466410 BoxPicMouseUp
void ProjectFrame::boxPicUp(int button) {
    if (!m_p) return;
    auto *pic = w<QWidget>("BoxPic");
    pic->setToolTip(lclInfo(pic) && lclInfo(pic)->node ? lclInfo(pic)->node->s("Hint") : QString());
    updateVents();
    replot();
    const QColor normal = QApplication::palette().color(QPalette::Text);   // clWindowText
    int t = int(m_p->p.box.type);
    if (button == 0) {
        switch (t) {
        case 0: case 4: setTextColor(edit("ReVolume"), normal); setTextColor(m_reVolumeAlt, normal); setTextColor(edit("edPRDeltaMass"), normal); break;
        case 1: case 3: case 5: setTextColor(edit("ReVolume"), normal); setTextColor(m_reVolumeAlt, normal); setTextColor(edit("ReTune"), normal); break;
        case 2: setTextColor(edit("ReVolume"), normal); setTextColor(m_reVolumeAlt, normal); break;
        }
    } else if (button == 1 && (t == 2 || t == 3 || t == 5)) {
        setTextColor(edit("FeVolume"), normal);
        setTextColor(m_feVolumeAlt, normal);
        setTextColor(edit("FeTune"), normal);
    }
}

// 0x467380 btnRAdvClick / 0x4674f0 btnFAdvClick: menu items show the current Q values (unit 0
// format), popup at the button's top-right corner
void ProjectFrame::advMenu(bool rear) {
    if (!m_p) return;
    const Box &b = m_p->p.box;
    auto set = [this](const char *n, double v) {
        if (auto *a = qobject_cast<QAction *>(m_f->obj(n))) a->setText(QString::fromStdString(format(Quantity::None, 0, v)));
    };
    QAbstractButton *btn;
    QMenu *menu;
    if (rear) {
        set("miQar", b.Qar); set("miQpr", b.Qpr); set("miQlr", b.Qlr); set("miQiclfr", b.Qiclfr);
        btn = w<QAbstractButton>("btnRAdv"); menu = m_f->menu("RMenu");
    } else {
        set("miQaf", b.Qaf); set("miQpf", b.Qpf); set("miQlf", b.Qlf); set("miQiclff", b.Qiclfr);
        btn = w<QAbstractButton>("btnFAdv"); menu = m_f->menu("FMenu");
    }
    if (menu) menu->popup(btn->mapToGlobal(QPoint(btn->width(), 0)));
}

// miQ*Click: TfrmValueEditor(@field, OnChange = 0x463e10, MinValue = 0.1, caption)
void ProjectFrame::editQ(const char *caption, const char *label, double *v) {
    double x = *v;
    if (!ValueEditor::edit(caption, label, x)) return;
    *v = x < 0.1 ? 0.1 : x;   // the editor clamps to MinValue
    replot();                 // OnChange = 0x463e10 (no modified flag)
}

// 0x465d50 colorPanelClick
void ProjectFrame::colorClicked() {
    if (!m_p) return;
    QColor c = QColorDialog::getColor(m_p->color(), m_f->root()->window(),
                                      QStringLiteral("Choose Curve Color"),
                                      QColorDialog::DontUseNativeDialog);
    if (c.isValid()) {
        m_dialogColor = c;
        if (auto *cp = qobject_cast<LclPanel *>(m_f->obj("colorPanel"))) { cp->fill = c; cp->update(); }
        m_p->setColor(c);
        replot(true);
    } else {
        replot();
    }
}

// TfrmFilterEditor: one instance (DAT_00641c00), created on first use
static wisd::FilterEditorController *filterEditor() {
    static LclForm *form = nullptr;
    static wisd::FilterEditorController *ed = nullptr;
    if (!ed) {
        form = new LclForm("TfrmFilterEditor", nullptr, qApp);
        ed = new wisd::FilterEditorController(form->root(), [](const QString &n) { return qobject_cast<QWidget *>(form->obj(n)); });
    }
    return ed;
}

void ProjectFrame::openFilterEditor(Filter *f) {   // 0x45c830(editor, project)
    auto *ed = filterEditor();
    OpenProject *p = m_p;
    ed->markModified = [p] { Projects::get().touch(p, true); };
    ed->refresh = [this, p] { if (m_p == p) { fillFilters(); replot(); } };
    ed->showMessage = [this](const QString &m) { QMessageBox::information(m_f->root(), "Helmholtz", m); };
    m_filterInfo = p->filterInfo();
    ed->open(&p->filters, f, &m_filterInfo);
}

void ProjectFrame::addFilter() {        // 0x466f70 btnAddEqClick
    if (m_p) openFilterEditor(nullptr);
}

void ProjectFrame::modifyFilter() {     // 0x467070 btnModifyEqClick
    int i = w<QListWidget>("lstEQS")->currentRow();
    if (!m_p || i < 0 || i >= int(m_p->filters.size())) return;
    openFilterEditor(m_p->filters[i].get());
}

void ProjectFrame::deleteFilter() {     // 0x466fc0 btnDelEqClick (no confirmation, no modified flag)
    auto *lst = w<QListWidget>("lstEQS");
    int i = lst->currentRow();
    if (!m_p || i < 0 || i >= int(m_p->filters.size())) return;
    m_p->filters.erase(m_p->filters.begin() + i);   // TList.Delete
    bool old = m_updating;
    m_updating = true;
    delete lst->takeItem(i);
    m_updating = old;
    w<QAbstractButton>("btnDelEq")->setEnabled(false);
    w<QAbstractButton>("btnModifyEq")->setEnabled(false);
    replot();
}

// ---------------------------------------------------------------------------------------------
bool ProjectFrame::eventFilter(QObject *o, QEvent *e) {
    const QString n = o->objectName();
    if (e->type() == QEvent::KeyPress) {
        if (auto *le = qobject_cast<QLineEdit *>(o)) {
            int k = static_cast<QKeyEvent *>(e)->key();
            if (k == Qt::Key_Up || k == Qt::Key_Down) {
                if ((le == m_reVolumeAlt || le == m_feVolumeAlt) && m_p) {
                    const bool rear = (le == m_reVolumeAlt);
                    const int u = altVolumeUnit(rear ? "ReVolume" : "FeVolume");
                    double v = parseToSI(Quantity::Volume, u, le->text().toStdString());
                    v = nudge(v, k == Qt::Key_Up);
                    le->setText(QString::fromStdString(format(Quantity::Volume, u, v)));
                    altVolumeEdited(rear);
                    return true;
                }
                keyDownSlide(le, k);
                return true;
            }
        }
        return false;
    }
    if (n == "BoxPic") {
        auto *me = static_cast<QMouseEvent *>(e);
        auto btn = [](QMouseEvent *m) { return m->button() == Qt::LeftButton ? 0 : m->button() == Qt::RightButton ? 1 : 2; };
        if (e->type() == QEvent::MouseButtonPress) { boxPicDown(btn(me), me->position().toPoint()); return true; }
        if (e->type() == QEvent::MouseMove) {
            int shift = 0;
            if (me->buttons() == Qt::LeftButton) shift = 8;
            else if (me->buttons() == Qt::RightButton) shift = 0x10;
            if (me->modifiers() & (Qt::ShiftModifier | Qt::AltModifier | Qt::ControlModifier | Qt::MetaModifier)) shift |= 1;
            boxPicMove(shift, me->position().toPoint());
            return true;
        }
        if (e->type() == QEvent::MouseButtonRelease) { boxPicUp(btn(me)); return true; }
        if (e->type() == QEvent::ContextMenu) return true;
        return false;
    }
    if (e->type() != QEvent::MouseButtonRelease) return false;
    if (n == "RShape") ventShapeClicked(0);
    else if (n == "FShape") ventShapeClicked(1);
    else if (n == "IShape") ventShapeClicked(2);
    else if (n == "lbVr") lockLabelClicked(0);
    else if (n == "lbFr") lockLabelClicked(1);
    else if (n == "lbVf") lockLabelClicked(2);
    else if (n == "lbFf") lockLabelClicked(3);
    else if (n == "colorPanel") colorClicked();
    else if (n == "lblAirSpeed") airUnitClicked("pnlAirSpeed", "lblAirSpeed");
    else if (n == "lblAirDensity") airUnitClicked("pnlAirDensity", "lblAirDensity");
    else if (o == m_lblReVolumeAlt) swapAltVolumeUnit(true);
    else if (o == m_lblFeVolumeAlt) swapAltVolumeUnit(false);
    else if (m_units && (n == "lblRsDia" || n == "lblFsDia" || n == "lblIsDia")) {
        // 0x469c30: every pair bound to this label gets the next unit
        const char *pairs[3][2] = {{"RSDia", "RSDia2"}, {"FSDia", "FSDia2"}, {"ISDia", "ISDia2"}};
        int k = n == "lblRsDia" ? 0 : n == "lblFsDia" ? 1 : 2;
        for (const char *ed : pairs[k]) m_units->cycleUnit(edit(ed));
    } else return false;
    return true;
}

// ---------------------------------------------------------------------------------------------
// Test hook: WINISD_TEST=projectframe [WINISD_PAGE=<tab name or caption>] [WINISD_BOXTYPE=0..5]
// [WINISD_NOPROJECT=1] [WINISD_FILTER=1 adds a lowpass]
static TestHooks::Add hookProjectFrame("projectframe", []() -> QWidget * {
    auto *host = new LclPanel;
    host->setWindowTitle("TframeProject");
    host->resize(1038, 236);
    auto *form = new LclForm("TframeProject", host, host);
    auto *frame = new ProjectFrame(form, host);
    frame->show(nullptr);   // as MainWindow does at start
    if (qEnvironmentVariableIntValue("WINISD_NOPROJECT")) {
        frame->show(nullptr);
        host->show();
        return host;
    }
    auto op = std::make_unique<OpenProject>();
    QString path = AppEnv::get().driversDir + "/JL Audio 12W4-D4.wdr";
    if (!QFileInfo::exists(path)) path = QDir::current().absoluteFilePath("assets/drivers/JL Audio 12W4-D4.wdr");
    if (!op->driver.loadWdr(path.toStdString(), AppEnv::get().air)) qWarning("projectframe: cannot load %s", qPrintable(path));
    op->syncDriver();
    BoxType bt = BoxType::Vented;
    if (qEnvironmentVariableIsSet("WINISD_BOXTYPE")) bt = BoxType(qEnvironmentVariableIntValue("WINISD_BOXTYPE"));
    op->p = newProject(op->p.driver, bt, 1, false);
    op->p.name = "JL Audio 12W4-D4";
    op->p.info.creator = AppEnv::get().userName.toStdString();
    op->p.info.description = "Test project";
    if (qEnvironmentVariableIntValue("WINISD_FILTER")) {
        op->filters.push_back(createFilter(0));
        op->filters.push_back(createFilter(4));
        op->filters.back()->active = false;
    }
    OpenProject *raw = op.get();
    Projects::get().add(std::move(op));
    frame->show(raw);
    QString page = qEnvironmentVariable("WINISD_PAGE");
    if (!page.isEmpty()) {
        auto *tabs = form->w<QTabWidget>("pgTabs");
        for (int i = 0; i < tabs->count(); ++i)
            if (tabs->widget(i)->objectName().compare(page, Qt::CaseInsensitive) == 0 ||
                tabs->tabText(i).compare(page, Qt::CaseInsensitive) == 0)
                tabs->setCurrentIndex(i);
    }
    if (qEnvironmentVariableIntValue("WINISD_SELFTEST")) {   // drive a few handlers, print the model
        auto *e = qobject_cast<QLineEdit *>(form->obj("ReVolume"));
        e->setText("5"); e->setModified(true); emit e->textEdited("5");
        QMouseEvent up(QEvent::MouseButtonRelease, QPointF(5, 5), QPointF(5, 5), Qt::LeftButton, Qt::NoButton, Qt::NoModifier);
        QApplication::sendEvent(form->obj("RShape"), &up);
        auto *pw = qobject_cast<QLineEdit *>(form->obj("edPower"));
        pw->setText("100"); emit pw->textEdited("100");
        qInfo("Vr=%g m3 rearVent.shape=%d len=%g P=%g U=%g modified=%d RSDia2 visible=%d", raw->p.box.Vr, raw->p.box.rearVent.shape,
              raw->p.box.rearVent.length, raw->p.P, raw->p.U, raw->p.modified, form->w<QWidget>("RSDia2")->isVisibleTo(host));
    }
    host->show();
    return host;
});

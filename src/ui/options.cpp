#include "options.h"
#include "../lcl.h"
#include "../model/driver/units.h"
#include "../testhooks.h"
#include "appenv.h"
#include "theme.h"
#include "unithelper.h"
#include <QAbstractButton>
#include <QApplication>
#include <QColorDialog>
#include <QDir>
#include <QEventLoop>
#include <QFile>
#include <QKeyEvent>
#include <QLabel>
#include <QLineEdit>
#include <QMessageBox>
#include <QPointer>
#include <QTabWidget>
#include <cmath>

using namespace wisd;

namespace {

QColor fromTColor(int32_t c) { return QColor(c & 0xff, (c >> 8) & 0xff, (c >> 16) & 0xff); }
int32_t toTColor(const QColor &c) { return c.red() | (c.green() << 8) | (c.blue() << 16); }

class Options : public QObject {
public:
    LclForm *f;
    QWidget *win;
    Settings *s;
    QEventLoop *loop = nullptr;
    bool accepted = false;
    QColor dialogColor = Qt::black;   // ColorDialog1.Color (clBlack); never set from a panel

    explicit Options(Settings *settings);

    QLineEdit *ed(const char *n) const { return f->w<QLineEdit>(n); }
    QLabel *lbl(const char *n) const { return f->w<QLabel>(n); }
    static Quantity tagOf(QWidget *w) {
        LclInfo *i = lclInfo(w);
        return Quantity(i && i->node ? i->node->i("Tag") : 0);
    }
    // Text of an edit or of a panel's caption (0x450a60 / 0x450b00 work on either).
    static QString textOf(QWidget *w) {
        if (auto *e = qobject_cast<QLineEdit *>(w)) return e->text();
        if (auto *p = qobject_cast<LclPanel *>(w)) return p->caption;
        return {};
    }
    static void setTextOf(QWidget *w, const QString &t) {
        if (auto *e = qobject_cast<QLineEdit *>(w)) { e->setText(t); e->setCursorPosition(0); }
        else if (auto *p = qobject_cast<LclPanel *>(w)) { p->caption = t; p->update(); }
    }
    // 0x451dc0 with the control's quantity (Tag) and unit (unitindex.dat by name)
    static void putUnit(QWidget *w, double si) {
        setTextOf(w, QString::fromStdString(format(tagOf(w), unitIndexFor(w->objectName()), si)));
    }
    // 0x451b70
    static double getUnit(QWidget *w) {
        return parseToSI(tagOf(w), unitIndexFor(w->objectName()), textOf(w).toStdString());
    }
    // 0x451410: unit name of a control
    static QString unitName(QWidget *w) {
        return wisd::ui::prettyUnit(QString::fromUtf8(unitDef(tagOf(w), unitIndexFor(w->objectName())).name));
    }
    // 0x4516e0: value in the current unit -> next unit (saved to unitindex.dat) -> re-shown; returns its name
    static QString cycleUnit(QWidget *w) {
        Quantity q = tagOf(w);
        int u = unitIndexFor(w->objectName());
        double v = parseToSI(q, u, textOf(w).toStdString());
        u = nextUnit(q, u);
        unitIndex().set(w->objectName().toStdString(), int(q), u);   // 0x451490
        saveUnitIndex();
        setTextOf(w, QString::fromStdString(format(q, u, v)));
        return wisd::ui::prettyUnit(QString::fromUtf8(unitDef(q, u).name));
    }

    void unitCaptions();   // 0x4482f0
    void fill();           // 0x448440
    void airSpeed();       // 0x448ad0
    void ok();             // 0x447c20
    void resetMetric();    // 0x447aa0
    void close() {
        win->hide();
        if (loop) loop->quit();
    }
    void onClick(QWidget *w, std::function<void()> fn) {
        w->setCursor(Qt::PointingHandCursor);
        w->setProperty("optClick", true);
        m_clicks.insert(w, std::move(fn));
        w->installEventFilter(this);
    }

protected:
    bool eventFilter(QObject *o, QEvent *e) override;

private:
    QHash<QObject *, std::function<void()>> m_clicks;
};

// 0x448210 FormCreate
Options::Options(Settings *settings) : f(new LclForm("TfrmOptions", nullptr, this)), win(f->root()), s(settings) {
    win->setWindowFlags(Qt::Dialog | Qt::WindowTitleHint | Qt::WindowCloseButtonHint);   // bsSingle
    win->setWindowModality(Qt::ApplicationModal);
    f->w<QTabWidget>("pcConfig")->setCurrentWidget(f->w<QWidget>("tsGeneral"));
    // Work-around for src/lcl.cpp finish(): it places a group box's client panel at
    // contentsRect().adjusted(2,16,..), and on macOS contentsRect() already leaves the title out,
    // so the 100 px client of "Environment" gets ~80 px and its bottom row is cut. Put the
    // client (ClientHeight from the form) at the bottom of the box instead.
    for (const char *g : {"GroupBox1", "GroupBox2"}) {
        auto *box = f->w<QWidget>(g);
        auto *inner = box ? box->findChild<LclPanel *>(QString(g) + "_client") : nullptr;
        if (!box || !inner) continue;
        int ch = qMin(inner->designClient.height(), box->height() - 18);
        inner->setGeometry(2, box->height() - 2 - ch, box->width() - 4, ch);
        inner->relayout();
    }
    // Edit1/Edit2/pnlStepTime/Label17 are hidden in the form (step response, not used).

    // unit labels
    onClick(lbl("lblTemp"), [this] { lbl("lblTemp")->setText(cycleUnit(ed("edTemperature"))); });          // 0x448970
    onClick(lbl("lblAirPressure"), [this] { lbl("lblAirPressure")->setText(cycleUnit(ed("edAirPressure"))); }); // 0x4489e0
    onClick(lbl("lblHumidy"), [this] { lbl("lblHumidy")->setText(cycleUnit(ed("edHumidy"))); });           // 0x448ee0
    onClick(lbl("lblAirSpeed"), [this] {                                                                   // 0x448a50
        lbl("lblAirSpeed")->setText(cycleUnit(f->w<QWidget>("pnlAirspeed")));
    });
    onClick(lbl("lblConeExcursion"), [this] {                                                              // 0x448260
        lbl("lblConeExcursion")->setText(cycleUnit(ed("edExcursionEnd")));
        cycleUnit(ed("edExcursionStart"));
    });
    auto velocity = [this] {                                                                               // 0x4488e0
        lbl("lblVelocity")->setText(cycleUnit(ed("edVelocityEnd")));
        cycleUnit(ed("edVelocityStart"));
    };
    onClick(lbl("lblVelocity"), velocity);
    onClick(lbl("Label17"), velocity);   // hidden label, OnClick = lblVelocityClick in the form
    onClick(lbl("lblExcursionScale"), [this] {                                                              // 0x448f70
        if (2 < ++s->ExcursionScaling) s->ExcursionScaling = 0;
        lbl("lblExcursionScale")->setText(kScaling[s->ExcursionScaling].name);
    });
    onClick(lbl("lblVelocityScale"), [this] {                                                               // 0x449010
        if (2 < ++s->VelocityScaling) s->VelocityScaling = 0;
        lbl("lblVelocityScale")->setText(kScaling[s->VelocityScaling].name);
    });

    // colour panels: render a clean rounded color preview swatch (with adaptive contrast or subtle border)
    // and dynamic contrast text so black "Change" text is never painted on a black swatch.
    for (const char *n : {"color0dB", "color3dB", "colorOther", "colorBack", "colorLabel", "colorXmaxLine"}) {
        auto *p = f->w<LclPanel>(n);
        p->setFrameStyle(QFrame::Box | QFrame::Plain);
        p->caption = QStringLiteral("Change…");
        onClick(p, [this, p] {
            QColor c = QColorDialog::getColor(p->fill.isValid() ? p->fill : dialogColor, win,
                                              QStringLiteral("Choose Color"),
                                              QColorDialog::DontUseNativeDialog);
            if (!c.isValid()) return;
            dialogColor = c;
            p->fill = c;
            p->captionColor = (qGray(c.rgb()) < 140) ? QColor(255, 255, 255) : QColor(31, 35, 40);
            p->update();
        });
    }

    // environment edits
    connect(ed("edAirPressure"), &QLineEdit::textChanged, this, [this] { airSpeed(); });   // 0x448ac0
    connect(ed("edTemperature"), &QLineEdit::textChanged, this, [this] { airSpeed(); });   // 0x448d50
    connect(ed("edHumidy"), &QLineEdit::textChanged, this, [this] {                        // 0x448cb0
        double h = getUnit(ed("edHumidy"));
        if (0.0 <= h && h <= 1.0) airSpeed();
    });
    ed("edTemperature")->installEventFilter(this);   // OnExit 0x448e20
    ed("edHumidy")->installEventFilter(this);        // OnExit 0x448d60

    wisd::ui::markPrimaryButton(f->w<QAbstractButton>("Button2"), true);
    connect(f->w<QAbstractButton>("Button2"), &QAbstractButton::clicked, this, [this] { ok(); });     // OK
    connect(f->w<QAbstractButton>("Button1"), &QAbstractButton::clicked, this, [this] { close(); });  // 0x447c10 Cancel
    if (auto *b3 = f->w<QAbstractButton>("Button3")) {
        b3->setText(QStringLiteral("Reset to Metric (L, mm, ...)"));
        connect(b3, &QAbstractButton::clicked, this, [this] { resetMetric(); });
    }
    win->installEventFilter(this);
    for (QWidget *c : win->findChildren<QWidget *>()) if (!c->property("optClick").toBool()) c->installEventFilter(this);

    unitCaptions();
    fill();
}

bool Options::eventFilter(QObject *o, QEvent *e) {
    if (e->type() == QEvent::MouseButtonRelease && m_clicks.contains(o)) {
        auto *m = static_cast<QMouseEvent *>(e);
        if (m->button() == Qt::LeftButton && static_cast<QWidget *>(o)->rect().contains(m->position().toPoint())) {
            auto fn = m_clicks.value(o);
            fn();
            return true;
        }
    }
    if (e->type() == QEvent::KeyPress && static_cast<QKeyEvent *>(e)->key() == Qt::Key_Escape) {
        close();   // 0x448f50 FormKeyDown (KeyPreview): Esc closes
        return true;
    }
    if (e->type() == QEvent::FocusOut && win->isVisible()) {
        if (o == ed("edTemperature")) {   // 0x448e20 edTemperatureExit
            double t = getUnit(ed("edTemperature"));
            if (t < 174.0 || 373.0 < t) {
                QMessageBox::information(win, QApplication::applicationName(),
                                         "Temperature must have a value between 174 and 373 kelvins!");
                ed("edTemperature")->setFocus();
            }
        } else if (o == ed("edHumidy")) {   // 0x448d60 edHumidyExit
            double h = getUnit(ed("edHumidy"));
            if (h < 0.0 || 1.0 < h) {
                QMessageBox::information(win, QApplication::applicationName(),
                                         "Relative humidity must have an value between 0 and 100!");
                ed("edHumidy")->setFocus();
            }
        }
    }
    if (o == win && e->type() == QEvent::Close && loop) loop->quit();
    return QObject::eventFilter(o, e);
}

// 0x4482f0
void Options::unitCaptions() {
    lbl("lblConeExcursion")->setText(unitName(ed("edExcursionEnd")));
    lbl("lblVelocity")->setText(unitName(ed("edVelocityEnd")));
    lbl("lblTemp")->setText(unitName(ed("edTemperature")));
    lbl("lblHumidy")->setText(unitName(ed("edHumidy")));
    lbl("lblAirPressure")->setText(unitName(ed("edAirPressure")));
    lbl("lblAirSpeed")->setText(unitName(f->w<QWidget>("pnlAirspeed")));
    lbl("lblExcursionScale")->setText(kScaling[std::clamp(s->ExcursionScaling, 0, 2)].name);
    lbl("lblVelocityScale")->setText(kScaling[std::clamp(s->VelocityScaling, 0, 2)].name);
}

// 0x448440
void Options::fill() {
    const Environment &env = s->Env;
    putUnit(ed("edTemperature"), env.Temperature);
    putUnit(ed("edAirPressure"), env.AirPressure);
    putUnit(ed("edHumidy"), env.Humidy);
    airSpeed();
    const Limits &l = s->PlotLimits;
    auto put = [this](const char *n, double v) { ed(n)->setText(fpcFloatToStr(v)); ed(n)->setCursorPosition(0); };   // FloatToStr
    put("edFreqStart", l.FreqStart);
    put("edFreqEnd", l.FreqEnd);
    put("edGainStart", l.GainStart);
    put("edGainEnd", l.GainEnd);
    put("edEQtfmagmin", l.FilterEQGainMin);
    put("edEQtfmagmax", l.FilterEQGainMax);
    put("edGainPhaseStart", l.GainPhaseStart);
    put("edGainPhaseEnd", l.GainPhaseEnd);
    put("edSPLStart", l.SPLStart);
    put("edSPLEnd", l.SPLEnd);
    putUnit(ed("edExcursionStart"), l.ExcursionStart);
    putUnit(ed("edExcursionEnd"), l.ExcursionEnd);
    put("edImpedanceStart", l.ImpedanceStart);
    put("edImpedanceEnd", l.ImpedanceEnd);
    put("edImpedancePhaseStart", l.ImpedancePhaseStart);
    put("edImpedancePhaseEnd", l.ImpedancePhaseEnd);
    put("edDelayStart", l.DelayStart);
    put("edDelayEnd", l.DelayEnd);
    put("edMaxPowerStart", l.MaxPowerStart);
    put("edMaxPowerEnd", l.MaxPowerEnd);
    putUnit(ed("edVelocityStart"), l.VelocityStart);
    putUnit(ed("edVelocityEnd"), l.VelocityEnd);
    ed("edUserName")->setText(s->UserName);
    const Colors &c = s->PlotColors;
    auto col = [this](const char *n, int32_t v) {
        auto *p = f->w<LclPanel>(n);
        QColor c = fromTColor(v);
        p->fill = c;
        p->captionColor = (qGray(c.rgb()) < 140) ? QColor(255, 255, 255) : QColor(31, 35, 40);
        p->update();
    };
    col("color0dB", c.Line0dB);
    col("color3dB", c.Line3dB);
    col("colorXmaxLine", c.LineXmax);
    col("colorOther", c.LineOther);
    col("colorBack", c.Background);
    col("colorLabel", c.Labels);
}

// 0x448ad0: "Sound velocity" from the three edits; "N/A" if that raises.
void Options::airSpeed() {
    auto *pnl = f->w<QWidget>("pnlAirspeed");
    double h = getUnit(ed("edHumidy"));
    double p = getUnit(ed("edAirPressure"));
    double t = getUnit(ed("edTemperature"));
    double rho = plotAirDensity(t, p, h);
    double c = soundVelocity(p, rho);
    // ASSUMED: the x87 exceptions the try block catches (division by zero, invalid sqrt) are the
    // non-finite results here.
    if (!std::isfinite(rho) || !std::isfinite(c)) setTextOf(pnl, "N/A");
    else putUnit(pnl, c);
}

// 0x447c20 Button2Click (OK). Order as in the original.
void Options::ok() {
    Environment &env = s->Env;
    env.Humidy = getUnit(ed("edHumidy"));
    env.AirPressure = getUnit(ed("edAirPressure"));
    env.Temperature = getUnit(ed("edTemperature"));   // setter 0x468dd0: plain store
    Limits &l = s->PlotLimits;
    auto get = [this](const char *n) { return tolerantStrToFloat(ed(n)->text()); };   // 0x450840
    l.setFreqStart(get("edFreqStart"));
    l.FreqEnd = get("edFreqEnd");
    l.GainStart = get("edGainStart");
    l.GainEnd = get("edGainEnd");
    l.FilterEQGainMin = get("edEQtfmagmin");
    l.FilterEQGainMax = get("edEQtfmagmax");
    l.GainPhaseStart = get("edGainPhaseStart");
    l.GainPhaseEnd = get("edGainPhaseEnd");
    l.SPLStart = get("edSPLStart");
    l.SPLEnd = get("edSPLEnd");
    l.ExcursionStart = getUnit(ed("edExcursionStart"));
    l.ExcursionEnd = getUnit(ed("edExcursionEnd"));
    l.ImpedanceStart = get("edImpedanceStart");
    l.ImpedanceEnd = get("edImpedanceEnd");
    l.ImpedancePhaseStart = get("edImpedancePhaseStart");
    l.ImpedancePhaseEnd = get("edImpedancePhaseEnd");
    l.DelayStart = get("edDelayStart");
    l.DelayEnd = get("edDelayEnd");
    l.MaxPowerStart = get("edMaxPowerStart");
    l.MaxPowerEnd = get("edMaxPowerEnd");
    l.VelocityStart = getUnit(ed("edVelocityStart"));
    l.VelocityEnd = getUnit(ed("edVelocityEnd"));
    s->UserName = ed("edUserName")->text();
    Colors &c = s->PlotColors;
    c.Line0dB = toTColor(f->w<LclPanel>("color0dB")->fill);
    c.Line3dB = toTColor(f->w<LclPanel>("color3dB")->fill);
    c.LineOther = toTColor(f->w<LclPanel>("colorOther")->fill);
    c.LineXmax = toTColor(f->w<LclPanel>("colorXmaxLine")->fill);
    c.Background = toTColor(f->w<LclPanel>("colorBack")->fill);
    c.Labels = toTColor(f->w<LclPanel>("colorLabel")->fill);
    s->save();                 // 0x469890
    accepted = true;           // the caller re-sets the plot helper (0x46cd50) and repaints
    close();
}

// 0x447aa0 Button3Click "Reset to Metric (l, mm, ...)"
void Options::resetMetric() {
    const QString dir = AppEnv::get().settingsDir;
    const QString metric = dir + "/unitindex_default_metric.dat", cur = dir + "/unitindex.dat";
    // ASSUMED: the installer put unitindex_default_metric.dat into the settings folder; the port
    // ships it as a resource, so it is copied there first if missing.
    if (!QFile::exists(metric) && QFile::copy(":/settings/unitindex_default_metric.dat", metric))
        QFile::setPermissions(metric, QFile::ReadOwner | QFile::WriteOwner);
    if (!QFile::exists(metric)) return;   // FileExists
    QFile::remove(cur);                   // DeleteFile
    QFile::copy(metric, cur);             // CopyFile(metric, unitindex.dat, FailIfExists=true)
    QFile::setPermissions(cur, QFile::ReadOwner | QFile::WriteOwner);
    loadUnitIndex(dir);                   // the original reads the file on every lookup
    fill();
    unitCaptions();
    if (OptionsDialog::onUnitsReset) OptionsDialog::onUnitsReset();
}

Options *g_options = nullptr;   // DAT_006415f0, created once

}  // namespace

namespace OptionsDialog {

QWidget *window() { return g_options ? g_options->win : nullptr; }

bool run(QWidget *parent, Settings &s) {
    if (!g_options) g_options = new Options(&s);
    g_options->s = &s;
    g_options->accepted = false;
    QWidget *w = g_options->win;
    if (parent) w->move(parent->window()->geometry().center() - w->rect().center());   // ASSUMED: Position default
    w->show();
    w->raise();
    w->activateWindow();
    if (qEnvironmentVariableIsSet("WINISD_SHOT") && qEnvironmentVariable("WINISD_TEST") == "options") return false;
    QEventLoop loop;
    g_options->loop = &loop;
    loop.exec();
    g_options->loop = nullptr;
    return g_options->accepted;
}

}  // namespace OptionsDialog

// WINISD_TEST=options [WINISD_PAGE=0|1]: the Options form (General / Plot Window).
static TestHooks::Add hookOptions("options", [] {
    OptionsDialog::run(nullptr, AppEnv::get().settings);
    QWidget *w = OptionsDialog::window();
    if (auto *t = w->findChild<QTabWidget *>("pcConfig")) t->setCurrentIndex(qEnvironmentVariableIntValue("WINISD_PAGE"));
    return w;
});

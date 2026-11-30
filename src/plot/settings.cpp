// WinISD 0.7.0.950 port: unit "Settings". See settings.h / NOTES.md.
#include "settings.h"

namespace wisd {  // model/driver/air.h (not included: it also declares a Limits struct)
double saturationVaporPressure(double tempK);
double airDensity(double rhFraction, double pressurePa, double tempK);
double soundSpeed(double rho, double pressurePa);
}

#include <QDir>
#include <QRegularExpression>
#include <QSettings>
#include <cmath>

namespace wisd {

double scalingFactor(int index) // 0x451fd0
{
    if (index < 0 || index > 2) index = 0; // original indexes the table unchecked
    return kScaling[index].factor;
}

// 0x469470 (path part): DataDir = <CSIDL_PERSONAL> + '\' + 'WinISD' + '\', then
// 'projects\', 'drivers\', 'settings\' below it; ForceDirectories on all four.
void Settings::initPaths(const QString &documentsDir, const QString &appDir, bool createDirs)
{
    auto withSep = [](QString s) { if (!s.endsWith('/')) s += '/'; return s; };
    AppDir = withSep(appDir);
    DataDir = withSep(documentsDir) + QStringLiteral("Helmholtz/");
    ProjectsDir = DataDir + QStringLiteral("projects/");
    DriversDir = DataDir + QStringLiteral("drivers/");
    SettingsDir = DataDir + QStringLiteral("settings/");
    if (createDirs) {
        QDir().mkpath(DataDir);
        QDir().mkpath(ProjectsDir);
        QDir().mkpath(DriversDir);
        QDir().mkpath(SettingsDir);
    }
}

QString fpcFloatToStr(double v)
{
    // FPC FloatToStr = FloatToStrF(v, ffGeneral, 15, 0): shortest of up to 15 significant
    // digits, scientific as "1.5E-5" / "1E20" when the exponent is out of range.
    QString s = QString::number(v, 'g', 15);
    int e = s.indexOf('e');
    if (e >= 0) {
        QString mant = s.left(e);
        int exp = s.mid(e + 1).toInt();
        s = mant + QStringLiteral("E") + QString::number(exp);
    }
    return s;
}

double tolerantStrToFloat(const QString &in) // 0x450840
{
    if (in.isEmpty()) return 0.0;
    QString s = in;
    for (QChar &c : s)
        if (c == ',' ) c = '.';
    bool ok = false;
    double v = s.trimmed().toDouble(&ok);
    return ok ? v : 0.0;
}

namespace {

// Generic RTTI INI writer 0x4530f0 / reader 0x4534b0: one key per published property,
// key = property name, section = given. Integers IntToStr/StrToInt, floats FloatToStr /
// tolerant StrToFloat (0x450840), strings verbatim; class-typed properties are skipped.
// The reader asks ReadString(section, name, '_PROP_NOT_FOUND_') and only assigns when the
// key exists, so missing keys keep the current (default) value.
struct Io {
    QSettings &ini;
    bool write;
    // QSettings splits an unquoted "250,5" (comma decimals as Windows WinISD writes them)
    // into a list; TIniFile reads the raw line, so join it back.
    QString raw(const char *name) const
    {
        QVariant v = ini.value(name);
        if (v.typeId() == QMetaType::QStringList) return v.toStringList().join(',');
        return v.toString();
    }
    void d(const char *name, double &v, void (*setter)(void *, double) = nullptr, void *obj = nullptr)
    {
        if (write) { ini.setValue(name, fpcFloatToStr(v)); return; }
        if (!ini.contains(name)) return;
        double x = tolerantStrToFloat(raw(name));
        if (setter) setter(obj, x); else v = x;
    }
    void i(const char *name, int32_t &v)
    {
        if (write) { ini.setValue(name, QString::number(v)); return; }
        if (!ini.contains(name)) return;
        bool ok = false;
        int x = raw(name).trimmed().toInt(&ok);
        if (ok) v = x; // FPC StrToInt would raise and abort the rest of the load; see NOTES
    }
    void s(const char *name, QString &v)
    {
        if (write) { ini.setValue(name, v); return; }
        if (ini.contains(name)) v = raw(name);
    }
};

template <class S> void sectionSettings(Io &io, S &st)
{
    io.ini.beginGroup(QStringLiteral("Settings"));
    io.s("UserName", st.UserName);
    io.i("ExcursionScaling", st.ExcursionScaling);
    io.i("VelocityScaling", st.VelocityScaling);
    io.ini.endGroup();
}

template <class L> void sectionLimits(Io &io, L &l)
{
    io.ini.beginGroup(QStringLiteral("Settings.Plot.Limits"));
    io.d("FreqStart", l.FreqStart, [](void *o, double x) { static_cast<Limits *>(o)->setFreqStart(x); }, &l);
    io.d("FreqEnd", l.FreqEnd);
    io.d("GainStart", l.GainStart);
    io.d("GainEnd", l.GainEnd);
    io.d("FilterEQGainMin", l.FilterEQGainMin);
    io.d("FilterEQGainMax", l.FilterEQGainMax);
    io.d("GainPhaseStart", l.GainPhaseStart);
    io.d("GainPhaseEnd", l.GainPhaseEnd);
    io.d("SPLStart", l.SPLStart);
    io.d("SPLEnd", l.SPLEnd);
    io.d("ExcursionStart", l.ExcursionStart);
    io.d("ExcursionEnd", l.ExcursionEnd);
    io.d("ImpedanceStart", l.ImpedanceStart);
    io.d("ImpedanceEnd", l.ImpedanceEnd);
    io.d("ImpedancePhaseStart", l.ImpedancePhaseStart);
    io.d("ImpedancePhaseEnd", l.ImpedancePhaseEnd);
    io.d("DelayStart", l.DelayStart);
    io.d("DelayEnd", l.DelayEnd);
    io.d("MaxPowerStart", l.MaxPowerStart);
    io.d("MaxPowerEnd", l.MaxPowerEnd);
    io.d("VelocityStart", l.VelocityStart);
    io.d("VelocityEnd", l.VelocityEnd);
    io.ini.endGroup();
}

template <class C> void sectionColors(Io &io, C &c)
{
    io.ini.beginGroup(QStringLiteral("Settings.Plot.Colors"));
    io.i("Line0dB", c.Line0dB);
    io.i("Line3dB", c.Line3dB);
    io.i("LineXmax", c.LineXmax);
    io.i("LineOther", c.LineOther);
    io.i("Background", c.Background);
    io.i("Labels", c.Labels);
    io.ini.endGroup();
}

template <class E> void sectionEnv(Io &io, E &e)
{
    io.ini.beginGroup(QStringLiteral("Settings.Environment"));
    io.d("Temperature", e.Temperature);
    io.d("AirPressure", e.AirPressure);
    io.d("Humidy", e.Humidy);
    io.ini.endGroup();
}

} // namespace

bool Settings::load() { return load(iniPath()); }
bool Settings::save() const { return save(iniPath()); }

bool Settings::load(const QString &iniFile) // 0x469780
{
    QSettings ini(iniFile, QSettings::IniFormat);
    Io io{ini, false};
    // order as in 0x469780: Settings, Settings.Plot.Limits, Settings.Plot.Colors, Settings.Environment
    sectionSettings(io, *this);
    sectionLimits(io, PlotLimits);
    sectionColors(io, PlotColors);
    sectionEnv(io, Env);
    return ini.status() == QSettings::NoError;
}

bool Settings::save(const QString &iniFile) const // 0x469890
{
    QSettings ini(iniFile, QSettings::IniFormat);
    Io io{ini, true};
    Settings &self = const_cast<Settings &>(*this); // Io only reads in write mode
    sectionSettings(io, self);
    sectionLimits(io, self.PlotLimits);
    sectionColors(io, self.PlotColors);
    sectionEnv(io, self.Env);
    ini.sync();
    return ini.status() == QSettings::NoError;
}

// Air helpers 0x452a00 / 0x452ae0 / 0x452b30 live in model/driver/air.cpp; these keep the
// plot code's argument order.
double vaporPressure(double T) { return saturationVaporPressure(T); }
double plotAirDensity(double T, double p, double humidity) { return wisd::airDensity(humidity, p, T); }
double soundVelocity(double p, double rho) { return soundSpeed(rho, p); }

} // namespace wisd

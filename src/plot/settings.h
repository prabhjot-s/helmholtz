// WinISD 0.7.0.950 port: unit "Settings" (TSettings / TPlot / TLimits / TColors / TEnvironment).
// Recovered from the published RTTI of the classes (VMTs 0x5e97c8, 0x5e9744, 0x5e963c, 0x5e96c0,
// 0x5e95b0), their constructors and the INI reader/writer (0x4534b0 / 0x4530f0).
// See NOTES.md for field offsets and the TfrmOptions control mapping.
#pragma once

#include <QString>
#include <cstdint>

namespace wisd {

// TEnvironment (VMT 0x5e95b0, size 0x28), ctor 0x468df0.
struct Environment {
    double Temperature = 293.15;   // +0x10 [K]   (setter 0x468dd0: plain store)
    double AirPressure = 101325.0; // +0x18 [Pa]
    double Humidy = 0.3;           // +0x20 relative humidity 0..1 (sic, original spelling)
};

// TLimits (VMT 0x5e963c, size 0xc0), ctor 0x468f30. All published, all Double.
struct Limits {
    double FreqStart = 10.0;            // +0x10 (setter 0x468ef0: <=0 -> 10)
    double FreqEnd = 500.0;             // +0x18
    double GainStart = -30.0;           // +0x20
    double GainEnd = 6.0;               // +0x28
    double FilterEQGainMin = -40.0;     // +0x30
    double FilterEQGainMax = 20.0;      // +0x38
    double GainPhaseStart = -180.0;     // +0x40
    double GainPhaseEnd = 180.0;        // +0x48
    double SPLStart = 75.0;             // +0x50
    double SPLEnd = 105.0;              // +0x58
    double ExcursionStart = 0.0;        // +0x60 [m]
    double ExcursionEnd = 0.03;         // +0x68 [m]
    double ImpedanceStart = 0.0;        // +0x70 [ohm]
    double ImpedanceEnd = 50.0;         // +0x78
    double ImpedancePhaseStart = -90.0; // +0x80
    double ImpedancePhaseEnd = 90.0;    // +0x88
    double DelayStart = 0.0;            // +0x90 [ms]
    double DelayEnd = 40.0;             // +0x98 [ms]
    double MaxPowerStart = 0.0;         // +0xa0 [W] (also VA plot)
    double MaxPowerEnd = 500.0;         // +0xa8
    double VelocityStart = 0.0;         // +0xb0 [m/s]
    double VelocityEnd = 20.0;          // +0xb8

    void setFreqStart(double v) { FreqStart = (0.0 < v) ? v : 10.0; } // 0x468ef0
};

// TColors (VMT 0x5e96c0, size 0x24), ctor 0x469190. Values are Windows TColor (0x00BBGGRR).
struct Colors {
    int32_t Line0dB = 0x000000;    // +0x0c black
    int32_t Line3dB = 0x7f7f7f;    // +0x10 grey
    int32_t LineXmax = 0x0000ff;   // +0x14 red (BGR)
    int32_t LineOther = 0xafafaf;  // +0x18 light grey (grid + frame)
    int32_t Background = 0xffffff; // +0x1c white
    int32_t Labels = 0x000000;     // +0x20 black (axis label font colour)
};

// Excursion/velocity scaling table at 0x5995d0: record { Name: string[12]; Factor: Double } (0x15 bytes).
struct ScalingEntry { const char *name; double factor; };
inline constexpr ScalingEntry kScaling[3] = {
    {"rms", 1.0},
    {"peak", 1.4142135623730951},   // sqrt(2) (bytes 5a 05 7f 66 9e a0 f6 3f)
    {"p-p", 2.8284271247461903},    // 2*sqrt(2)
};
double scalingFactor(int index); // 0x451fd0 (table lookup; index clamped here, see NOTES)

// TSettings (VMT 0x5e97c8, size 0x34), ctor 0x469470. TPlot (0x5e9744) holds Limits+Colors.
struct Settings {
    QString UserName;              // +0x0c (GetUserNameA at construction)
    QString AppDir;                // +0x10 exe folder (not stored)
    QString DataDir;               // +0x14 <My Documents>\WinISD\   (not stored)
    QString ProjectsDir;           // +0x18 <DataDir>projects\       (not stored)
    QString DriversDir;            // +0x1c <DataDir>drivers (backslash)
    QString SettingsDir;           // +0x20 <DataDir>settings (backslash)
    Environment Env;               // +0x24
    Limits PlotLimits;             // +0x28 -> TPlot +0x0c
    Colors PlotColors;             // +0x28 -> TPlot +0x10
    int ExcursionScaling = 1;      // +0x2c index into kScaling (default "peak")
    int VelocityScaling = 1;       // +0x30

    // Default-constructed values = original ctor. initPaths() mirrors 0x469470's folder setup
    // (documentsDir = CSIDL_PERSONAL there) and creates the four folders (ForceDirectories 0x482160).
    void initPaths(const QString &documentsDir, const QString &appDir, bool createDirs = true);
    QString iniPath() const { return SettingsDir + QStringLiteral("settings.ini"); }

    bool load(); // 0x469780: TIniFile(SettingsDir+'settings.ini'), 4 sections, missing keys keep values
    bool save() const; // 0x469890 (called only from TfrmOptions.Button2Click)
    bool load(const QString &iniFile);
    bool save(const QString &iniFile) const;
};

// Air helpers used by TfrmOptions to show "Sound velocity" (pnlAirspeed). Unit TfrmValueEditor.
double vaporPressure(double T);                            // 0x452a00 (Pa)
double plotAirDensity(double T, double p, double humidity); // 0x452ae0 (kg/m^3), Pascal arg order
double soundVelocity(double p, double rho);                // 0x452b30 (m/s)

// FPC FloatToStr (ffGeneral, 15 digits) as written to the INI by 0x4530f0; '.' as separator.
QString fpcFloatToStr(double v);
// 0x450840: tolerant StrToFloat, accepts '.' or ',' as the decimal point, 0 on error.
double tolerantStrToFloat(const QString &s);

} // namespace wisd

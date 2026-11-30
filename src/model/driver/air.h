// Air / environment model of WinISD 0.7 (TEnvironment, VMT 0x5e95b0) and plot limits (TLimits, VMT 0x5e963c).
#pragma once

namespace wisd {

// TEnvironment published properties (settings.ini section "Settings.Environment").
// Constructor 0x468df0: Temperature=293.15 K, AirPressure=101325 Pa, Humidy=0.3 (fraction).
struct Air {
    double tempK = 293.15;      // +0x10 "Temperature" (kelvin; UI unit list Temperature)
    double pressure = 101325.0; // +0x18 "AirPressure" (Pa)
    double humidity = 0.3;      // +0x20 "Humidy" (relative humidity as a fraction 0..1; shown in %)

    double tempC() const { return tempK - 273.15; }
    double rho() const;         // 0x452ae0
    double c() const;           // 0x452b30 applied to rho()

    // TfrmOptions validation (edTemperatureExit 0x448e20, edHumidyExit): returns an error text or nullptr.
    static const char *validateTemperature(double kelvin); // 174..373 K
    static const char *validateHumidity(double fraction);  // 0..1
};

// 0x452a00: saturation vapour pressure (Pa) of water (T > 273.15 K) or ice (T <= 273.15 K), Hyland-Wexler.
double saturationVaporPressure(double tempK);
// 0x452ae0: density of moist air, kg/m^3. rhFraction 0..1, pressure Pa, temperature K.
double airDensity(double rhFraction, double pressurePa, double tempK);
// 0x452b30: speed of sound sqrt(1.4 * P / rho); returns 340.0 when P == 0 or rho <= 0.
double soundSpeed(double rho, double pressurePa);

// TLimits published properties (settings.ini section "Settings.Plot.Limits"), defaults from 0x468f30.
struct Limits {
    double FreqStart = 10, FreqEnd = 500;             // +0x10 +0x18 Hz
    double GainStart = -30, GainEnd = 6;              // +0x20 +0x28 dB
    double FilterEQGainMin = -40, FilterEQGainMax = 20; // +0x30 +0x38 dB
    double GainPhaseStart = -180, GainPhaseEnd = 180; // +0x40 +0x48 deg
    double SPLStart = 75, SPLEnd = 105;               // +0x50 +0x58 dB
    double ExcursionStart = 0, ExcursionEnd = 0.03;   // +0x60 +0x68 m
    double ImpedanceStart = 0, ImpedanceEnd = 50;     // +0x70 +0x78 ohm
    double ImpedancePhaseStart = -90, ImpedancePhaseEnd = 90; // +0x80 +0x88 deg
    double DelayStart = 0, DelayEnd = 40;             // +0x90 +0x98 (ms)
    double MaxPowerStart = 0, MaxPowerEnd = 500;      // +0xa0 +0xa8 W
    double VelocityStart = 0, VelocityEnd = 20;       // +0xb0 +0xb8 m/s
};

} // namespace wisd

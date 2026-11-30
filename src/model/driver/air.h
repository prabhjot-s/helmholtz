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

// TLimits (plot limits) lives in src/plot/settings.h.

} // namespace wisd

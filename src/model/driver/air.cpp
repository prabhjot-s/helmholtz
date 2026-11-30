#include "air.h"
#include <cmath>

namespace wisd {

// 0x452a00
double saturationVaporPressure(double T)
{
    double t;
    if (273.15 < T) { // water
        t = -5800.2206 / T + std::log(T) * 6.5459673;
        t = ((-1.4452093e-08 * T + 4.1764768e-05) * T + -0.048640239) * T + t + 1.3914993;
    } else {          // ice
        t = -5674.5359 / T + std::log(T) * 4.1635019;
        t = ((((-9.484024e-13 * T + 2.0747825e-09) * T + 6.2215701e-07) * T + -0.009677843) * T + t) + 6.3925247;
    }
    return std::exp(t);
}

// 0x452ae0: (0.028965*P - 0.010945*RH*Psat(T)) / (8.31451*T)
double airDensity(double rh, double P, double T)
{
    double e = saturationVaporPressure(T);
    return (0.028965 * P - 0.010945 * e * rh) / (8.31451 * T);
}

// 0x452b30
double soundSpeed(double rho, double P)
{
    if (P == 0.0 || rho <= 0.0) return 340.0;
    return std::sqrt(1.4 * P / rho);
}

double Air::rho() const { return airDensity(humidity, pressure, tempK); }
double Air::c() const { return soundSpeed(rho(), pressure); }

const char *Air::validateTemperature(double k)
{
    if (k < 174.0 || 373.0 < k) return "Temperature must have a value between 174 and 373 kelvins!";
    return nullptr;
}
const char *Air::validateHumidity(double f)
{
    if (f < 0.0 || 1.0 < f) return "Relative humidity must have an value between 0 and 100!";
    return nullptr;
}

} // namespace wisd

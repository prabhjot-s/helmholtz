#include "units.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>

namespace wisd {

namespace {
using U = UnitDef;
// Tables read from the exe data (record arrays at the addresses named per quantity in 0x4510a0).
const std::vector<UnitDef> kTables[27] = {
    /*0*/ {},
    /*1 Length 0x599610*/ {{"m",1.0,3,0},{"mm",1000.0,1,0},{"cm",100.0,2,0},{"in",39.37007874015748,2,0},{"ft",3.2808398950131235,3,0},{"yd",1.0936132983377078,3,0}},
    /*2 Volume 0x5996d0*/ {{"m^3",1.0,4,0},{"l",1000.0,2,0},{"in^3",61023.744,1,0},{"ft^3",35.3147,3,0},{"cm^3",1000000.0,0,0}},
    /*3 Area 0x5997b0*/ {{"m^2",1.0,4,0},{"cm^2",10000.0,1,0},{"mm^2",1000000.0,0,0},{"in^2",1550.0,2,0},{"ft^2",10.7639,4,0},{"yd^2",1.19599,4,0}},
    /*4 Frequency 0x599770*/ {{"Hz",1.0,2,0},{"kHz",0.001,5,0}},
    /*5 Resistance 0x599870*/ {{"ohm",1.0,3,0}},
    /*6 Inductance 0x599890*/ {{"H",1.0,6,0},{"mH",1000.0,2,0}},
    /*7 Level 0x5998d0*/ {{"dB",1.0,2,0}},
    /*8 Power 0x5998f0*/ {{"W",1.0,1,0}},
    /*9 Velocity 0x599910*/ {{"m/s",1.0,2,0},{"cm/s",100.0,1,0},{"ft/s",3.2808399,2,0},{"km/h",3.6,2,0},{"mph",2.2369363,2,0}},
    /*10 Temperature 0x5999b0*/ {{"K",1.0,2,0},{"\xC2\xB0""C",1.0,2,-273.15},{"\xC2\xB0""F",1.8,2,-255.37}},
    /*11 Pressure 0x599a70*/ {{"Pa",1.0,1,0},{"kPa",0.001,3,0},{"bar",1e-05,5,0},{"atm",9.86923267e-06,6,0},{"psi",0.00014503774,5,0}},
    /*12 Mass 0x599b10*/ {{"kg",1.0,5,0},{"g",1000.0,1,0}},
    /*13 MechResistance 0x599b50*/ {{"Ns/m",1.0,5,0},{"kg/s",1.0,5,0}},
    /*14 Compliance 0x599b90*/ {{"m/N",1.0,7,0},{"mm/N",1000.0,4,0},{"um/N",1000000.0,1,0}},
    /*15 Percent 0x599bf0*/ {{"%",100.0,4,0}},
    /*16 TempCoefficient 0x599c10*/ {{"1/K",1.0,7,0},{"1000/K",1000.0,4,0},{"1/\xC2\xB0""C",1.0,7,0},{"1000/\xC2\xB0""C",1000.0,4,0},{"1/\xC2\xB0""F",0.5555555555555556,7,0},{"1000/\xC2\xB0""F",555.5555555555555,4,0}},
    /*17 ForceFactor 0x599cd0*/ {{"Tm",1.0,5,0},{"N/A",1.0,5,0}},
    /*18 ThermalResistance 0x599d10*/ {{"K/W",1.0,5,0}},
    /*19 HeatCapacity 0x599d30*/ {{"J/K",1.0,5,0}},
    /*20 Gamma 0x599d70*/ {{"N/(A*kg)",1.0,5,0}},
    /*21 MotorStrength 0x599d50*/ {{"N/sqrt(W)",1.0,5,0}},
    /*22 KLe 0x599d90*/ {{"H*sqrt(Hz)",1.0,6,0},{"mH*sqrt(Hz)",1000.0,3,0}},
    /*23 Density 0x599dd0*/ {{"kg/m^3",1.0,5,0}},
    /*24 TempDifference 0x599a10*/ {{"K",1.0,2,0},{"\xC2\xB0""C",1.0,2,0},{"\xC2\xB0""F",1.8,2,0}},
    /*25 Angle 0x599df0*/ {{"rad",1.0,4,0},{"deg",57.29577951308232,3,0},{"grad",63.66197723675813,3,0}},
    /*26 Voltage 0x599e50*/ {{"V",1.0,1,0}},
};
// 0x4510a0 default record when the quantity is unknown: name '', factor 1.0, decimals 3, offset 0.
const UnitDef kDefault{"", 1.0, 3, 0.0};
const std::vector<UnitDef> kDefaultList{kDefault};
} // namespace

const std::vector<UnitDef> &unitsOf(Quantity q)
{
    int i = int(q);
    if (i < 1 || i > 26) return kDefaultList;
    return kTables[i];
}

const UnitDef &unitDef(Quantity q, int u)
{
    int i = int(q);
    if (i < 1 || i > 26) return kDefault;
    const auto &t = kTables[i];
    if (u < 0 || u >= int(t.size())) return kDefault; // ASSUMED: the original indexes past the table
    return t[u];
}

double toSI(Quantity q, int u, double v) { const auto &d = unitDef(q, u); return v / d.factor - d.offset; }
double fromSI(Quantity q, int u, double si) { const auto &d = unitDef(q, u); return (si + d.offset) * d.factor; }

double strToFloatLoose(const std::string &in, bool *ok)
{
    if (ok) *ok = true;
    std::string s = in;
    // TIniFile/edit text: the original does no trimming beyond what StrToFloat accepts. ASSUMED: trim blanks.
    size_t a = s.find_first_not_of(" \t\r\n"), b = s.find_last_not_of(" \t\r\n");
    if (a == std::string::npos) return 0.0;
    s = s.substr(a, b - a + 1);
    for (char &ch : s) if (ch == '.' || ch == ',') ch = '.';
    const char *p = s.c_str();
    char *end = nullptr;
    double v = std::strtod(p, &end);
    if (end == p || *end != '\0' || !std::isfinite(v)) { if (ok) *ok = false; return 0.0; }
    return v;
}

double parseToSI(Quantity q, int u, const std::string &text, bool *ok)
{
    if (ok) *ok = true;
    if (text.empty()) return 0.0; // local_24 = 0 and no conversion (original returns 0 for '')
    bool good = true;
    double v = strToFloatLoose(text, &good);
    if (ok) *ok = good;
    return toSI(q, u, v);
}

std::string floatToStr(double v)
{
    // FPC FloatToStr = FloatToStrF(v, ffGeneral, 15, 0): plain notation unless the decimal exponent is
    // < -4 or >= 15, then "d.dddE-x" with the exponent's leading zeros and '+' removed
    // (files contain e.g. "9.42E-5", "7E-6").
    if (v == 0.0) return "0";
    char buf[64];
    std::snprintf(buf, sizeof buf, "%.15G", v);
    std::string s = buf;
    size_t e = s.find('E');
    if (e == std::string::npos) return s;
    std::string mant = s.substr(0, e), ex = s.substr(e + 1);
    if (mant.find('.') != std::string::npos) {
        while (!mant.empty() && mant.back() == '0') mant.pop_back();
        if (!mant.empty() && mant.back() == '.') mant.pop_back();
    }
    bool neg = !ex.empty() && ex[0] == '-';
    if (!ex.empty() && (ex[0] == '-' || ex[0] == '+')) ex = ex.substr(1);
    while (ex.size() > 1 && ex[0] == '0') ex = ex.substr(1);
    return mant + "E" + (neg ? "-" : "") + ex; // ASSUMED: positive exponents written without '+'
}

std::string floatToStrFixed(double v, int digits)
{
    // ffFixed, precision 9: the value is first rounded to 9 significant digits.
    if (!std::isfinite(v)) return "";
    char buf[512];
    std::snprintf(buf, sizeof buf, "%.8e", v);
    double r = std::strtod(buf, nullptr);
    if (std::fabs(r) >= 1e9) { // more integer digits than precision -> FPC falls back to exponent form. ASSUMED format
        std::snprintf(buf, sizeof buf, "%.8E", r);
        return buf;
    }
    std::snprintf(buf, sizeof buf, "%.*f", digits < 0 ? 0 : digits, r);
    std::string s = buf;
    if (s[0] == '-') { // avoid "-0.00"
        bool allZero = true;
        for (char ch : s.substr(1)) if (ch != '0' && ch != '.') { allZero = false; break; }
        if (allZero) s = s.substr(1);
    }
    return s;
}

std::string format(Quantity q, int u, double si)
{
    return floatToStrFixed(fromSI(q, u, si), unitDef(q, u).decimals);
}

int nextUnit(Quantity q, int u)
{
    int maxIdx = int(unitsOf(q).size()) - 1;
    if (int(q) < 1 || int(q) > 26) return u; // 0x4516e0 switch has no default: index unchanged
    return (u < maxIdx) ? u + 1 : 0;
}

double nudge(double si, bool up) { return up ? 1.05 * si : si / 1.05; }

// ---- unitindex.dat ----
bool UnitIndexFile::load(const std::string &path)
{
    recs.clear();
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    unsigned char r[0x108];
    while (f.read(reinterpret_cast<char *>(r), sizeof r)) {
        Rec x;
        x.name.assign(reinterpret_cast<char *>(r + 1), r[0]);
        std::memcpy(&x.quantity, r + 0x100, 4);
        std::memcpy(&x.unit, r + 0x104, 4);
        recs.push_back(x);
    }
    return true;
}

bool UnitIndexFile::save(const std::string &path) const
{
    std::ofstream f(path, std::ios::binary | std::ios::trunc);
    if (!f) return false;
    for (const auto &x : recs) {
        unsigned char r[0x108] = {};
        size_t n = x.name.size() > 255 ? 255 : x.name.size();
        r[0] = (unsigned char)n;
        std::memcpy(r + 1, x.name.data(), n);
        std::memcpy(r + 0x100, &x.quantity, 4);
        std::memcpy(r + 0x104, &x.unit, 4);
        f.write(reinterpret_cast<char *>(r), sizeof r);
    }
    return bool(f);
}

int UnitIndexFile::unitFor(const std::string &name)
{
    for (const auto &x : recs) if (x.name == name) return x.unit; // case-sensitive (AnsiCompareStr? ASSUMED)
    recs.push_back({name, 0, 0});
    return 0;
}

void UnitIndexFile::set(const std::string &name, int q, int u)
{
    for (auto &x : recs) if (x.name == name) { x.quantity = q; x.unit = u; return; }
    recs.push_back({name, q, u});
}

const std::vector<ControlUnit> &controlQuantities()
{
    using Q = Quantity;
    static const std::vector<ControlUnit> t = {
        {"TfrmDriverEditor","edRe",Q::Resistance},{"TfrmDriverEditor","edVas",Q::Volume},{"TfrmDriverEditor","edMms",Q::Mass},
        {"TfrmDriverEditor","edXmax",Q::Length},{"TfrmDriverEditor","edDd",Q::Length},{"TfrmDriverEditor","edCms",Q::Compliance},
        {"TfrmDriverEditor","edFs",Q::Frequency},{"TfrmDriverEditor","edLe",Q::Inductance},{"TfrmDriverEditor","edPe",Q::Power},
        {"TfrmDriverEditor","edBL",Q::ForceFactor},{"TfrmDriverEditor","edSPL",Q::Level},{"TfrmDriverEditor","edSd",Q::Area},
        {"TfrmDriverEditor","edno",Q::Percent},{"TfrmDriverEditor","edVd",Q::Volume},{"TfrmDriverEditor","edRms",Q::MechResistance},
        {"TfrmDriverEditor","edZ",Q::Resistance},{"TfrmDriverEditor","edHc",Q::Length},{"TfrmDriverEditor","edHg",Q::Length},
        {"TfrmDriverEditor","edXlim",Q::Length},{"TfrmDriverEditor","edUSPL",Q::Level},{"TfrmDriverEditor","edKLe",Q::KLe},
        {"TfrmDriverEditor","edfLe",Q::Frequency},{"TfrmDriverEditor","eddia",Q::Length},{"TfrmDriverEditor","edC",Q::Velocity},
        {"TfrmDriverEditor","edMpow",Q::MotorStrength},{"TfrmDriverEditor","edSPLmaxLF",Q::Level},{"TfrmDriverEditor","edAlfaVC",Q::TempCoefficient},
        {"TfrmDriverEditor","edRoo",Q::Density},{"TfrmDriverEditor","edMcost",Q::MechResistance},{"TfrmDriverEditor","edSPLmax",Q::Level},
        {"TfrmDriverEditor","edRme",Q::MechResistance},{"TfrmDriverEditor","edEBP",Q::Frequency},{"TfrmDriverEditor","edGamma",Q::Gamma},
        {"TfrmDriverEditor","edCt",Q::HeatCapacity},{"TfrmDriverEditor","edRt",Q::ThermalResistance},{"TfrmDriverEditor","edGloss",Q::Percent},
        {"TfrmDriverEditor","edThick",Q::Length},{"TfrmDriverEditor","edDepth",Q::Length},{"TfrmDriverEditor","edMagDepth",Q::Length},
        {"TfrmDriverEditor","edMagnet",Q::Length},{"TfrmDriverEditor","edBasket",Q::Length},{"TfrmDriverEditor","edVcd",Q::Length},
        {"TfrmDriverEditor","edOuter",Q::Length},{"TfrmDriverEditor","edDVol",Q::Volume},
        {"TframeProject","eddTVC",Q::TempDifference},{"TframeProject","edAlfaVC",Q::TempCoefficient},{"TframeProject","edDeltaMass",Q::Mass},
        {"TframeProject","edPRVas",Q::Volume},{"TframeProject","edPRFs",Q::Frequency},{"TframeProject","edPRXmax",Q::Length},
        {"TframeProject","edPRSd",Q::Area},{"TframeProject","edPRDeltaMass",Q::Mass},{"TframeProject","edFsm",Q::Frequency},
        {"TframeProject","ReVolume",Q::Volume},{"TframeProject","ReTune",Q::Frequency},{"TframeProject","FeVolume",Q::Volume},
        {"TframeProject","FeTune",Q::Frequency},{"TframeProject","ISEndCorrection",Q::Length},{"TframeProject","ISDia",Q::Length},
        {"TframeProject","ISDia2",Q::Length},{"TframeProject","eIVentArea",Q::Area},{"TframeProject","eIVent1stRes",Q::Frequency},
        {"TframeProject","eIVentLen",Q::Length},{"TframeProject","FSEndCorrection",Q::Length},{"TframeProject","FSDia",Q::Length},
        {"TframeProject","FSDia2",Q::Length},{"TframeProject","eFVent1stRes",Q::Frequency},{"TframeProject","eFVentArea",Q::Area},
        {"TframeProject","eFVentLen",Q::Length},{"TframeProject","RSEndCorrection",Q::Length},{"TframeProject","RSDia",Q::Length},
        {"TframeProject","RSDia2",Q::Length},{"TframeProject","eRVentArea",Q::Area},{"TframeProject","eRVent1stRes",Q::Frequency},
        {"TframeProject","eRVentLen",Q::Length},{"TframeProject","edPower",Q::Power},{"TframeProject","edRg",Q::Resistance},
        {"TframeProject","edDist",Q::Length},{"TframeProject","edAngle",Q::Angle},{"TframeProject","edInputVolts",Q::Voltage},
        {"TframeProject","edTemperature",Q::Temperature},{"TframeProject","edHumidy",Q::Percent},{"TframeProject","edAirPressure",Q::Pressure},
        {"TframeProject","pnlAirSpeed",Q::Velocity},{"TframeProject","pnlAirDensity",Q::Density},
        {"TfrmNewProject","edPRVas",Q::Volume},{"TfrmNewProject","edPRFs",Q::Frequency},{"TfrmNewProject","edPRSd",Q::Area},
        {"TfrmNewProject","edPRXmax",Q::Length},
        {"TfrmOptions","edTemperature",Q::Temperature},{"TfrmOptions","edHumidy",Q::Percent},{"TfrmOptions","edAirPressure",Q::Pressure},
        {"TfrmOptions","pnlAirspeed",Q::Velocity},{"TfrmOptions","edExcursionStart",Q::Length},{"TfrmOptions","edExcursionEnd",Q::Length},
        {"TfrmOptions","edVelocityStart",Q::Velocity},{"TfrmOptions","edVelocityEnd",Q::Velocity},
    };
    return t;
}

} // namespace wisd

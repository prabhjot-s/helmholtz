// TDriverObject: construction, names, .wdr I/O, connection mode, equivalent circuit.
#include "driver.h"
#include "units.h"
#include <cctype>
#include <chrono>
#include <cmath>
#include <ctime>
#include <fstream>
#include <sstream>
#include <vector>

namespace wisd {

namespace {
constexpr long double PI = 3.141592653589793L;

const char *kKeys[ParamCount] = {
    "Znom", "Fs", "Pe", "SPL", "Re", "Le", "fLe", "KLe", "BL", "Xmax", "" /*Xlim: not saved*/, "Cms", "Qms", "Qes",
    "Qts", "Rms", "Mms", "Sd", "Vd", "Vas", "Dia", "Dd", "no", "" /*numVC int*/, "Hc", "Hg", "SPLmax", "SPLmaxLF",
    "USPL", "alfaVC", "Rt", "Ct", "gamma", "EBP", "Rme", "Mpow", "Mcost", "Gloss", "Thick", "Depth", "MagDepth",
    "Magnet", "Basket", "Outer", "Vcd", "DVol", "", "c", "roo"};
const char *kEdits[ParamCount] = {
    "edZ", "edFs", "edPe", "edSPL", "edRe", "edLe", "edfLe", "edKLe", "edBL", "edXmax", "edXlim", "edCms", "edQms",
    "edQes", "edQts", "edRms", "edMms", "edSd", "edVd", "edVas", "eddia", "edDd", "edno", "edNumVC", "edHc", "edHg",
    "edSPLmax", "edSPLmaxLF", "edUSPL", "edAlfaVC", "edRt", "edCt", "edGamma", "edEBP", "edRme", "edMpow", "edMcost",
    "edGloss", "edThick", "edDepth", "edMagDepth", "edMagnet", "edBasket", "edOuter", "edVcd", "edDVol", "", "edC",
    "edRoo"};

// --- minimal TIniFile-like document (sections and keys keep their order; keys case-insensitive) ---
struct Ini {
    struct Sec { std::string name; std::vector<std::pair<std::string, std::string>> kv; };
    std::vector<Sec> secs;
    static bool ieq(const std::string &a, const std::string &b)
    {
        if (a.size() != b.size()) return false;
        for (size_t i = 0; i < a.size(); ++i)
            if (std::tolower((unsigned char)a[i]) != std::tolower((unsigned char)b[i])) return false;
        return true;
    }
    static std::string trim(const std::string &s)
    {
        size_t a = s.find_first_not_of(" \t\r\n"), b = s.find_last_not_of(" \t\r\n");
        return a == std::string::npos ? std::string() : s.substr(a, b - a + 1);
    }
    void parse(const std::string &text)
    {
        std::istringstream in(text);
        std::string line;
        Sec *cur = nullptr;
        while (std::getline(in, line)) {
            if (!line.empty() && line.back() == '\r') line.pop_back();
            std::string t = trim(line);
            if (t.empty() || t[0] == ';' || t[0] == '#') continue;
            if (t[0] == '[' && t.back() == ']') { secs.push_back({t.substr(1, t.size() - 2), {}}); cur = &secs.back(); continue; }
            size_t eq = t.find('=');
            if (eq == std::string::npos || !cur) continue;
            cur->kv.emplace_back(trim(t.substr(0, eq)), trim(t.substr(eq + 1)));
        }
    }
    Sec *sec(const std::string &n, bool create)
    {
        for (auto &s : secs) if (ieq(s.name, n)) return &s;
        if (!create) return nullptr;
        secs.push_back({n, {}});
        return &secs.back();
    }
    bool has(const std::string &s, const std::string &k)
    {
        Sec *x = sec(s, false);
        if (!x) return false;
        for (auto &kv : x->kv) if (ieq(kv.first, k)) return true;
        return false;
    }
    std::string read(const std::string &s, const std::string &k, const std::string &def)
    {
        Sec *x = sec(s, false);
        if (!x) return def;
        for (auto &kv : x->kv) if (ieq(kv.first, k)) return kv.second;
        return def;
    }
    int readInt(const std::string &s, const std::string &k, int def)
    {
        // TIniFile.ReadInteger = StrToIntDef(ReadString(..), Default)
        std::string v = read(s, k, "");
        if (v.empty()) return def;
        char *end = nullptr;
        long r = std::strtol(v.c_str(), &end, 10);
        if (*end != '\0') return def;
        return int(r);
    }
    void write(const std::string &s, const std::string &k, const std::string &v)
    {
        Sec *x = sec(s, true);
        for (auto &kv : x->kv) if (ieq(kv.first, k)) { kv.second = v; return; }
        x->kv.emplace_back(k, v);
    }
    std::string text() const
    {
        std::string o;
        for (size_t i = 0; i < secs.size(); ++i) {
            if (i) o += "\r\n";
            o += "[" + secs[i].name + "]\r\n";
            for (auto &kv : secs[i].kv) o += kv.first + "=" + kv.second + "\r\n";
        }
        return o;
    }
};

// 0x452d10 / 0x452d70: the comment's CRLF is stored as a single 0xA4 byte ('¤' in Windows-1252).
std::string commentToFile(const std::string &s)
{
    std::string o;
    for (size_t i = 0; i < s.size(); ++i) {
        if (s[i] == '\r' && i + 1 < s.size() && s[i + 1] == '\n') { o += '\xA4'; ++i; }
        else o += s[i];
    }
    return o;
}
std::string commentFromFile(const std::string &s)
{
    std::string o;
    for (char ch : s) { if (ch == '\xA4') o += "\r\n"; else o += ch; }
    return o;
}
} // namespace

const char *paramKey(Param p) { return (p >= 0 && p < ParamCount) ? kKeys[p] : ""; }
const char *paramEdit(Param p) { return (p >= 0 && p < ParamCount) ? kEdits[p] : ""; }

// ---- dates ----
static int64_t daysFromCivil(int y, unsigned m, unsigned d)
{
    y -= m <= 2;
    const int64_t era = (y >= 0 ? y : y - 399) / 400;
    const unsigned yoe = unsigned(y - era * 400);
    const unsigned doy = (153 * (m + (m > 2 ? -3 : 9)) + 2) / 5 + d - 1;
    const unsigned doe = yoe * 365 + yoe / 4 - yoe / 100 + doy;
    return era * 146097 + int64_t(doe) - 719468;
}
double encodeDate(int y, int m, int d) { return double(daysFromCivil(y, m, d) - daysFromCivil(1899, 12, 30)); }
std::string formatYYYYMMDD(double dt)
{
    int64_t z = int64_t(std::floor(dt)) + daysFromCivil(1899, 12, 30) + 719468;
    const int64_t era = (z >= 0 ? z : z - 146096) / 146097;
    const unsigned doe = unsigned(z - era * 146097);
    const unsigned yoe = (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365;
    int64_t y = int64_t(yoe) + era * 400;
    const unsigned doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    const unsigned mp = (5 * doy + 2) / 153;
    const unsigned d = doy - (153 * mp + 2) / 5 + 1;
    const unsigned m = mp + (mp < 10 ? 3 : -9);
    y += (m <= 2);
    char b[16];
    std::snprintf(b, sizeof b, "%04d%02u%02u", int(y), m, d);
    return b;
}
double nowDateTime()
{
    std::time_t t = std::time(nullptr);
    std::tm lt{};
#ifdef _WIN32
    localtime_s(&lt, &t);
#else
    localtime_r(&t, &lt);
#endif
    return encodeDate(lt.tm_year + 1900, lt.tm_mon + 1, lt.tm_mday) +
           (lt.tm_hour * 3600 + lt.tm_min * 60 + lt.tm_sec) / 86400.0;
}
// 0x452b80: 8 chars -> EncodeDate(yyyy, mm, dd), otherwise Now. ASSUMED: invalid digits -> Now (StrToInt raises).
static double parseYYYYMMDD(const std::string &s)
{
    if (s.size() == 8) {
        for (char ch : s) if (!std::isdigit((unsigned char)ch)) return nowDateTime();
        return encodeDate(std::stoi(s.substr(0, 4)), std::stoi(s.substr(4, 2)), std::stoi(s.substr(6, 2)));
    }
    return nowDateTime();
}

// ---- object ----
Driver::Driver(const Air &air) { reset(air); }

// 0x461140
void Driver::reset(const Air &air)
{
    brand.clear(); model.clear(); manufacturer.clear(); providedBy.clear(); comment.clear();
    p.fill(0.0);
    rSeries = addedMass = deltaT = 0.0; isobaric = false; cAir = rhoAir = 0.0; // +0x2b0..+0x2df zeroed
    dRe = 0.0; Re_t = 0.0; err.fill(0.0);
    Vas_n = Sd_n = Fs_c = Qts_c = Qms_c = Qes_c = 0.0;
    Rat = Ras = Cas = Mas = Lces = Mas2 = Bl2perSd2 = Bl_SdRe = eta = k328 = k330 = k338 = 0.0;
    H0 = Rational{}; H1 = Rational{};
    numDrivers = 1;
    st.fill('N');
    dateAdded = nowDateTime();
    dateModified = nowDateTime();
    numVC = 1;
    vcCon = 1;
    p[Roo] = airDensity(air.humidity, air.pressure, air.tempK);
    p[C] = soundSpeed(p[Roo], air.pressure);
    st[NumVC] = 'E';
    st[C] = 'C';
    st[Roo] = 'C';
}

// 0x461240 (TfrmDriverEditor.edConModeChange: ItemIndex 0 -> 1, 1 -> 2, 2 -> 3)
void Driver::setConnection(int mode)
{
    if (0.0 < p[Re] && 0.0 < p[BL] && 1 < numVC) {
        if (vcCon == 1 && mode == 2) {
            p[BL] = double(numVC) * p[BL];
            p[Re] = double(numVC * numVC) * p[Re];
            vcCon = 2;
        }
        if (vcCon == 2 && mode == 1) {
            p[BL] = p[BL] / double(numVC);
            p[Re] = p[Re] / double(numVC * numVC);
            vcCon = 1;
        }
    }
}

// ---- .wdr ----
// 0x4541f0
bool Driver::fromWdrText(const std::string &text, const Air &air)
{
    reset(air);
    Ini ini;
    ini.parse(text);
    if (!ini.sec("Driver", false)) return false;
    const std::string S = "Driver";
    brand = ini.read(S, "Brand", "");
    model = ini.read(S, "Model", "");
    manufacturer = ini.read(S, "Manufacturer", "");
    providedBy = ini.read(S, "ProvidedBy", "");
    comment = commentFromFile(ini.read(S, "Comment", ""));
    std::string today = formatYYYYMMDD(nowDateTime());
    dateAdded = parseYYYYMMDD(ini.read(S, "DateAdded", today));
    dateModified = parseYYYYMMDD(ini.read(S, "DateModified", today));
    auto rd = [&](Param i) { p[i] = strToFloatLoose(ini.read(S, kKeys[i], "0")); };
    // Same order as the original (Qts first, "no" and "EBP" are read twice).
    for (Param i : {Qts, Znom, Fs, Pe, SPL, Re, Le, fLe, KLe, BL, Xmax, Cms, Qms, Qes, Qts, Rms, Mms, Sd, Vas, Dia,
                    Vd, no, EBP, Dd, no})
        rd(i);
    numVC = ini.readInt(S, "numVC", 1);
    for (Param i : {Hc, Hg, SPLmax, SPLmaxLF, USPL, alfaVC, Rt, Ct, gamma, EBP, Rme, Mpow, Mcost, Gloss}) rd(i);
    vcCon = ini.readInt(S, "VCCon", 1);
    // roo default = density of the current environment, c default = sound speed from the read roo
    // (0x450960 formats the default with '.').
    p[Roo] = strToFloatLoose(ini.read(S, "roo", floatToStr(airDensity(air.humidity, air.pressure, air.tempK))));
    p[C] = strToFloatLoose(ini.read(S, "c", floatToStr(soundSpeed(p[Roo], air.pressure))));
    for (Param i : {Thick, Depth, MagDepth, Magnet, Basket, Outer, Vcd, DVol}) rd(i);
    std::string ps = ini.read(S, "ParState", std::string(49, 'E'));
    if (ps.size() > 49) ps = ps.substr(0, 49);
    for (size_t i = 0; i < ps.size(); ++i) st[i] = ps[i];
    return true;
}

bool Driver::loadWdr(const std::string &path, const Air &air)
{
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    std::stringstream ss;
    ss << f.rdbuf();
    return fromWdrText(ss.str(), air);
}

// 0x453920 (keys in the original write order; FloatToStr with '.')
static void writeAll(const Driver &d, Ini &ini)
{
    const std::string S = "Driver";
    ini.write(S, "Brand", d.brand);
    ini.write(S, "Model", d.model);
    ini.write(S, "Manufacturer", d.manufacturer);
    ini.write(S, "ProvidedBy", d.providedBy);
    ini.write(S, "Comment", commentToFile(d.comment));
    ini.write(S, "DateAdded", formatYYYYMMDD(d.dateAdded));
    ini.write(S, "DateModified", formatYYYYMMDD(d.dateModified));
    auto w = [&](Param i) { ini.write(S, kKeys[i], floatToStr(d.p[i])); };
    for (Param i : {Qts, Znom, Fs, Pe, SPL, Re, Le, fLe, KLe, BL, Xmax, Cms, Qms, Qes, Qts, Rms, Mms, Sd, Vas, Dia,
                    Vd, no, Dd, EBP, no})
        w(i);
    ini.write(S, "numVC", std::to_string(d.numVC));
    for (Param i : {Hc, Hg, SPLmax, SPLmaxLF, USPL, alfaVC, Rt, Ct, gamma, EBP, Rme, Mpow, Mcost, Gloss}) w(i);
    ini.write(S, "VCCon", std::to_string(d.vcCon));
    for (Param i : {C, Roo, Thick, Depth, MagDepth, Magnet, Basket, Outer, Vcd, DVol}) w(i);
    ini.write(S, "ParState", std::string(d.st.data(), d.st.size()));
}

std::string Driver::toWdrText() const
{
    Ini ini;
    writeAll(*this, ini);
    return ini.text();
}

bool Driver::saveWdr(const std::string &path) const
{
    // TIniFile updates an existing file in place (other sections/keys survive).
    Ini ini;
    {
        std::ifstream f(path, std::ios::binary);
        if (f) { std::stringstream ss; ss << f.rdbuf(); ini.parse(ss.str()); }
    }
    writeAll(*this, ini);
    std::ofstream o(path, std::ios::binary | std::ios::trunc);
    if (!o) return false;
    o << ini.text();
    return bool(o);
}

// ---- circuit ----
// 0x4564b0
std::complex<double> Rational::eval(double w) const
{
    const std::complex<double> s(0.0, w);
    std::complex<double> n(num[numDeg], 0.0);
    for (int i = numDeg - 1; i >= 0; --i) n = n * s + std::complex<double>(num[i], 0.0);
    std::complex<double> d(den[denDeg], 0.0);
    for (int i = denDeg - 1; i >= 0; --i) d = d * s + std::complex<double>(den[i], 0.0);
    return n / d;
}

// 0x45e090
void Driver::setupCircuit()
{
    dRe = 0.0;
    Fs_c = p[Fs];
    Vas_n = double(numDrivers) * p[Vas];
    Sd_n = double(numDrivers) * p[Sd];
    flagValid = true; flagBl = false; flagMass = false;
    if (isobaric) Vas_n = 0.5 * Vas_n;
    if (p[Qes] <= 0.0 || p[Qms] <= 0.0) {
        Qes_c = 2.0 * p[Qts];
        Qms_c = 2.0 * p[Qts];
        Qts_c = p[Qts];
    } else {
        Qms_c = p[Qms];
        if (p[Re] <= 0.0) {
            Qes_c = p[Qes];
        } else {
            dRe = p[alfaVC] * p[Re] * deltaT;
            Re_t = p[Re] + rSeries + dRe;
            Qes_c = (Re_t / p[Re]) * p[Qes];
        }
        Qts_c = 1.0 / (1.0 / Qms_c + 1.0 / Qes_c);
    }
    if (0.0 < cAir && 0.0 < rhoAir && 0.0 < Fs_c && 0.0 < Vas_n) {
        double w = double(2.0L * PI * Fs_c);
        Cas = Vas_n / (cAir * rhoAir * cAir);
        if (Sd_n <= 0.0) Mas = 1.0 / (w * Cas * w);
        else { Mas = (double(numDrivers) * addedMass) / (p[Sd] * p[Sd]) + 1.0 / (w * Cas * w); flagMass = true; }
        Ras = 1.0 / (w * Qms_c * Cas);
        Rat = 1.0 / (w * Qes_c * Cas);
        Fs_c = double(1.0L / (std::sqrt((long double)Cas * Mas) * 2.0L * PI));
        Qms_c = double(1.0L / (2.0L * PI * Fs_c * Ras * Cas));
        Qes_c = double(1.0L / (2.0L * PI * Fs_c * Rat * Cas));
        Qts_c = 1.0 / (1.0 / Qes_c + 1.0 / Qms_c);
        if (p[Le] <= 0.0 || p[BL] <= 0.0 || p[Sd] <= 0.0 || !opts || !opts->useLe) Lces = 0.0;
        else Lces = (p[Sd] * p[Sd] * p[Le]) / (p[BL] * p[BL]);
        if (p[Re] <= 0.0 || p[BL] <= 0.0 || p[Sd] <= 0.0)
            Bl_SdRe = std::sqrt((cAir * rhoAir * cAir) / (Vas_n * Qes_c * 2.0 * 3.141592653589793 * Fs_c));
        else
            Bl_SdRe = p[BL] / (std::sqrt(double(numDrivers) * Re_t) * p[Sd]);
        eta = double(((long double)Bl_SdRe * rhoAir) / (2e-05L * 2.0L * PI));
        Mas2 = Mas;
        Bl2perSd2 = 0.0;
        if (p[BL] <= 0.0 || p[Sd] <= 0.0) {
            if (0.0 < p[Re]) {
                Bl2perSd2 = (p[Re] * Rat) / double(numDrivers);
                if (0.0 < p[Qes]) flagBl = true;
            }
        } else {
            Bl2perSd2 = (p[BL] * p[BL]) / (Sd_n * Sd_n);
            flagBl = true;
        }
        H0 = Rational{};
        H0.num[3] = Cas * Lces * Mas * Rat;
        H0.num[2] = Mas * Cas + Cas * Lces * Rat * Ras;
        H0.num[1] = Rat * Lces + Rat * Cas + Ras * Cas;
        H0.num[0] = 1.0;
        H0.numDeg = 3;
        H0.den[2] = Cas * Lces * Rat;
        H0.den[1] = Cas;
        H0.den[0] = 0.0;
        H0.denDeg = 2;
        H1 = Rational{};
        H1.num[0] = Rat;
        H1.numDeg = 0;
        H1.den[1] = Rat * Lces;
        H1.den[0] = 1.0;
        H1.denDeg = 1;
        k328 = Mas2 / Rat;
        k330 = Bl_SdRe / Rat;
        k338 = eta / Rat;
    }
}

// 0x45e740: electrical input impedance with the acoustic load zLoad (same units as Ras) at f.
std::complex<double> Driver::impedance(std::complex<double> zLoad, double f) const
{
    double x = double(2.0L * PI * f * Mas - 1.0L / (2.0L * PI * f * Cas));
    std::complex<double> z = zLoad + std::complex<double>(Ras, x);
    z = (1.0 / z) * (double(numDrivers) * Bl2perSd2);
    if (isobaric) z = z * 2.0;
    double r = dRe + p[Re];
    if (!opts || !opts->useLe) z = std::complex<double>(r, 0.0) + z;
    else z = std::complex<double>(r, double(2.0L * PI * f * p[Le])) + z;
    if (opts && opts->addSeriesR) z = z + std::complex<double>(opts->seriesR, 0.0);
    return z;
}

// 0x45e660: scale * H1(jw) * z / (H0(jw) + z)
std::complex<double> Driver::fn45e660(std::complex<double> z, double f, double scale) const
{
    double w = double(2.0L * PI * f);
    std::complex<double> out = std::complex<double>(scale, 0.0) * H1.eval(w);
    std::complex<double> h0 = H0.eval(w);
    return out * (z / (h0 + z));
}

// 0x45e940
std::complex<double> Driver::fn45e940(std::complex<double> z, double power, double f) const
{
    std::complex<double> h = (Sd_n <= 0.0) ? std::complex<double>(1.0, 0.0) : fn45e660(z, f, k330 / Sd_n);
    std::complex<double> a = h / z;
    double sp = std::sqrt(power);
    std::complex<double> jw(0.0, double(2.0L * PI * f));
    return (a / jw) * sp;
}

} // namespace wisd

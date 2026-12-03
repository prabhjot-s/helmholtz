// WinISD port: .wpr project file (TIniFile) load/save, new-project defaults,
// box alignments. Addresses on every routine.
#include "sim.h"
#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <ctime>
#include <fstream>
#include <map>
#include <sstream>

namespace wisd {

// ---------------------------------------------------------------- INI helpers
namespace {
std::string lower(std::string s) { for (auto& c : s) c = (char)std::tolower((unsigned char)c); return s; }
std::string trim(const std::string& s) {
    size_t a = s.find_first_not_of(" \t\r\n"), b = s.find_last_not_of(" \t\r\n");
    return a == std::string::npos ? std::string() : s.substr(a, b - a + 1);
}

struct Ini {  // FPC TIniFile semantics: case-insensitive sections/keys, ordered output
    std::vector<std::pair<std::string, std::vector<std::pair<std::string, std::string>>>> secs;
    bool read(const std::string& path) {
        std::ifstream in(path, std::ios::binary);
        if (!in) return false;
        std::string line; int cur = -1;
        while (std::getline(in, line)) {
            line = trim(line);
            if (line.empty() || line[0] == ';') continue;
            if (line[0] == '[') {
                auto e = line.find(']');
                secs.push_back({line.substr(1, e == std::string::npos ? std::string::npos : e - 1), {}});
                cur = (int)secs.size() - 1;
            } else if (cur >= 0) {
                auto eq = line.find('=');
                if (eq == std::string::npos) continue;
                secs[cur].second.push_back({line.substr(0, eq), line.substr(eq + 1)});
            }
        }
        return true;
    }
    const std::string* find(const std::string& s, const std::string& k) const {
        for (auto& sec : secs) if (lower(sec.first) == lower(s))
            for (auto& kv : sec.second) if (lower(kv.first) == lower(k)) return &kv.second;
        return nullptr;
    }
    std::string str(const std::string& s, const std::string& k, const std::string& def) const {
        auto v = find(s, k); return v ? *v : def;
    }
    int integer(const std::string& s, const std::string& k, int def) const { // TCustomIniFile.ReadInteger
        auto v = find(s, k); if (!v) return def;
        try { size_t n; int r = std::stoi(*v, &n, 10); return n == v->size() ? r : def; } catch (...) { return def; }
    }
    bool boolean(const std::string& s, const std::string& k, bool def) const {
        auto v = find(s, k); if (!v || v->empty()) return def;
        return *v != "0" && lower(*v) != "false";
    }
    void put(const std::string& s, const std::string& k, const std::string& v) {
        for (auto& sec : secs) if (lower(sec.first) == lower(s)) {
            for (auto& kv : sec.second) if (lower(kv.first) == lower(k)) { kv.second = v; return; }
            sec.second.push_back({k, v}); return;
        }
        secs.push_back({s, {{k, v}}});
    }
    bool write(const std::string& path) const {
        std::ofstream o(path, std::ios::binary);
        if (!o) return false;
        for (size_t i = 0; i < secs.size(); ++i) {
            o << '[' << secs[i].first << "]\r\n";
            for (auto& kv : secs[i].second) o << kv.first << '=' << kv.second << "\r\n";
            o << "\r\n";
        }
        return (bool)o;
    }
};

// 0x450840: accepts '.' or ',' as decimal separator, invalid -> 0.
double toFloat(const std::string& s0) {
    if (s0.empty()) return 0.0;
    std::string s = s0;
    for (auto& c : s) if (c == ',') c = '.';
    try { size_t n; double v = std::stod(s, &n); return n == s.size() ? v : 0.0; } catch (...) { return 0.0; }
}
// FPC FloatToStr (ffGeneral, 15 digits), written with '.' (see NOTES: the original
// used the Windows locale separator; readers accept both).
std::string fstr(double v) {
    char b[64]; std::snprintf(b, sizeof b, "%.15G", v);
    std::string s = b;
    auto e = s.find('E');
    if (e != std::string::npos) {   // "1E-05" -> "1E-5", "1E+20" -> "1E20"
        std::string m = s.substr(0, e), x = s.substr(e + 1);
        bool neg = x[0] == '-';
        if (x[0] == '+' || x[0] == '-') x = x.substr(1);
        while (x.size() > 1 && x[0] == '0') x = x.substr(1);
        s = m + "E" + (neg ? "-" : "") + x;
    }
    return s;
}
std::string istr(int v) { return std::to_string(v); }
std::string bstr(bool b) { return b ? "1" : "0"; }

// TDateTime <-> "yyyymmdd" (0x452c70 / 0x452b80)
double encodeDate(int y, int m, int d) {
    std::tm t{}; t.tm_year = y - 1900; t.tm_mon = m - 1; t.tm_mday = d; t.tm_hour = 12;
#ifdef _WIN32
    std::time_t tt = _mkgmtime(&t);
#else
    std::time_t tt = timegm(&t);
#endif
    return std::floor(tt / 86400.0) + 25569.0;
}
double now() { return std::time(nullptr) / 86400.0 + 25569.0; }
std::string dateStr(double dt) {
    std::time_t tt = (std::time_t)std::llround((std::floor(dt) - 25569.0) * 86400.0);
    std::tm t{};
#ifdef _WIN32
    gmtime_s(&t, &tt);
#else
    gmtime_r(&tt, &t);
#endif
    char b[16]; std::snprintf(b, sizeof b, "%04d%02d%02d", t.tm_year + 1900, t.tm_mon + 1, t.tm_mday);
    return b;
}
double parseDate(const std::string& s) {                                  // 0x452b80
    if (s.size() != 8) return now();
    try {
        return encodeDate(std::stoi(s.substr(0, 4)), std::stoi(s.substr(4, 2)), std::stoi(s.substr(6, 2)));
    } catch (...) { return now(); }
}

void writeVent(Ini& ini, const Vent& v, const std::string& suffix) {      // 0x4558a0
    std::string s = "Vent" + suffix;
    ini.put(s, "Num", istr(v.num));
    ini.put(s, "Shape", istr(v.shape));
    ini.put(s, "Fb", fstr(v.Fb));
    ini.put(s, "Vb", fstr(v.Vb));
    ini.put(s, "dia1", fstr(v.dia1));
    ini.put(s, "dia2", fstr(v.dia2));
    ini.put(s, "carea", fstr(v.area));
    ini.put(s, "len", fstr(v.length));
    ini.put(s, "endcorrection", fstr(v.endCorrection));
    ini.put(s, "crosscalc", bstr(v.crossCalc));
}
void readVent(const Ini& ini, Vent& v, const std::string& suffix) {       // 0x455b00
    std::string s = "Vent" + suffix;
    v.num = ini.integer(s, "Num", 1);
    v.shape = ini.integer(s, "Shape", 1);
    v.Fb = toFloat(ini.str(s, "Fb", "0"));
    v.Vb = toFloat(ini.str(s, "Vb", "0"));
    v.dia1 = toFloat(ini.str(s, "dia1", "0"));
    v.dia2 = toFloat(ini.str(s, "dia2", "0"));
    v.area = toFloat(ini.str(s, "carea", "0"));
    v.length = toFloat(ini.str(s, "len", "0"));
    v.endCorrection = toFloat(ini.str(s, "endcorrection", "0.732"));
    v.crossCalc = ini.boolean(s, "crosscalc", false);
}

// Driver keys the simulation needs (the driver worker owns the full 0x453920/0x4541f0).
void readDriver(const Ini& ini, DriverParams& d) {
    auto g = [&](const char* k) { return toFloat(ini.str("Driver", k, "0")); };
    d.Fs = g("Fs"); d.Pe = g("Pe"); d.Re = g("Re"); d.Le = g("Le"); d.BL = g("BL"); d.Xmax = g("Xmax");
    d.Qms = g("Qms"); d.Qes = g("Qes"); d.Qts = g("Qts"); d.Sd = g("Sd"); d.Vas = g("Vas");
    d.alfaVC = g("alfaVC"); d.Mms = g("Mms"); d.Cms = g("Cms"); d.Rms = g("Rms"); d.Znom = g("Znom");
    d.numVC = ini.integer("Driver", "numVC", 1);
}
} // namespace

// Reads a .wdr driver file (the same [Driver] section) - test helper.
bool loadDriverFile(const std::string& path, DriverParams& d) {
    Ini ini; if (!ini.read(path)) return false;
    readDriver(ini, d); return true;
}

// 0x452dd0 TProject save. Section order as written by the original.
bool Project::save(const std::string& path) {
    Ini ini;
    info.modifyDate = now();                                              // FUN_00487db0 (Now)
    ini.put("ProjectInfo", "Description", info.description);              // 0x4556b0
    ini.put("ProjectInfo", "Creator", info.creator);
    ini.put("ProjectInfo", "CreateDate", dateStr(info.createDate));
    ini.put("ProjectInfo", "ModifyDate", dateStr(info.modifyDate));
    // [Driver] 0x453920 - driver worker. Raw text kept from load is written back.
    {
        std::istringstream in(driverIni); std::string line;
        while (std::getline(in, line)) {
            line = trim(line); auto eq = line.find('=');
            if (eq != std::string::npos) ini.put("Driver", line.substr(0, eq), line.substr(eq + 1));
        }
        if (driverIni.empty()) {   // minimal set for projects created in this port
            const DriverParams& d = driver;
            ini.put("Driver", "Qts", fstr(d.Qts)); ini.put("Driver", "Fs", fstr(d.Fs));
            ini.put("Driver", "Pe", fstr(d.Pe)); ini.put("Driver", "Re", fstr(d.Re));
            ini.put("Driver", "Le", fstr(d.Le)); ini.put("Driver", "BL", fstr(d.BL));
            ini.put("Driver", "Xmax", fstr(d.Xmax)); ini.put("Driver", "Qms", fstr(d.Qms));
            ini.put("Driver", "Qes", fstr(d.Qes)); ini.put("Driver", "Sd", fstr(d.Sd));
            ini.put("Driver", "Vas", fstr(d.Vas)); ini.put("Driver", "numVC", istr(d.numVC));
            ini.put("Driver", "alfaVC", fstr(d.alfaVC));
        }
    }
    const Box& b = box;                                                   // 0x454c70
    ini.put("Box", "BType", istr((int)b.type));
    ini.put("Box", "Vf", fstr(b.Vf)); ini.put("Box", "Ff", fstr(b.Ff));
    ini.put("Box", "Qlf", fstr(b.Qlf)); ini.put("Box", "Qaf", fstr(b.Qaf)); ini.put("Box", "Qpf", fstr(b.Qpf));
    ini.put("Box", "Vr", fstr(b.Vr)); ini.put("Box", "Fr", fstr(b.Fr));
    ini.put("Box", "Qlr", fstr(b.Qlr)); ini.put("Box", "Qar", fstr(b.Qar)); ini.put("Box", "Qpr", fstr(b.Qpr));
    ini.put("Box", "Vc", fstr(b.Vc)); ini.put("Box", "Fc", fstr(b.Fc));
    ini.put("Box", "Qlc", fstr(b.Qlc)); ini.put("Box", "Qac", fstr(b.Qac)); ini.put("Box", "Qpc", fstr(b.Qpc));
    ini.put("Box", "Qiclfr", fstr(b.Qiclfr)); ini.put("Box", "Qiclfc", fstr(b.Qiclfc));
    ini.put("Box", "Qiclcr", fstr(b.Qiclcr));
    ini.put("Box", "T", fstr(b.T)); ini.put("Box", "p", fstr(b.p)); ini.put("Box", "phi", fstr(b.phi));
    ini.put("Box", "d", fstr(b.distance)); ini.put("Box", "Med", fstr(b.Med));
    ini.put("Box", "Nd", istr(b.Nd)); ini.put("Box", "Angle", fstr(b.angle));
    ini.put("Box", "Isobarik", bstr(b.isobarik)); ini.put("Box", "alfaVC", fstr(b.alfaVC));
    ini.put("Box", "dTVC", fstr(b.dTVC)); ini.put("Box", "Sdfport", fstr(b.Sdfport));
    ini.put("Box", "Sdrport", fstr(b.Sdrport));
    if (b.type == BoxType::PassiveRadiator) ini.put("Box", "Npr", istr(b.Npr));
    writeVent(ini, b.frontVent, "Front");
    writeVent(ini, b.rearVent, "Rear");
    writeVent(ini, b.intraVent, "Intra");
    ini.put("PlotSettings", "Color", istr(color));                         // 0x455e10
    ini.put("PlotSettings", "Width", "1");
    ini.put("SignalSource", "Rg", fstr(Rg));                               // 0x455e60
    ini.put("SignalSource", "P", fstr(P));
    ini.put("Filters", "Count", istr((int)filters.saved.size()));         // 0x456200
    for (size_t i = 0; i < filters.saved.size(); ++i) {
        ini.put("Filters", "filter" + std::to_string(i) + "type", istr(filters.saved[i].first));
        ini.put("Filters", "filter" + std::to_string(i) + "params", filters.saved[i].second);
    }
    if (b.type == BoxType::PassiveRadiator) {                              // 0x455f50
        ini.put("PassiveRadiator", "Vas", fstr(b.pr.Vas)); ini.put("PassiveRadiator", "Qms", fstr(b.pr.Qms));
        ini.put("PassiveRadiator", "Fs", fstr(b.pr.Fs)); ini.put("PassiveRadiator", "Sd", fstr(b.pr.Sd));
        ini.put("PassiveRadiator", "Xmax", fstr(b.pr.Xmax)); ini.put("PassiveRadiator", "Me", fstr(b.pr.Me));
    }
    ini.put("SimulatorOptions", "VCInd", bstr(opt.vcInductance));          // 0x453860
    ini.put("SimulatorOptions", "FlatResponse", bstr(opt.flatResponse));
    ini.put("SimulatorOptions", "TLPorts", bstr(opt.tlPorts));
    if (!ini.write(path)) return false;
    modified = false;
    fileName = path;
    return true;
}

// 0x452f70 TProject load.
bool Project::load(const std::string& path) {
    Ini ini;
    if (!ini.read(path)) return false;
    fileName = path;
    readDriver(ini, driver);                                              // 0x4541f0 (driver worker)
    driverIni.clear();
    for (auto& sec : ini.secs) if (lower(sec.first) == "driver")
        for (auto& kv : sec.second) driverIni += kv.first + "=" + kv.second + "\n";
    Box& b = box;                                                         // 0x455030
    b.type = (BoxType)ini.integer("Box", "BType", 0);
    auto g = [&](const char* k, const char* def) { return toFloat(ini.str("Box", k, def)); };
    b.Vf = g("Vf", "0"); b.Ff = g("Ff", "0"); b.Qlf = g("Qlf", "0"); b.Qaf = g("Qaf", "0"); b.Qpf = g("Qpf", "0");
    b.Vr = g("Vr", "0"); b.Fr = g("Fr", "0"); b.Qlr = g("Qlr", "0"); b.Qar = g("Qar", "0"); b.Qpr = g("Qpr", "0");
    b.Vc = g("Vc", "0"); b.Fc = g("Fc", "0"); b.Qlc = g("Qlc", "0"); b.Qac = g("Qac", "0"); b.Qpc = g("Qpc", "0");
    b.Qiclfr = g("Qiclfr", "0"); b.Qiclfc = g("Qiclfc", "0"); b.Qiclcr = g("Qiclcr", "0");
    b.T = g("T", "293.15"); b.p = g("p", "101325"); b.phi = g("phi", "0.3"); b.distance = g("d", "1");
    b.Med = g("Med", "0"); b.angle = g("Angle", "0");
    b.Nd = ini.integer("Box", "Nd", 1);
    b.isobarik = ini.boolean("Box", "Isobarik", false);
    b.alfaVC = g("alfaVC", "0.0039"); b.dTVC = g("dTVC", "0");
    b.Sdfport = g("Sdfport", "0"); b.Sdrport = g("Sdrport", "0");
    if (b.type == BoxType::PassiveRadiator) b.Npr = ini.integer("Box", "Npr", 1);
    filters.saved.clear();                                                // 0x456360
    int n = ini.integer("Filters", "Count", 0);
    for (int i = 0; i < n; ++i)
        filters.saved.push_back({ini.integer("Filters", "filter" + std::to_string(i) + "type", 0),
                                 ini.str("Filters", "filter" + std::to_string(i) + "params", "")});
    readVent(ini, b.frontVent, "Front");
    readVent(ini, b.rearVent, "Rear");
    readVent(ini, b.intraVent, "Intra");
    info.description = ini.str("ProjectInfo", "Description", "");        // 0x455770
    info.creator = ini.str("ProjectInfo", "Creator", "");
    info.createDate = parseDate(ini.str("ProjectInfo", "CreateDate", dateStr(now())));
    info.modifyDate = parseDate(ini.str("ProjectInfo", "ModifyDate", dateStr(now())));
    color = ini.integer("PlotSettings", "Color", 0);                      // 0x455e40
    Rg = toFloat(ini.str("SignalSource", "Rg", "0"));                     // 0x455eb0
    P = toFloat(ini.str("SignalSource", "P", "1"));
    opt.vcInductance = ini.boolean("SimulatorOptions", "VCInd", false);   // 0x4538c0
    opt.flatResponse = ini.boolean("SimulatorOptions", "FlatResponse", false);
    opt.tlPorts = ini.boolean("SimulatorOptions", "TLPorts", false);
    if (b.type == BoxType::PassiveRadiator) {                              // 0x456080
        auto q = [&](const char* k) { return toFloat(ini.str("PassiveRadiator", k, "0")); };
        b.pr.Vas = q("Vas"); b.pr.Qms = q("Qms"); b.pr.Fs = q("Fs"); b.pr.Sd = q("Sd");
        b.pr.Xmax = q("Xmax"); b.pr.Me = q("Me");
    }
    // project name = file name without path/extension (0x4636b0)
    auto slash = path.find_last_of("/\\");
    name = path.substr(slash == std::string::npos ? 0 : slash + 1);
    if (name.size() > 4 && lower(name.substr(name.size() - 4)) == ".wpr") name.resize(name.size() - 4);
    U = 0.0; syncPowerVoltage();                                          // 0x465560 tail
    modified = false;
    return true;
}

// ---------------------------------------------------------------- alignments
const char* const kClosedAlignments[9] = {
    "0.500 Critically damped", "0.577 Max flat delay response", "0.707 Max flat amplitude response",
    "0.800 Equal ripple response", "0.900 Equal ripple response", "1.000 Equal ripple response",
    "1.100 Equal ripple response", "1.200 Equal ripple response", "1.500 Equal ripple response"};
const char* const kVentedAlignments[5] = {
    "QB3 Quasi-butterworth", "BB4/SBB4 (Super-)boom-box", "C4/SC4 (Sub-)Chebyshev",
    "EBS3 extended bass shelf -3 dB", "EBS6 extended bass shelf -6 dB"};
const char* const kBP4Alignments[8] = {
    "0.00 dB passband ripple, 0 dB passband gain", "0.35 dB passband ripple, 0 dB passband gain",
    "1.25 dB passband ripple, 0 dB passband gain", "2.70 dB passband ripple, 0 dB passband gain",
    "0.00 dB passband ripple, -3 dB passband gain", "0.35 dB passband ripple, -3 dB passband gain",
    "1.25 dB passband ripple, -3 dB passband gain", "2.70 dB passband ripple, -3 dB passband gain"};

namespace {
// The "driver as simulated" values the wizard uses: TDriverObject fields after
// 0x45e090 with Nd/Isobarik set and Rg, dTVC, c, rho as left in the object (0 for a
// freshly loaded driver; see NOTES).
struct WizDriver { double VasT, QtsT, FsT; };
WizDriver wizDriver(const DriverParams& d, int Nd, bool iso) {
    WizDriver w{};
    w.VasT = Nd * d.Vas; if (iso) w.VasT *= 0.5;
    w.FsT = d.Fs;
    double Qms, Qes;
    if (d.Qes <= 0.0 || d.Qms <= 0.0) { w.QtsT = d.Qts; return w; }
    Qms = d.Qms; Qes = d.Qes;   // Re>0: (Re+0+0)/Re*Qes == Qes
    w.QtsT = 1.0 / (1.0 / Qms + 1.0 / Qes);
    return w;
}
int indexOf(const std::string& s, const char* const* list, int n, int def) {
    for (int i = 0; i < n; ++i) if (s == list[i]) return i;
    return def;
}
}

static void closedAlignment(int idx, const WizDriver& w, Box& b) {        // 0x45c140
    static const double q[9] = {0.5, 0.577, 0.7071067811865476, 0.8, 0.9, 1.0, 1.1, 1.2, 1.5};
    double r = q[idx] / (1.0 / (1.0 / b.Qar + 1.0 / w.QtsT));
    b.Vr = w.VasT / (r * r - 1.0);
}
static void ventedAlignment(int idx, const WizDriver& w, Box& b) {        // 0x46afd0
    double Q = w.QtsT, alpha = 1.0, h = 1.0;
    if (idx == 1) {          // BB4
        double a = (Q + b.Qlr) / (Q * b.Qlr);
        double q4 = a * 0.25, c = q4 * 4.0 * q4 + 2.0;
        alpha = (c - 2.0) - (a * b.Qlr - 1.0) * (1.0 / (b.Qlr * b.Qlr));
        h = 1.0;
    } else {
        double x = std::log(Q);
        auto poly = [x](std::initializer_list<double> c) {   // highest order first (Horner)
            double r = 0; bool first = true;
            for (double k : c) { r = first ? k : r * x + k; first = false; }
            return r;
        };
        if (idx == 0) {      // QB3
            alpha = std::exp(poly({-0.527653766418192, -4.0450378426063285, -10.388310807896413, -5.255947134407069,
                                   21.601394321188952, 40.335307120404124, 22.661419872287436, 2.717622080740771}));
            h = std::exp(poly({-0.029801244681591, -0.19536639703235797, -0.43795975329434195, -1.355136486318576,
                               -0.9991273065922459}));
        } else if (idx == 2) { // EBS3
            alpha = std::exp(poly({0.006359580444886, 0.28471982042724797, 1.201995900184085, -0.5096493454337829,
                                   -1.784408772362153}));
            h = std::exp(poly({0.015424255373667999, 0.17218616081973898, 0.6206171683044169, -0.08497550988316199,
                               -0.7645603045853699}));
        } else if (idx == 3) { // EBS6
            alpha = std::exp(poly({-0.22947180105281698, -0.901670322424065, -0.410672175645899, -0.41030467280452,
                                   -1.207690336319967}));
            h = std::exp(poly({-0.229066066258841, -1.231981240907907, -2.116888241589388, -2.0747597926964896,
                               -1.434673514434639}));
        } else if (idx == 4) { // C4
            alpha = std::exp(poly({2.042092829582793, -0.28512972859243196, -25.76924674836319, -53.426473674138194,
                                   -41.84812814959069, -16.515214504570608, -4.222667174871261}));
            h = std::exp(poly({-2.6614656849285088, -17.790020226363403, -45.116813494746765, -54.76142489283108,
                               -33.411782552372905, -10.570811827917765, -1.866019821604128}));
        }
    }
    b.Vr = w.VasT / alpha;
    b.Fr = h * w.FsT;
}
static void bp4Alignment(int idx, const WizDriver& w, Box& b) {           // 0x45c4a0 + 0x45c6b0
    double Qtl = 1.0 / (1.0 / w.QtsT + 1.0 / b.Qaf + 1.0 / b.Qar);
    static const double S[4] = {0.7, 0.6, 0.5, 0.4};
    double s = S[idx & 3], G = idx >= 4 ? -3.0 : 0.0;
    double bb = 1.0 / (std::pow(10.0, -G / 40.0) * 2.0 * s);
    double o1 = bb / Qtl;
    double o2 = std::pow(bb / Qtl, 2.0) - 1.0;
    double o3 = std::pow(s * 2.0 * Qtl, -2.0);
    b.Vf = w.VasT / o3;
    b.Vr = w.VasT / o2;
    b.Ff = o1 * w.FsT;
}

// 0x44e9b0 FinishNewProject
Project newProject(const DriverParams& d, BoxType t, int Nd, bool iso, const std::string& alignment,
                   const PassiveRadiator* pr) {
    Project p;
    p.driver = d;
    p.info.createDate = p.info.modifyDate = now();
    p.box.type = t;
    p.P = 1.0; p.Rg = 0.1;
    p.box.distance = 1.0;
    p.opt.vcInductance = false; p.opt.flatResponse = false;
    p.box.alfaVC = (0.0 < d.alfaVC) ? d.alfaVC : 0.0039;
    p.box.dTVC = 0.0;
    p.box.Qpr = 100; p.box.Qar = 100; p.box.Qlr = 10;
    p.box.Qpf = 100; p.box.Qaf = 100; p.box.Qlf = 10;
    p.box.Qiclfr = 100;
    p.box.angle = 0.0;
    p.box.isobarik = iso;
    if (pr) p.box.pr = *pr;
    p.box.Nd = Nd;
    WizDriver w = wizDriver(d, Nd, iso);
    switch (t) {
    case BoxType::Closed:
        closedAlignment(indexOf(alignment, kClosedAlignments, 9, 8), w, p.box); p.color = 0xff1f1f; break;
    case BoxType::Vented:
        {   // 0x46af10: list position -> alignment id (QB3 0, BB4 1, C4 4, EBS3 2, EBS6 3)
            static const int kId[5] = {0, 1, 4, 2, 3};
            ventedAlignment(kId[indexOf(alignment, kVentedAlignments, 5, 0)], w, p.box);
        } p.color = 0x14af14; break;
    case BoxType::BP4:
        bp4Alignment(indexOf(alignment, kBP4Alignments, 8, 0), w, p.box); p.color = 0x1f1fff; break;
    case BoxType::BP6:
        p.box.Vf = 0.02; p.box.Vr = 0.03; p.box.Ff = 25; p.box.Fr = 35; p.color = 0xcfcf00; break;
    case BoxType::PassiveRadiator:
        p.box.Vr = 0.05; p.box.Npr = 1; p.color = 0xcfcf; break;
    case BoxType::ABC:
        p.box.Vf = 0.02; p.box.Vr = 0.03; p.box.Ff = 25; p.box.Fr = 35;
        p.box.intraVent.length = 0.05; p.color = 0xcf00; break;
    }
    p.modified = true;
    p.U = 0.0; p.syncPowerVoltage();
    return p;
}

} // namespace wisd

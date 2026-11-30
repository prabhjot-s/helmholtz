// WinISD 0.7 filters (EQ). Every routine carries the address of the original it ports.
#include "filters.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <stdexcept>

namespace wisd {

namespace {
constexpr double kPi = 3.141592653589793;

// FUN_004bd940(x, base) = base^x (Power from the RTL; returns 1 when x = 0).
double fpcPower(double base, double x) { return x == 0.0 ? 1.0 : std::pow(base, x); }

// FPC Round(): rounds with the FPU mode, i.e. half to even.
long long fpcRound(double v) { return (long long)std::nearbyint(v); }

// 0x483150 StrToInt: EConvertError on anything that is not an integer.
int fpcStrToInt(const std::string &s) {
    std::string t = s;
    while (!t.empty() && t.front() == ' ') t.erase(t.begin());
    while (!t.empty() && t.back() == ' ') t.pop_back();
    if (t.empty()) throw std::invalid_argument("\"" + s + "\" is an invalid integer");
    char *end = nullptr;
    long v = std::strtol(t.c_str(), &end, 10);
    if (*end) throw std::invalid_argument("\"" + s + "\" is an invalid integer");
    return (int)v;
}

// 0x450840: '.' and ',' are both taken as the decimal separator; StrToFloat; 0 on error.
double wisdStrToFloat(const std::string &s) {
    std::string t = s;
    for (char &c : t)
        if (c == ',') c = '.';
    while (!t.empty() && t.front() == ' ') t.erase(t.begin());
    while (!t.empty() && t.back() == ' ') t.pop_back();
    if (t.empty()) return 0.0;
    char *end = nullptr;
    double v = std::strtod(t.c_str(), &end);
    if (*end) return 0.0;
    return v;
}

const char *const kTypeNames[kFilterTypeCount] = {
    "Lowpass", "Highpass", "Allpass", "Linkwitz transform", "Parametric EQ",
    "Peaking 2nd order highpass", "Static gain", "DLP Raised Cosine"};

// Subtype list (+0x14) filled by the LP (0x470380) and HP (0x46f260) constructors.
const char *const kPassSubTypes[4] = {"Butterworth", "Linkwitz-Riley (4th order only)", "Bessel",
                                      "SOS, User specified fc and Q"};
// Short subtype names used in the description (0x46f120 / 0x470060).
const char *const kPassSubTypeShort[4] = {"Butterworth", "Linkwitz-Riley", "Bessel", "User SOS"};

// Bessel denominators, 0x45d0a0 (data 0x5dc280..0x5dc3e8). den[0] = den[n] = 1;
// row n lists den[n-1], den[n-2], ..., den[1] in table order.
const double kBessel[] = {
    1.73205080756888,                                                                        // n=2
    2.43288079822936, 2.46621207433047,                                                      // n=3
    3.12393993692025, 4.3915503282684, 3.20108587294368,                                     // n=4
    3.81070120534928, 6.77667371567687, 6.88636765242363, 3.93628342703535,                  // n=5
    4.49519510109873, 9.62227571282955, 12.35828761306649, 9.92016320289744, 4.67165485094676, // n=6
    5.17834756210681, 12.92879738923917, 19.92553763141058, 20.26776698910905, 13.49402679995165,
    5.40713029864843,                                                                        // n=7
    5.86064091400596, 16.6965127403086, 29.8993034043838, 36.50605850666858, 30.90373001347334,
    17.60846738314568, 6.14267287967874,                                                     // n=8
    6.54235105530134, 20.92559691728123, 42.59192033431541, 60.37444723841243, 61.44301778276082,
    44.66464358132711, 22.26375451953931, 6.87826128858312,                                  // n=9
    7.223647195029, 25.616165955503, 58.316312474526, 93.825304020548, 110.906328143578,
    97.108871055188, 61.948902899604, 27.460044327222, 7.613882366494,                       // n=10
};

// 0x45d0a0: Bessel lowpass prototype, num = 1 (order 0), den = table (order n).
// Only n = 1..10 are written; the original leaves the record untouched otherwise.
bool besselLowpass(int n, PolyRatio &r) {
    if (n < 1 || n > 10) return false;
    r.num[0] = 1.0;
    r.numOrder = 0;
    r.den[0] = 1.0;
    r.den[n] = 1.0;
    int start = 0;
    for (int k = 2; k < n; ++k) start += k - 1;
    for (int i = 0; i < n - 1; ++i) r.den[n - 1 - i] = kBessel[start + i];
    r.denOrder = n;
    return true;
}

// 0x45d060: Bessel highpass prototype: den from 0x45d0a0, num = s^n.
bool besselHighpass(int n, PolyRatio &r) {
    if (!besselLowpass(n, r)) return false;   // ASSUMED: n outside 1..10 left as is (stack garbage in the original)
    for (int i = 0; i <= n; ++i) r.num[i] = 0.0;
    r.num[n] = 1.0;
    r.num[0] = 0.0;
    r.numOrder = n;
    return true;
}

void zeroPoly(PolyRatio &r) {
    for (int i = 0; i <= 10; ++i) r.num[i] = r.den[i] = 0.0;
    r.num[0] = 1.0;
    r.den[0] = 1.0;
    r.numOrder = 0;
    r.denOrder = 0;
}

std::string fmt(const char *f, double a) { char b[128]; std::snprintf(b, sizeof b, f, a); return b; }
} // namespace

const char *filterTypeName(int typeId) {
    return typeId >= 0 && typeId < kFilterTypeCount ? kTypeNames[typeId] : "";
}

// ---- FPC complex helpers ---------------------------------------------------------------

// 0x55fb40: arg(z). Note: returns 0 for every z with Im = 0 (also for negative reals).
double fpcArg(std::complex<double> z) {
    double re = z.real(), im = z.imag();
    if (im == 0.0) return 0.0;
    if (im <= 0.0) return -0.5 * kPi - std::atan(re / im);
    return 0.5 * kPi - std::atan(re / im);
}

// 0x55fc40: |z| with scaling.
double fpcAbs(std::complex<double> z) {
    double a = std::fabs(z.real()), b = std::fabs(z.imag());
    if (a == 0.0) return b;
    if (b == 0.0) return a;
    if (a <= b) return std::sqrt((a / b) * (a / b) + 1.0) * b;
    return std::sqrt((b / a) * (b / a) + 1.0) * a;
}

// 0x4564b0
std::complex<double> PolyRatio::eval(double w) const {
    auto horner = [w](const double *c, int n) {
        double re = c[n], im = 0.0;
        for (int k = n - 1; k >= 0; --k) {
            // 0x55fb00 multiply by (0 + jw), 0x55fb20 add c[k]
            double nre = 0.0 * re - w * im;
            double nim = w * re + 0.0 * im;
            re = nre + c[k];
            im = nim;
        }
        return std::complex<double>(re, im);
    };
    int no = numOrder < 0 ? 0 : (numOrder > 10 ? 10 : numOrder);
    int dn = denOrder < 0 ? 0 : (denOrder > 10 ? 10 : denOrder);
    std::complex<double> a = horner(num, no), d = horner(den, dn);
    // 0x55fbb0 Smith division a / d
    double ar = a.real(), ai = a.imag(), dr = d.real(), di = d.imag();
    if (std::fabs(dr) < std::fabs(di)) {
        double r = dr / di, den2 = r * dr + di;
        return {(r * ar + ai) / den2, (r * ai - ar) / den2};
    }
    double r = di / dr, den2 = r * di + dr;
    return {(r * ai + ar) / den2, (ai - r * ar) / den2};
}

// 0x456640: (a.num*b.num)/(a.den*b.den). ASSUMED: terms above s^10 are dropped (the original
// writes past its 11-element arrays there).
PolyRatio polyMultiply(const PolyRatio &a, const PolyRatio &b) {
    PolyRatio c;
    c.numOrder = a.numOrder + b.numOrder;
    c.denOrder = a.denOrder + b.denOrder;
    for (int i = 0; i <= a.numOrder && i <= 10; ++i)
        for (int j = 0; j <= b.numOrder && j <= 10; ++j)
            if (i + j <= 10) c.num[i + j] = b.num[j] * a.num[i] + c.num[i + j];
    for (int i = 0; i <= a.denOrder && i <= 10; ++i)
        for (int j = 0; j <= b.denOrder && j <= 10; ++j)
            if (i + j <= 10) c.den[i + j] = b.den[j] * a.den[i] + c.den[i + j];
    if (c.numOrder > 10) c.numOrder = 10;
    if (c.denOrder > 10) c.denOrder = 10;
    return c;
}

// 0x456780
void polyScaleFreq(PolyRatio &r, double w) {
    double c = 1.0;
    for (int i = 0; i <= r.numOrder && i <= 10; ++i) { r.num[i] = (1.0 / c) * r.num[i]; c = w * c; }
    c = 1.0;
    for (int i = 0; i <= r.denOrder && i <= 10; ++i) { r.den[i] = (1.0 / c) * r.den[i]; c = w * c; }
}

// ---- FPC Format helpers ------------------------------------------------------------------

std::string fpcFixed(double v, int decimals) {
    char f[16];
    std::snprintf(f, sizeof f, "%%1.%df", decimals);
    return fmt(f, v);
}

// ASSUMED: FPC Format('%e') = FloatToStrF(v, ffExponent, 15, 3): "d.ddddddddddddddE+ddd".
std::string fpcExp(double v) {
    char b[64];
    std::snprintf(b, sizeof b, "%.14E", v);
    std::string s = b;
    auto e = s.find('E');
    if (e == std::string::npos) return s;   // inf/nan
    std::string mant = s.substr(0, e);
    char sign = s[e + 1];
    std::string digs = s.substr(e + 2);
    while (digs.size() < 3) digs = "0" + digs;
    return mant + "E" + sign + digs;
}

// ---- TFilterBase -------------------------------------------------------------------------

// 0x46df70 (TFilterBase v3)
std::complex<double> Filter::response(double f) const { return m_poly.eval(2.0 * kPi * f); }

// 0x46dfa0 (TFilterBase v4): central difference of the phase. The unwrap is reproduced as
// it is in the binary: after "-2pi" for a jump > pi the second test (d < pi) adds 2pi back,
// so only jumps below -pi are corrected.
double Filter::groupDelay(double f) const {
    double d = (1e-10 + f) - f;
    double pPlus = fpcArg(m_poly.eval((d + f) * 2.0 * kPi));
    double pMinus = fpcArg(m_poly.eval((f - d) * 2.0 * kPi));
    if (std::fabs(pPlus - pMinus) > kPi) {
        if (pPlus - pMinus > kPi) pPlus = pPlus - 2.0 * kPi;
        if (pPlus - pMinus < kPi) pPlus = 2.0 * kPi + pPlus;
    }
    return (pMinus - pPlus) / (d * 2.0 * 2.0 * kPi);
}

// FPC ExtractStrings([';'], [], s): empty fields are skipped.
std::vector<std::string> Filter::split(const std::string &s) {
    std::vector<std::string> out;
    std::string cur;
    for (char c : s) {
        if (c == ';') { if (!cur.empty()) out.push_back(cur); cur.clear(); }
        else cur += c;
    }
    if (!cur.empty()) out.push_back(cur);
    return out;
}

void Filter::loadHead(const std::vector<std::string> &f) {
    subType = fpcStrToInt(f[0]);          // 0x46df50
    active = fpcStrToInt(f[1]) != 0;      // 0x46df40
}

// ---- Lowpass / Highpass ------------------------------------------------------------------

FilterPassBase::FilterPassBase(int typeId, double defCutoff) : Filter(typeId), cutoff(defCutoff) {
    addParam(&order, nullptr, "Order");
    addParam(&cutoff, "Hz", "Cutoff");
    addParam(&q, nullptr, "Q");
    for (auto *s : kPassSubTypes) m_subTypes.push_back(s);
}

// 0x46f120 (HP v5) / 0x470060 (LP v5)
std::string FilterPassBase::name() const {
    std::string st = subType >= 0 && subType <= 3 ? kPassSubTypeShort[subType] : "";
    std::string s = st + ", n=" + std::to_string(fpcRound(order)) + ", fc=" + fpcFixed(cutoff, 2) + " Hz";
    if (subType == 3) s += ", Q=" + fpcFixed(q, 3);
    return s;
}

// 0x46ef40 / 0x4701a0: "%d;%d;%d;%e;%e"
std::string FilterPassBase::save() const {
    return std::to_string(subType) + ";" + std::to_string(active ? 1 : 0) + ";" +
           std::to_string(fpcRound(order)) + ";" + fpcExp(cutoff) + ";" + fpcExp(q);
}

// 0x46efd0 / 0x470230
void FilterPassBase::load(const std::string &s) {
    auto f = split(s);
    if (f.size() > 4) {
        loadHead(f);
        order = (double)fpcStrToInt(f[2]);
        cutoff = wisdStrToFloat(f[3]);
        q = wisdStrToFloat(f[4]);
    }
}

// 0x470380: TFilter_Lowpass.Create
FilterLowpass::FilterLowpass() : FilterPassBase(kFilterLowpass, 50.0) {}
// 0x46f260: TFilter_Highpass.Create
FilterHighpass::FilterHighpass() : FilterPassBase(kFilterHighpass, 20.0) {}

// 0x46fa70 (no parameter check in the lowpass)
void FilterLowpass::update() {
    zeroPoly(m_poly);
    double w = 2.0 * kPi * cutoff;
    switch (subType) {
    case 0: {   // Butterworth
        long long n = fpcRound(order);
        PolyRatio sec;
        sec.num[0] = 1.0;
        sec.numOrder = 0;
        if (n % 2 == 0) {
            long long m = n / 2;
            for (long long k = 1; k <= m; ++k) {
                double th = 0.5 * kPi * ((double)(2 * k - 1) / order);
                double qk = 1.0 / (2.0 * std::sin(th));
                sec.den[2] = 1.0 / (w * w);
                sec.den[1] = 1.0 / (w * qk);
                sec.den[0] = 1.0;
                sec.denOrder = 2;
                m_poly = polyMultiply(m_poly, sec);
            }
        } else {
            sec.den[1] = 1.0 / w;
            sec.den[0] = 1.0;
            sec.denOrder = 1;
            m_poly = polyMultiply(m_poly, sec);
            long long m = (n - 1) / 2;
            for (long long k = 1; k <= m; ++k) {
                double th = 0.5 * kPi * ((double)(2 * k - 1) / (double)fpcRound(order));
                double qk = 1.0 / (2.0 * std::sin(th));
                sec.den[2] = 1.0 / (w * w);
                sec.den[1] = 1.0 / (w * qk);
                sec.den[0] = 1.0;
                sec.denOrder = 2;
                m_poly = polyMultiply(m_poly, sec);
            }
        }
        break;
    }
    case 1: {   // Linkwitz-Riley, forced to 4th order
        order = 4.0;
        const double Q = 0.7071067811865476;
        m_poly.num[0] = w * w * w * w;
        m_poly.numOrder = 0;
        m_poly.den[4] = 1.0;
        m_poly.den[3] = (w * 2.0) / Q;
        m_poly.den[2] = w * 2.0 * w + (w * w) / (Q * Q);
        m_poly.den[1] = (w * 2.0 * w * w) / Q;
        m_poly.den[0] = w * w * w * w;
        m_poly.denOrder = 4;
        break;
    }
    case 2: {   // Bessel
        PolyRatio t;
        if (besselLowpass((int)fpcRound(order), t)) {
            m_poly = t;
            polyScaleFreq(m_poly, w);
        }
        break;
    }
    case 3: {   // SOS, user fc and Q
        m_poly.num[2] = 0.0;
        m_poly.num[1] = 0.0;
        m_poly.num[0] = w * w;
        m_poly.numOrder = 0;
        m_poly.den[2] = 1.0;
        m_poly.den[1] = w / q;
        m_poly.den[0] = w * w;
        m_poly.denOrder = 2;
        break;
    }
    default: break;
    }
}

// 0x46e8a0
void FilterHighpass::update() {
    if (!(order > 0.0) || !(cutoff > 0.0)) return;
    zeroPoly(m_poly);
    double w = 2.0 * kPi * cutoff;
    switch (subType) {
    case 0: {   // Butterworth
        long long n = fpcRound(order);
        PolyRatio sec;
        if (n % 2 == 0) {
            long long m = n / 2;
            for (long long k = 1; k <= m; ++k) {
                double th = 0.5 * kPi * ((double)(2 * k - 1) / order);
                double qk = 1.0 / (2.0 * std::sin(th));
                sec.num[2] = 1.0 / (w * w); sec.num[1] = 0.0; sec.num[0] = 0.0; sec.numOrder = 2;
                sec.den[2] = 1.0 / (w * w); sec.den[1] = 1.0 / (w * qk); sec.den[0] = 1.0; sec.denOrder = 2;
                m_poly = polyMultiply(m_poly, sec);
            }
        } else {
            sec.num[1] = 1.0 / w; sec.num[0] = 0.0; sec.numOrder = 1;
            sec.den[1] = 1.0 / w; sec.den[0] = 1.0; sec.denOrder = 1;
            m_poly = polyMultiply(m_poly, sec);
            long long m = (n - 1) / 2;
            for (long long k = 1; k <= m; ++k) {
                double th = 0.5 * kPi * ((double)(2 * k - 1) / order);
                double qk = 1.0 / (2.0 * std::sin(th));
                sec.num[2] = 1.0 / (w * w); sec.num[1] = 0.0; sec.num[0] = 0.0; sec.numOrder = 2;
                sec.den[2] = 1.0 / (w * w); sec.den[1] = 1.0 / (w * qk); sec.den[0] = 1.0; sec.denOrder = 2;
                m_poly = polyMultiply(m_poly, sec);
            }
        }
        break;
    }
    case 1: {   // Linkwitz-Riley, forced to 4th order
        order = 4.0;
        const double Q = 0.7071067811865476;
        m_poly.num[4] = 1.0;
        m_poly.num[3] = m_poly.num[2] = m_poly.num[1] = m_poly.num[0] = 0.0;
        m_poly.numOrder = 4;
        m_poly.den[4] = 1.0;
        m_poly.den[3] = (w * 2.0) / Q;
        m_poly.den[2] = w * 2.0 * w + (w * w) / (Q * Q);
        m_poly.den[1] = (w * 2.0 * w * w) / Q;
        m_poly.den[0] = w * w * w * w;
        m_poly.denOrder = 4;
        break;
    }
    case 2: {   // Bessel: (s/w)^n / B(s/w) with the lowpass table (not reversed)
        PolyRatio t;
        if (besselHighpass((int)fpcRound(order), t)) {
            m_poly = t;
            polyScaleFreq(m_poly, w);
        }
        break;
    }
    case 3: {   // SOS, user fc and Q
        m_poly.num[2] = 1.0; m_poly.num[1] = 0.0; m_poly.num[0] = 0.0; m_poly.numOrder = 2;
        m_poly.den[2] = 1.0; m_poly.den[1] = w / q; m_poly.den[0] = w * w; m_poly.denOrder = 2;
        break;
    }
    default: break;
    }
}

// ---- Allpass -----------------------------------------------------------------------------

// 0x46e6f0
FilterAllpass::FilterAllpass() : Filter(kFilterAllpass) {
    addParam(&order, nullptr, "Order");
    addParam(&delay, "s", "Delay time");
    addParam(&q, nullptr, "Q");
}

// 0x46e630
std::string FilterAllpass::name() const {
    std::string s = "n=" + std::to_string(fpcRound(order)) + ", t=" + fpcFixed(delay, 3) + " s";
    if (order != 1.0) s += ", Q=" + fpcFixed(q, 2);
    return s;
}

// 0x46e450 "%d;%d;%d;%e;%e". The original passes Order as an Extended to the third %d, which
// makes FPC's Format raise EConvertError (an allpass cannot be saved by WinISD 0.7).
// ASSUMED: write it as an integer, as the loader (StrToInt) expects.
std::string FilterAllpass::save() const {
    return std::to_string(subType) + ";" + std::to_string(active ? 1 : 0) + ";" +
           std::to_string(fpcRound(order)) + ";" + fpcExp(delay) + ";" + fpcExp(q);
}

// 0x46e4e0
void FilterAllpass::load(const std::string &s) {
    auto f = split(s);
    if (f.size() > 4) {
        loadHead(f);
        order = (double)fpcStrToInt(f[2]);
        delay = wisdStrToFloat(f[3]);
        q = wisdStrToFloat(f[4]);
    }
}

// 0x46e350: order exactly 1 -> first order, anything else -> second order.
void FilterAllpass::update() {
    if (!(delay > 0.0) || !(q > 0.0)) return;
    if (order == 1.0) {
        double d = 2.0 / delay;
        m_poly.num[1] = -1.0 / d;
        m_poly.num[0] = 1.0;
        m_poly.numOrder = 1;
        m_poly.den[1] = 1.0 / d;
        m_poly.den[0] = 1.0;
        m_poly.denOrder = 1;
    } else {
        double d = 2.0 / delay;
        m_poly.num[2] = 1.0;
        m_poly.num[1] = -d / q;
        m_poly.num[0] = d * d;
        m_poly.numOrder = 2;
        m_poly.den[2] = 1.0;
        m_poly.den[1] = d / q;
        m_poly.den[0] = d * d;
        m_poly.denOrder = 2;
    }
}

// ---- Linkwitz transform ------------------------------------------------------------------

// 0x46f820
FilterLinkwitzTransform::FilterLinkwitzTransform(const FilterProjectInfo *project)
    : Filter(kFilterLinkwitzTransform) {
    qp = 0.707;
    fp = 20.0;
    if (project == nullptr || project->boxType != 0) {
        q0 = 0.707;
        f0 = 50.0;
    } else {
        q0 = project->driverB8;
        f0 = project->box20;
    }
    addParam(&f0, "Hz", "f0");
    addParam(&q0, nullptr, "Q0");
    addParam(&fp, "Hz", "fp");
    addParam(&qp, nullptr, "Qp");
}

// 0x46f590
std::string FilterLinkwitzTransform::name() const {
    return "f0=" + fpcFixed(f0, 2) + " Q0=" + fpcFixed(q0, 2) + " fp=" + fpcFixed(fp, 2) + " Qp=" + fpcFixed(qp, 2);
}

// 0x46f610 "%d;%d;%e;%e;%e;%e" = sub;active;f0;Q0;fp;Qp
std::string FilterLinkwitzTransform::save() const {
    return std::to_string(subType) + ";" + std::to_string(active ? 1 : 0) + ";" + fpcExp(f0) + ";" +
           fpcExp(q0) + ";" + fpcExp(fp) + ";" + fpcExp(qp);
}

// 0x46f6b0
void FilterLinkwitzTransform::load(const std::string &s) {
    auto f = split(s);
    if (f.size() > 5) {
        loadHead(f);
        f0 = wisdStrToFloat(f[2]);
        q0 = wisdStrToFloat(f[3]);
        fp = wisdStrToFloat(f[4]);
        qp = wisdStrToFloat(f[5]);
    }
}

// 0x46f480: H = (s^2 + w0/Q0 s + w0^2) / (s^2 + wp/Qp s + wp^2)
void FilterLinkwitzTransform::update() {
    if (!(q0 > 0.0) || !(f0 > 0.0) || !(qp > 0.0) || !(fp > 0.0)) return;
    m_poly.num[2] = 1.0;
    m_poly.num[1] = (2.0 * kPi * f0) / q0;
    m_poly.num[0] = kPi * 2.0 * 2.0 * kPi * f0 * f0;
    m_poly.numOrder = 2;
    m_poly.den[2] = 1.0;
    m_poly.den[1] = (2.0 * kPi * fp) / qp;
    m_poly.den[0] = kPi * 2.0 * 2.0 * kPi * fp * fp;
    m_poly.denOrder = 2;
}

// ---- Parametric EQ -----------------------------------------------------------------------

// 0x46ac30
FilterParametricEQ::FilterParametricEQ() : Filter(kFilterParametricEQ) {
    addParam(&fc, "Hz", "Center freq");
    addParam(&q, nullptr, "Q");
    addParam(&gain, "dB", "Gain");
}

// 0x46abd0
std::string FilterParametricEQ::name() const {
    return "fc=" + fpcFixed(fc, 2) + " Hz, Q=" + fpcFixed(q, 2) + ", Gain=" + fpcFixed(gain, 2) + " dB";
}

// 0x46a9f0 "%d;%d;%e;%e;%e" = sub;active;fc;Q;gain
std::string FilterParametricEQ::save() const {
    return std::to_string(subType) + ";" + std::to_string(active ? 1 : 0) + ";" + fpcExp(fc) + ";" +
           fpcExp(q) + ";" + fpcExp(gain);
}

// 0x46aa80
void FilterParametricEQ::load(const std::string &s) {
    auto f = split(s);
    if (f.size() > 4) {
        loadHead(f);
        fc = wisdStrToFloat(f[2]);
        q = wisdStrToFloat(f[3]);
        gain = wisdStrToFloat(f[4]);
    }
}

// 0x46a840: H = (Q s^2 + G w s + Q w^2)/(Q s^2 + w s + Q w^2) for gain >= 0, inverted for a cut.
void FilterParametricEQ::update() {
    if (!(fc > 0.0) || !(q > 0.0)) return;
    double w = 2.0 * kPi * fc;
    double g = fpcPower(10.0, std::fabs(gain) / 20.0);
    double a = w * w * q;
    if (gain >= 0.0) {
        m_poly.num[2] = q; m_poly.num[1] = g * w; m_poly.num[0] = a; m_poly.numOrder = 2;
        m_poly.den[2] = q; m_poly.den[1] = w; m_poly.den[0] = a; m_poly.denOrder = 2;
    } else {
        m_poly.num[2] = q; m_poly.num[1] = w; m_poly.num[0] = a; m_poly.numOrder = 2;
        m_poly.den[2] = q; m_poly.den[1] = g * w; m_poly.den[0] = a; m_poly.denOrder = 2;
    }
}

// ---- Peaking 2nd order highpass ----------------------------------------------------------

// 0x46a6d0
FilterPeakHighpass::FilterPeakHighpass() : Filter(kFilterPeakHighpass) {
    addParam(&gpk, "dB", "Peak mag");
    addParam(&fpk, "Hz", "Peak freq");
}

// 0x46a680
std::string FilterPeakHighpass::name() const {
    return "Gpk=" + fpcFixed(gpk, 2) + " dB fpk=" + fpcFixed(fpk, 2) + " Hz";
}

// 0x46a4d0 "%d;%d;%e;%e" = sub;active;fpk;Gpk
std::string FilterPeakHighpass::save() const {
    return std::to_string(subType) + ";" + std::to_string(active ? 1 : 0) + ";" + fpcExp(fpk) + ";" + fpcExp(gpk);
}

// 0x46a550
void FilterPeakHighpass::load(const std::string &s) {
    auto f = split(s);
    if (f.size() > 3) {
        loadHead(f);
        fpk = wisdStrToFloat(f[2]);
        gpk = wisdStrToFloat(f[3]);
    }
}

// 0x46a3d0: 2nd order highpass whose peak is Gpk dB at fpk.
// G = 10^(Gpk/20); Q = sqrt(sqrt(G^4 - G^2) + G^2)/sqrt2; w0 = 2 pi fpk sqrt(1 - 1/(2Q^2)).
void FilterPeakHighpass::update() {
    if (!(fpk > 0.0) || !(gpk > 0.0)) return;
    double g = fpcPower(10.0, gpk / 20.0);
    double g2 = g * g;
    double Q = std::sqrt(std::sqrt(g2 * g2 - g * g) + g * g) / 1.4142135623730951;
    double w = 2.0 * kPi * fpk * std::sqrt(1.0 - 1.0 / (Q * 2.0 * Q));
    m_poly.num[2] = 1.0; m_poly.num[1] = 0.0; m_poly.num[0] = 0.0; m_poly.numOrder = 2;
    m_poly.den[0] = w * w; m_poly.den[1] = w / Q; m_poly.den[2] = 1.0; m_poly.denOrder = 2;
}

// ---- Static gain -------------------------------------------------------------------------

// 0x46dcc0
FilterStaticGain::FilterStaticGain() : Filter(kFilterStaticGain) { addParam(&gain, "dB", "Gain"); }

// 0x46dc80
std::string FilterStaticGain::name() const { return "Gain=" + fpcFixed(gain, 2) + " dB"; }

// 0x46db10 "%d;%d;%e"
std::string FilterStaticGain::save() const {
    return std::to_string(subType) + ";" + std::to_string(active ? 1 : 0) + ";" + fpcExp(gain);
}

// 0x46db70
void FilterStaticGain::load(const std::string &s) {
    auto f = split(s);
    if (f.size() > 2) {
        loadHead(f);
        gain = wisdStrToFloat(f[2]);
    }
}

// 0x46dab0: num[0] = 10^(g/20), den[0] = 1, both "order 1" with zero s^1 terms.
void FilterStaticGain::update() {
    m_poly.num[0] = fpcPower(10.0, gain / 20.0);
    m_poly.numOrder = 1;
    m_poly.den[0] = 1.0;
    m_poly.denOrder = 1;
}

// ---- DLP raised cosine -------------------------------------------------------------------

// 0x46d8f0
FilterRaisedCosine::FilterRaisedCosine() : Filter(kFilterRaisedCosine) {
    addParam(&fc, "Hz", "Center freq");
    addParam(&bw, "oct", "Bandwidth");
    addParam(&gain, "dB", "Gain");
}

// 0x46d890
std::string FilterRaisedCosine::name() const {
    return "fc=" + fpcFixed(fc, 2) + " Hz, BW=" + fpcFixed(bw, 2) + " oct, Gain=" + fpcFixed(gain, 2) + " dB";
}

// 0x46d6b0 "%d;%d;%e;%e;%e" = sub;active;fc;BW;gain
std::string FilterRaisedCosine::save() const {
    return std::to_string(subType) + ";" + std::to_string(active ? 1 : 0) + ";" + fpcExp(fc) + ";" +
           fpcExp(bw) + ";" + fpcExp(gain);
}

// 0x46d740
void FilterRaisedCosine::load(const std::string &s) {
    auto f = split(s);
    if (f.size() > 4) {
        loadHead(f);
        fc = wisdStrToFloat(f[2]);
        bw = wisdStrToFloat(f[3]);
        gain = wisdStrToFloat(f[4]);
    }
}

// 0x46d650 (the record is filled like the static gain but response() ignores it)
void FilterRaisedCosine::update() {
    m_poly.num[0] = fpcPower(10.0, gain / 20.0);
    m_poly.numOrder = 1;
    m_poly.den[0] = 1.0;
    m_poly.denOrder = 1;
}

// 0x46d570 + 0x46d4e0: x = log10(f/fc) / (log10(2) * BW) (octaves from fc in units of BW);
// |x| <= 1: H = 10^((Gain/20) * 0.5 * (1 + cos(pi x))), real; else H = 1.
std::complex<double> FilterRaisedCosine::response(double f) const {
    double b = bw <= 0.0 ? 1e-6 : bw;
    double c = fc <= 0.0 ? 1e-6 : fc;
    double x = std::log10(f / c) / (std::log10(2.0) * b);
    if (x < -1.0 || 1.0 < x) return {1.0, 0.0};
    double e = (gain / 20.0) * 0.5 * (1.0 + std::cos(kPi * x));
    return {fpcPower(10.0, e), 0.0};
}

// ---- factory, chain, .wpr ----------------------------------------------------------------

// 0x46dde0. Each constructor (v9) creates the object, then the caller runs update() (v8)
// when needed: the editor via ApplyChanges, the .wpr loader right after load().
std::unique_ptr<Filter> createFilter(int typeId, const FilterProjectInfo *project) {
    switch (typeId) {
    case kFilterLowpass: return std::make_unique<FilterLowpass>();
    case kFilterHighpass: return std::make_unique<FilterHighpass>();
    case kFilterAllpass: return std::make_unique<FilterAllpass>();
    case kFilterLinkwitzTransform: return std::make_unique<FilterLinkwitzTransform>(project);
    case kFilterParametricEQ: return std::make_unique<FilterParametricEQ>();
    case kFilterPeakHighpass: return std::make_unique<FilterPeakHighpass>();
    case kFilterStaticGain: return std::make_unique<FilterStaticGain>();
    case kFilterRaisedCosine: return std::make_unique<FilterRaisedCosine>();
    default: throw std::runtime_error("Filter class not found!");
    }
}

// From the plot routine 0x46bd30.
std::complex<double> chainResponse(const FilterList &filters, double f) {
    std::complex<double> acc(1.0, 0.0);
    for (const auto &fl : filters) {
        if (!fl->active) continue;
        std::complex<double> h = fl->response(f);
        acc = {h.real() * acc.real() - h.imag() * acc.imag(), h.imag() * acc.real() + h.real() * acc.imag()};
    }
    return acc;
}

double chainGroupDelay(const FilterList &filters, double f) {
    double sum = 0.0;
    for (const auto &fl : filters)
        if (fl->active) sum = fl->groupDelay(f) + sum;
    return sum;
}

// 0x456200
std::vector<std::pair<std::string, std::string>> saveFilterSection(const FilterList &filters) {
    std::vector<std::pair<std::string, std::string>> kv;
    kv.emplace_back("Count", std::to_string(filters.size()));
    for (size_t i = 0; i < filters.size(); ++i) {
        std::string p = filters[i]->save();
        if (!p.empty()) {
            kv.emplace_back("filter" + std::to_string(i) + "type", std::to_string(filters[i]->typeId()));
            kv.emplace_back("filter" + std::to_string(i) + "params", p);
        }
    }
    return kv;
}

// 0x456360
FilterList loadFilterSection(const std::function<std::string(const std::string &, const std::string &)> &get) {
    auto readInt = [&](const std::string &k, int def) {
        std::string v = get(k, std::to_string(def));
        try { return fpcStrToInt(v); } catch (...) { return def; }   // TIniFile.ReadInteger = StrToIntDef
    };
    FilterList out;
    int n = readInt("Count", 0);
    for (int i = 0; i < n; ++i) {
        int type = readInt("filter" + std::to_string(i) + "type", 0);
        std::string params = get("filter" + std::to_string(i) + "params", "");
        auto f = createFilter(type, nullptr);
        f->load(params);
        f->update();
        out.push_back(std::move(f));
    }
    return out;
}

} // namespace wisd

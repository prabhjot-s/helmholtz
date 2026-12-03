// WinISD port: air, complex helpers, driver simulation (TDriverObject sim part),
// vents, the six box models and the plot-value computation.
// Every routine carries its original address. FPC x87 code computes in 80-bit;
// here everything is double (results agree to ~1e-15 relative).
#include "sim.h"
#include <cmath>

namespace wisd {

static constexpr double PI = 3.141592653589793;

// ---------------------------------------------------------------- complex ops
// Faithful copies of the FPC ucomplex-style helpers (operand order kept).
namespace cx {
inline cplx make(double re, double im) { return {re, im}; }               // 0x55fd30 (re pushed first)
inline cplx mul(cplx a, cplx b) {                                         // 0x55fb00 out = a*b
    return {b.real() * a.real() - b.imag() * a.imag(), b.imag() * a.real() + b.real() * a.imag()};
}
inline cplx add(cplx a, cplx b) { return {b.real() + a.real(), b.imag() + a.imag()}; } // 0x55fb20
inline cplx sub(cplx a, cplx b) { return {a.real() - b.real(), a.imag() - b.imag()}; } // 0x55fb30 a-b
inline cplx scale(cplx a, double s) { return {s * a.real(), s * a.imag()}; }         // 0x55fae0
inline cplx inv(cplx a) {                                                 // 0x55fd00
    double d = a.imag() * a.imag() + a.real() * a.real();
    return {a.real() / d, -a.imag() / d};
}
inline cplx div(cplx a, cplx b) {                                         // 0x55fbb0 a/b (Smith)
    double r, d;
    if (std::fabs(b.real()) < std::fabs(b.imag())) {
        r = b.real() / b.imag(); d = r * b.real() + b.imag();
        return {(r * a.real() + a.imag()) / d, (r * a.imag() - a.real()) / d};
    }
    r = b.imag() / b.real(); d = r * b.imag() + b.real();
    return {(r * a.imag() + a.real()) / d, (a.imag() - r * a.real()) / d};
}
inline double abs(cplx a) {                                               // 0x55fc40
    double x = std::fabs(a.real()), y = std::fabs(a.imag());
    if (x == 0.0) return y;
    if (y == 0.0) return x;
    if (x <= y) return std::sqrt((x / y) * (x / y) + 1.0) * y;
    return std::sqrt((y / x) * (y / x) + 1.0) * x;
}
inline double arg(cplx a) {                                               // 0x55fb40
    if (a.imag() == 0.0) return 0.0;  // NOTE: original returns 0 for negative reals too
    double t = std::atan(a.real() / a.imag());
    return a.imag() <= 0.0 ? 0.5 * -PI - t : 0.5 * PI - t;
}
inline cplx jw(double f) { return {0.0, 2.0 * PI * f}; }
} // namespace cx

// Bessel J1, Numerical Recipes bessj1 (0x55f890, same constants).
static double bessj1(double x) {
    double ax = std::fabs(x), ans;
    if (ax < 8.0) {
        double y = x * x;
        double a1 = x * (72362614232.0 + y * (-7895059235.0 + y * (242396853.1 + y * (-2972611.439 + y * (15704.4826 + y * (-30.16036606))))));
        double a2 = 144725228442.0 + y * (2300535178.0 + y * (18583304.74 + y * (99447.43394 + y * (376.9991397 + y * 1.0))));
        ans = a1 / a2;
    } else {
        double z = 8.0 / ax, y = z * z, xx = ax - 2.356194491;
        double a1 = 1.0 + y * (0.00183105 + y * (-3.516396496e-05 + y * (2.457520174e-06 + y * (-2.40337019e-07))));
        double a2 = 0.04687499995 + y * (-0.0002002690873 + y * (8.449199096e-06 + y * (-8.8228987e-07 + y * 1.05787412e-07)));
        ans = std::sqrt(0.636619772 / ax) * (std::cos(xx) * a1 - z * std::sin(xx) * a2);
        if (x < 0.0) ans = -ans;
    }
    return ans;
}

// ---------------------------------------------------------------- air
double airDensity(double rhFraction, double pressurePa, double tempK);  // model/driver/air.cpp
double boxAirDensity(double T, double p, double phi) { return airDensity(phi, p, T); }  // 0x452ae0
double speedOfSound(double rho, double p) {                               // 0x452b30
    if (p == 0.0 || rho <= 0.0) return 340.0;
    return std::sqrt(1.4 * p / rho);
}
double Box::rho() const { return boxAirDensity(T, p, phi); }                 // 0x468700
double Box::c() const { return speedOfSound(rho(), p); }                  // 0x468730

// ---------------------------------------------------------------- vent
const double kEndCorrectionChoices[3] = {0.613, 0.732, 0.849}; // ASSUMED except 0.732

void Vent::calc(double c) {                                               // 0x468c20
    if (Fb <= 0.0 && length <= 0.0) return;
    if (Vb <= 0.0) return;
    if (num < 1) return;
    double A = 0.0;
    if (shape == 1) A = 0.25 * PI * std::pow(dia1, 2.0);
    else if (shape == 2) A = dia2 * dia1;
    if (!(0.0 < A)) return;
    area = A;
    double ec = 2.0 * endCorrection * std::sqrt(A / PI);
    if (length == 0.0) {
        double k = 2.0 * PI * Fb / c;
        length = (num * A) / (std::pow(k, 2.0) * Vb) - ec;
    }
    if (Fb == 0.0)
        Fb = (c / (2.0 * PI)) * std::sqrt((num * A) / ((ec + length) * Vb));
    firstResonance = c / (2.0 * length);
}

void Project::updateVents() {                                             // 0x465120
    // Shapes come from the UI (TShape circle -> 1, else 2); kept from the file here.
    int t = (int)box.type;
    double c = box.c();
    if (t == 2 || t == 3 || t == 5) {   // front vent
        Vent& v = box.frontVent;
        v.Vb = box.Vf; v.Fb = box.Ff; v.length = 0.0; v.calc(c);
        box.Sdfport = v.num * v.area;
    }
    if (t == 1 || t == 3 || t == 5) {   // rear vent
        Vent& v = box.rearVent;
        v.Vb = box.Vr; v.Fb = box.Fr; v.length = 0.0; v.calc(c);
        box.Sdrport = v.num * v.area;
    }
    if (t == 5) {                       // intrachamber vent: tuning follows from length
        Vent& v = box.intraVent;
        v.Vb = 1.0; v.Fb = 0.0; v.calc(c);
        box.Sdiport = v.num * v.area;
    }
}

void Project::syncPowerVoltage() {                                        // 0x463640
    if (P == 0.0 && 0.0 < driver.Re) P = box.Nd * ((U * U) / driver.Re);
    if (U == 0.0 && 0.0 < driver.Re) U = std::sqrt((P * driver.Re) / box.Nd);
}

// ---------------------------------------------------------------- driver sim
// Rational function in s=jw: record of 0xb8 bytes (num coeffs +0, den +0x58,
// orders +0xb0/+0xb4). Evaluated by 0x4564b0 (Horner).
struct SimRational {
    double a[11] = {}; double b[11] = {}; int n = 0, m = 0;
    cplx eval(double w) const {                                           // 0x4564b0
        cplx N = cx::make(a[n], 0.0);
        for (int k = n - 1; k >= 0; --k) N = cx::add(cx::mul(N, cx::make(0.0, w)), cx::make(a[k], 0.0));
        cplx D = cx::make(b[m], 0.0);
        for (int k = m - 1; k >= 0; --k) D = cx::add(cx::mul(D, cx::make(0.0, w)), cx::make(b[k], 0.0));
        return cx::div(N, D);
    }
};

// Simulation part of TDriverObject (fields +0x10, +0x18.., +0x2b0..+0x4e0).
struct DriverSim {
    DriverParams d;
    // inputs (set by the model precompute)
    double Rg = 0, Med = 0, dTVC = 0, c = 0, rho = 0; int Nd = 1; bool iso = false;
    const SimOptions* opt = nullptr; double projRg = 0;
    // outputs
    double Rvc = 0;                         // +0x10
    bool fImp = false, fMass = false, fVel = true; // +0x18 +0x19 +0x1a
    double Cas = 0, Mas = 0, Res = 0, Rms = 0, Lea = 0, Kz = 0, Mas2 = 0, Kp = 0, Kspl = 0;
    double kTF = 0, kX = 0, kSPL = 0;       // +0x328 +0x330 +0x338
    double VasT = 0, QtsT = 0, QmsT = 0, QesT = 0, FsT = 0, SdT = 0, Rtot = 0; // +0x4b0..+0x4e0
    SimRational R1, R2;                        // +0x340, +0x3f8

    void prepare() {                                                      // 0x45e090
        Rvc = 0;
        FsT = d.Fs;
        VasT = Nd * d.Vas;
        SdT = Nd * d.Sd;
        fVel = true; fImp = false; fMass = false;
        if (iso) VasT = 0.5 * VasT;
        if (d.Qes <= 0.0 || d.Qms <= 0.0) {
            QesT = 2.0 * d.Qts; QmsT = 2.0 * d.Qts; QtsT = d.Qts;
        } else {
            QmsT = d.Qms;
            if (d.Re <= 0.0) QesT = d.Qes;
            else {
                Rvc = d.alfaVC * d.Re * dTVC;   // 0x130*0x68*0x2c0
                Rtot = d.Re + Rg + Rvc;
                QesT = (Rtot / d.Re) * d.Qes;
            }
            QtsT = 1.0 / (1.0 / QmsT + 1.0 / QesT);
        }
        if (0.0 < c && 0.0 < rho && 0.0 < FsT && 0.0 < VasT) {
            double w = 2.0 * PI * FsT;
            Cas = VasT / (c * rho * c);
            if (SdT <= 0.0) Mas = 1.0 / (w * Cas * w);
            else { Mas = (Nd * Med) / (d.Sd * d.Sd) + 1.0 / (w * Cas * w); fMass = true; }
            Rms = 1.0 / (w * QmsT * Cas);
            Res = 1.0 / (w * QesT * Cas);
            FsT = 1.0 / (std::sqrt(Cas * Mas) * 2.0 * PI);
            QmsT = 1.0 / (2.0 * PI * FsT * Rms * Cas);
            QesT = 1.0 / (2.0 * PI * FsT * Res * Cas);
            QtsT = 1.0 / (1.0 / QesT + 1.0 / QmsT);
            if (d.Le <= 0.0 || d.BL <= 0.0 || d.Sd <= 0.0 || !opt || !opt->vcInductance) Lea = 0.0;
            else Lea = (d.Sd * d.Sd * d.Le) / (d.BL * d.BL);
            if (d.Re <= 0.0 || d.BL <= 0.0 || d.Sd <= 0.0)
                Kp = std::sqrt((c * rho * c) / (VasT * QesT * 2.0 * PI * FsT));
            else
                Kp = d.BL / (std::sqrt(Nd * Rtot) * d.Sd);
            Kspl = (Kp * rho) / (2e-05 * 2.0 * PI);
            Mas2 = Mas;
            Kz = 0.0;
            if (d.BL <= 0.0 || d.Sd <= 0.0) {
                if (0.0 < d.Re) { Kz = (d.Re * Res) / Nd; if (0.0 < d.Qes) fImp = true; }
            } else { Kz = (d.BL * d.BL) / (SdT * SdT); fImp = true; }
            R1 = {}; R2 = {};
            R1.a[3] = Cas * Lea * Mas * Res;
            R1.a[2] = Mas * Cas + Cas * Lea * Res * Rms;
            R1.a[1] = Res * Lea + Res * Cas + Rms * Cas;
            R1.a[0] = 1.0; R1.n = 3;
            R1.b[2] = Cas * Lea * Res; R1.b[1] = Cas; R1.b[0] = 0.0; R1.m = 2;
            R2.a[0] = Res; R2.n = 0;
            R2.b[1] = Res * Lea; R2.b[0] = 1.0; R2.m = 1;
            kTF = Mas2 / Res; kX = Kp / Res; kSPL = Kspl / Res;
        }
    }
    // 0x45e660: box-pressure-like output scale*R2*Z/(R1+Z)
    cplx drive(cplx Z, double f, double scale) const {
        double w = 2.0 * PI * f;
        cplx out = cx::mul(cx::make(scale, 0.0), R2.eval(w));
        cplx t = cx::div(Z, cx::add(R1.eval(w), Z));
        return cx::mul(out, t);
    }
    // 0x45e740: electrical input impedance seen by the amplifier
    cplx impedance(cplx Z, double f) const {
        double w = 2.0 * PI * f;
        cplx out = cx::make(Rms, w * Mas - 1.0 / (w * Cas));
        out = cx::add(Z, out);
        out = cx::scale(cx::inv(out), Nd * Kz);
        if (iso) out = cx::scale(out, 2.0);
        if (!opt || !opt->vcInductance) out = cx::add(cx::make(Rvc + d.Re, 0.0), out);
        else out = cx::add(cx::make(Rvc + d.Re, w * d.Le), out);
        if (opt && opt->rgAtDriver) out = cx::add(out, cx::make(projRg, 0.0));
        return out;
    }
    // 0x45e940: cone excursion (m, peak/sqrt2 convention of the original) at power P
    cplx excursion(cplx Z, double f, double P) const {
        cplx v = (SdT <= 0.0) ? cx::make(1.0, 0.0) : drive(Z, f, kX / SdT);
        cplx t = cx::div(v, Z);
        t = cx::div(t, cx::make(0.0, 2.0 * PI * f));
        return cx::scale(t, std::sqrt(P));
    }
};

// ---------------------------------------------------------------- models
struct Model {
    Project& p; DriverSim ds; double c = 0, rho = 0; int mode = 0;
    Derived* der = nullptr;
    explicit Model(Project& pr) : p(pr) {}
    virtual ~Model() = default;
    virtual bool valid() const = 0;
    virtual void pre() = 0;                       // precompute
    virtual void load(double f) = 0;              // fills Zload + branches
    virtual cplx core(double f, double scale, bool withJw) = 0; // "TF helper"
    virtual bool directivity() const { return false; }
    virtual bool gdJw() const { return true; }    // GD phase includes jw
    virtual cplx port(int m, double f) { (void)m; (void)f; return {0, 0}; }
    cplx Zload;

    void setupDriver() {   // common lines of every precompute (e.g. 0x462480 head)
        const Box& b = p.box;
        rho = boxAirDensity(b.T, b.p, b.phi);
        c = speedOfSound(rho, b.p);
        ds.d = p.driver; ds.rho = rho; ds.c = c; ds.Nd = b.Nd; ds.Med = b.Med; ds.Rg = p.Rg;
        ds.dTVC = b.dTVC; ds.d.alfaVC = b.alfaVC; ds.iso = b.isobarik; ds.opt = &p.opt; ds.projRg = p.Rg;
        ds.prepare();
    }
    double dirFactor(double f) const {
        const Box& b = p.box;
        double s = std::sin(b.angle), k = (2.0 * PI * f) / c, a = std::sqrt(ds.d.Sd / PI);
        return (bessj1(a * k * s) * 2.0) / (a * k * s);
    }
    bool dirOn() const { return directivity() && 0.0 < ds.d.Sd && p.box.angle != 0.0; }
    cplx flat(cplx r, double f) { return cx::mul(r, cx::inv(core(f, ds.kTF, true))); }

    cplx compute(double f) {
        const Box& b = p.box; const SimOptions& o = p.opt;
        switch (mode) {
        case 0: { // transfer function
            load(f);
            cplx r = core(f, ds.kTF, true);
            if (dirOn()) r = cx::scale(r, dirFactor(f));
            return o.flatResponse ? flat(r, f) : r;
        }
        case 8: { // cone excursion
            load(f);
            cplx r = ds.excursion(Zload, f, p.P);
            return o.flatResponse ? flat(r, f) : r;
        }
        case 0xa: load(f); return ds.impedance(Zload, f);
        case 0xb: case 0xe: { // maximum power / maximum SPL
            load(f);
            cplx e = ds.excursion(Zload, f, 1.0);
            double px = ds.d.Xmax / (1.4142135623730951 * cx::abs(e)); px = px * px;
            double pt = b.Nd * ds.d.Pe; if (b.isobarik) pt = pt * 2.0;
            double P = (pt < px) ? pt : px;
            if (mode == 0xb) return cx::make(P, 0.0);
            cplx r = core(f, ds.kSPL, true);
            r = cx::scale(r, std::sqrt(P) / b.distance);
            if (dirOn()) r = cx::scale(r, dirFactor(f));
            return r;
        }
        case 0xc: { // group delay (seconds)
            double df = (1e-10 + f) - f;
            load(df + f); double ph1 = cx::arg(core(df + f, ds.kTF, gdJw()));
            load(f - df); double ph2 = cx::arg(core(f - df, ds.kTF, gdJw()));
            if (PI < std::fabs(ph1 - ph2)) {
                if (PI < ph1 - ph2) ph1 = ph1 - 2.0 * PI;
                if (ph1 - ph2 < PI) ph1 = 2.0 * PI + ph1; // sic (original), see NOTES
            }
            return cx::make((ph2 - ph1) / (df * 2.0 * 2.0 * PI), 0.0);
        }
        case 0xd: { // SPL
            load(f);
            cplx r = core(f, ds.kSPL, true);
            r = cx::scale(r, std::sqrt(1.0 * p.P) / b.distance);
            if (dirOn()) r = cx::scale(r, dirFactor(f));
            if (o.splXmaxLimited && !o.flatResponse) {
                cplx e = ds.excursion(Zload, f, p.P);
                double x = 1.4142135623730951 * cx::abs(e);
                if (ds.d.Xmax < x) r = cx::scale(r, ds.d.Xmax / x);
            }
            return o.flatResponse ? flat(r, f) : r;
        }
        default:
            return port(mode, f);
        }
    }
};

// Closed box 0x4618f0; precompute 0x462480; Zbox 0x462960; TF 0x4623a0.
struct ClosedModel : Model {
    using Model::Model;
    double Cab = 0, Ra = 0, Rl = 0, Ctot = 0;    // 0x641c40 0x641c60 0x641c50 0x641c70
    cplx z1;                                     // frame-0xa8
    bool valid() const override { return 0.0 < p.box.Vr; }
    bool directivity() const override { return true; }
    bool gdJw() const override { return false; }
    void pre() override {
        setupDriver();
        const Box& b = p.box;
        double c2 = c * c;
        Cab = b.Vr / (c2 * rho);
        Ctot = 1.0 / (1.0 / ds.Cas + 1.0 / Cab);
        double fc = 1.0 / (std::sqrt(Ctot * ds.Mas) * 2.0 * PI);
        Ra = std::sqrt(ds.Mas / (b.Qar * b.Qar * Ctot));
        Rl = b.Qlr / (2.0 * PI * fc * Cab);
        // characteristic cubic s^3 + a s^2 + b s + c0
        double Cas = ds.Cas, Mas = ds.Mas, Rms = ds.Rms, Res = ds.Res;
        double D = Cab * Cas * Mas * Rl + Cab * Cas * Mas * Ra;
        double a = (Cab * Cas * Rl * Rms + Cab * Cas * Ra * Rms + Cab * Cas * Res * Rl +
                    Cab * Cas * Ra * Rl + Mas * Cas + Cab * Cas * Ra * Res) / D;
        double bb = (Rms * Cas + Rl * Cas + Rl * Cab + Ra * Cab + Res * Cas) / D;
        double c0 = 1.0 / D;
        cplx r[3]; int cplxRoots = cubicRoots(c0, bb, a, r);
        double Q = 0, F = fc;
        if (cplxRoots) {
            F = cx::abs(r[1]);
            Q = F / (r[1].real() * -2.0);
            F = F / (2.0 * PI);
        } else {
            double f1 = 0, f2 = 0, r0 = r[0].real(), r1 = r[1].real(), r2 = r[2].real();
            if (r1 < r0 && r2 < r0) { f1 = -r1 / (2.0 * PI); f2 = -r2 / (2.0 * PI); }
            else if (r0 < r1 && r2 < r1) { f1 = -r0 / (2.0 * PI); f2 = -r2 / (2.0 * PI); }
            else if (r0 < r2 && r1 < r2) { f1 = -r0 / (2.0 * PI); f2 = -r1 / (2.0 * PI); }
            F = std::sqrt(f2 * f1); Q = F / (f2 + f1);
        }
        if (der) { der->hasQtc = der->hasFc = true; der->Qtc = Q; der->Fc = F; }
    }
    // 0x5684b0: NR cubic x^3+a x^2+b x+c; returns 1 when one real + 2 complex roots.
    static int cubicRoots(double c0, double b, double a, cplx out[3]) {
        double Q = (a * a - b * 3.0) / 9.0;
        double R = (c0 * 27.0 + (a * 2.0 * a * a - a * 9.0 * b)) / 54.0;
        if (Q * Q * Q <= R * R) {
            double sg = (R <= 0.0) ? -1.0 : 1.0;
            double A = -sg * std::pow(std::sqrt(R * R - Q * Q * Q) + std::fabs(R), 1.0 / 3.0);
            double B = (A == 0.0) ? 0.0 : Q / A;
            out[0] = cx::make((B + A) - a / 3.0, 0.0);
            out[1] = cx::make((B + A) * -0.5 - a / 3.0, 0.866025403784439 * (A - B));
            out[2] = cx::make(a / 3.0 + (B + A) * -0.5, -0.866025403784439 * (A - B)); // sic: +a/3
            return 1;
        }
        double th = std::acos(R / std::sqrt(Q * Q * Q));
        out[0] = cx::make(std::cos(th / 3.0) * std::sqrt(Q) * -2.0 - a / 3.0, 0.0);
        out[1] = cx::make(std::sqrt(Q) * -2.0 * std::cos((2.0 * PI + th) / 3.0) - a / 3.0, 0.0);
        out[2] = cx::make(std::sqrt(Q) * -2.0 * std::cos((th - 2.0 * PI) / 3.0) - a / 3.0, 0.0);
        return 0;
    }
    void load(double f) override {                                       // 0x462960
        z1 = cx::make(Ra, -1.0 / (2.0 * PI * f * Cab));
        cplx z2 = cx::make(Rl, 0.0);
        Zload = cx::inv(cx::add(cx::inv(z2), cx::inv(z1)));
    }
    cplx core(double f, double scale, bool withJw) override {             // 0x4623a0
        cplx X = ds.drive(Zload, f, scale);
        cplx U = cx::div(X, z1);
        return withJw ? cx::mul(U, cx::jw(f)) : U;
    }
};

// Vented box 0x456800; precompute 0x457840; load 0x457620; TF 0x457540.
struct VentedModel : Model {
    using Model::Model;
    double Cab = 0, Map = 0, Rl = 0, Ra = 0, Rp = 0;   // 0x6418e0 0x6418c0 0x6418f0 0x6418d0 0x6418b0
    cplx zb, zl, zp;                                   // frame -0x78, -0x88, -0xd8
    bool valid() const override { return 0.0 < p.box.Vr && 0.0 < p.box.Fr; }
    bool directivity() const override { return true; }
    bool gdJw() const override { return false; }
    void pre() override {
        setupDriver();
        const Box& b = p.box;
        Cab = b.Vr / (c * c * rho);
        double wb = 2.0 * PI * b.Fr;
        Map = 1.0 / (wb * wb * Cab);
        double z = std::sqrt(Cab / Map);
        Rl = b.Qlr / z; Ra = 1.0 / (z * b.Qar); Rp = 1.0 / (z * b.Qpr);
    }
    void load(double f) override {
        double w = 2.0 * PI * f;
        if (!p.opt.tlPorts) zp = cx::make(Rp, w * Map);
        else {
            const Vent& v = p.box.rearVent;
            zp = cx::make(Rp, ((c * rho) / v.area) * std::tan(w * v.length / c));
        }
        zb = cx::make(Ra, -1.0 / (w * Cab));
        zl = cx::make(Rl, 0.0);
        cplx y = cx::inv(zb);
        y = cx::add(cx::inv(zl), y);
        y = cx::add(cx::inv(zp), y);
        Zload = cx::inv(y);
    }
    cplx core(double f, double scale, bool withJw) override {
        cplx U = cx::div(ds.drive(Zload, f, scale), zb);
        return withJw ? cx::mul(U, cx::jw(f)) : U;
    }
    cplx port(int m, double f) override {
        const Box& b = p.box;
        switch (m) {
        case 3: { // rear port gain: |X/zp| * w (real scale)
            load(f);
            cplx r = cx::scale(cx::div(ds.drive(Zload, f, ds.kTF), zp), 2.0 * PI * f);
            return p.opt.flatResponse ? flat(r, f) : r;
        }
        case 4: return cx::make(1.0, 0.0); // front port gain: constant 1
        case 6: { // rear port air velocity
            load(f);
            cplx r = cx::div(ds.drive(Zload, f, ds.kX / b.Sdrport), zp);
            r = cx::scale(r, std::sqrt(p.P));
            return p.opt.flatResponse ? flat(r, f) : r;
        }
        }
        return {0, 0};
    }
};

// Passive radiator 0x45a960; precompute 0x45ba90; load 0x45b910; TF 0x45b840.
struct PRModel : Model {
    using Model::Model;
    double Cap = 0, Rap = 0, Map = 0, Cab = 0, Rl = 0, Ra = 0, SdP = 0;
    cplx zp, zb, zl;
    bool valid() const override { return 0.0 < p.box.Vr; }
    bool directivity() const override { return true; }
    bool gdJw() const override { return false; }
    void pre() override {
        setupDriver();
        const Box& b = p.box; const PassiveRadiator& r = b.pr;
        double c2 = c * c;
        double VasP = b.Npr * r.Vas;
        SdP = b.Npr * r.Sd;
        Cap = VasP / (c2 * rho);
        double wp = 2.0 * PI * r.Fs;
        Rap = 1.0 / (wp * r.Qms * Cap);
        Map = 1.0 / (Cap * wp * wp) + (b.Npr * r.Me) / (SdP * SdP);
        double fp = 1.0 / (2.0 * PI * std::sqrt(Map * Cap));
        Cab = b.Vr / (c2 * rho);
        double Ct = 1.0 / (1.0 / Cab + 1.0 / Cap);
        Rl = b.Qlr / std::sqrt(Ct / Map);
        Ra = 1.0 / (std::sqrt(Ct / Map) * b.Qar);
        double fb = 1.0 / (2.0 * PI * std::sqrt(Map * Ct));
        if (der) { der->hasFc = der->hasFp = true; der->Fc = fb; der->Fp = fp; }
    }
    void load(double f) override {
        double w = 2.0 * PI * f;
        zp = cx::make(Rap, w * Map - 1.0 / (w * Cap));
        zb = cx::make(Ra, -1.0 / (w * Cab));
        zl = cx::make(Rl, 0.0);
        cplx y = cx::inv(zb);
        y = cx::add(cx::inv(zl), y);
        y = cx::add(cx::inv(zp), y);
        Zload = cx::inv(y);
    }
    cplx core(double f, double scale, bool withJw) override {
        cplx U = cx::div(ds.drive(Zload, f, scale), zb);
        return withJw ? cx::mul(U, cx::jw(f)) : U;
    }
    cplx port(int m, double f) override {
        switch (m) {
        case 1: { // PR transfer function: X/zp * w (real scale)
            load(f);
            cplx r = cx::scale(cx::div(ds.drive(Zload, f, ds.kTF), zp), 2.0 * PI * f);
            return p.opt.flatResponse ? flat(r, f) : r;
        }
        case 9: { // PR excursion
            load(f);
            cplx r = cx::div(cx::div(ds.drive(Zload, f, ds.kX / SdP), zp), cx::make(0.0, 2.0 * PI * f));
            r = cx::scale(r, std::sqrt(p.P));
            return p.opt.flatResponse ? flat(r, f) : r;
        }
        }
        return {0, 0};
    }
};

// Shared front-chamber/rear-chamber pieces of BP4, BP6.
struct BandpassBase : Model {
    using Model::Model;
    cplx Zr, Zf, zcr, zcf, zpf, zpr, U;
    double ricl = 0;
    // U = X/(Zf+Zr); out = U*Zr/zcr - U*Zf/zcf (0x4589d0 / 0x567ba0)
    cplx core(double f, double scale, bool withJw) override {
        cplx X = ds.drive(Zload, f, scale);
        U = cx::div(X, cx::add(Zf, Zr));
        cplx a = cx::div(cx::mul(U, Zf), zcf);
        cplx b = cx::div(cx::mul(U, Zr), zcr);
        cplx r = cx::sub(b, a);
        return withJw ? cx::mul(r, cx::jw(f)) : r;
    }
    cplx frontPort(double f, double scale) {
        cplx X = ds.drive(Zload, f, scale);
        U = cx::div(X, cx::add(Zf, Zr));
        return cx::div(cx::mul(U, Zf), zpf);
    }
    cplx rearPort(double f, double scale) {
        cplx X = ds.drive(Zload, f, scale);
        U = cx::div(X, cx::add(Zf, Zr));
        return cx::div(cx::mul(U, Zr), zpr);
    }
    cplx portZ(double w, double R, double M, const Vent& v) const {
        if (!p.opt.tlPorts) return cx::make(R, w * M);
        return cx::make(R, ((c * rho) / v.area) * std::tan(w * v.length / c));
    }
};

// 4th order bandpass 0x457a30; precompute 0x458ed0; load 0x458b40; TF 0x4589d0.
struct BP4Model : BandpassBase {
    using BandpassBase::BandpassBase;
    double Cr = 0, Cf = 0, Mf = 0, Rlf = 0, Raf = 0, Rpf = 0, Rlr = 0, Rar = 0;
    bool valid() const override { return 0.0 < p.box.Vr && 0.0 < p.box.Vf && 0.0 < p.box.Ff; }
    void pre() override {
        setupDriver();
        const Box& b = p.box;
        double c2 = c * c;
        Cr = b.Vr / (c2 * rho); Cf = b.Vf / (c2 * rho);
        double wf = 2.0 * PI * b.Ff;
        Mf = 1.0 / (wf * wf * Cf);
        double Ct = 1.0 / (1.0 / ds.Cas + 1.0 / Cr);
        double fc = 1.0 / (2.0 * PI * std::sqrt(Ct * ds.Mas));
        if (der) { der->hasFc = true; der->Fc = fc; }
        double zf = std::sqrt(Cf / Mf);
        Rlf = b.Qlf / zf; Raf = 1.0 / (zf * b.Qaf); Rpf = 1.0 / (zf * b.Qpf);
        ricl = b.Qiclfr / std::sqrt(ds.Cas / ds.Mas);
        Rlr = b.Qlr / (2.0 * PI * fc * Cr);
        Rar = std::sqrt(ds.Mas / (b.Qar * b.Qar * Ct));
    }
    void load(double f) override {
        double w = 2.0 * PI * f;
        zcr = cx::make(Rar, -1.0 / (w * Cr));
        cplx zlr = cx::make(Rlr, 0.0);
        Zr = cx::inv(cx::add(cx::inv(zlr), cx::inv(zcr)));
        zpf = portZ(w, Rpf, Mf, p.box.frontVent);
        zcf = cx::make(Raf, -1.0 / (w * Cf));
        cplx zlf = cx::make(Rlf, 0.0);
        cplx y = cx::inv(zcf); y = cx::add(cx::inv(zlf), y); y = cx::add(cx::inv(zpf), y);
        Zf = cx::inv(y);
        cplx s = cx::add(Zf, Zr);
        Zload = cx::inv(cx::add(cx::make(1.0 / ricl, 0.0), cx::inv(s)));
    }
    cplx port(int m, double f) override {
        const Box& b = p.box;
        switch (m) {
        case 2: { load(f); cplx r = cx::mul(frontPort(f, ds.kTF), cx::jw(f));
                  return p.opt.flatResponse ? flat(r, f) : r; }
        case 5: { load(f); cplx r = cx::scale(frontPort(f, ds.kX / b.Sdfport), std::sqrt(p.P));
                  return p.opt.flatResponse ? flat(r, f) : r; }
        }
        return {0, 0};
    }
};

// 6th order bandpass 0x5668c0; precompute 0x5681c0; load 0x567d10; TF 0x567ba0.
struct BP6Model : BandpassBase {
    using BandpassBase::BandpassBase;
    double Cr = 0, Cf = 0, Mf = 0, Mr = 0, Rlf = 0, Raf = 0, Rpf = 0, Rlr = 0, Rar = 0, Rpr = 0;
    bool valid() const override {
        const Box& b = p.box; return 0.0 < b.Vr && 0.0 < b.Vf && 0.0 < b.Ff && 0.0 < b.Fr;
    }
    void pre() override {
        setupDriver();
        const Box& b = p.box;
        double c2 = c * c;
        Cr = b.Vr / (c2 * rho); Cf = b.Vf / (c2 * rho);
        double wf = 2.0 * PI * b.Ff; Mf = 1.0 / (wf * wf * Cf);
        double wr = 2.0 * PI * b.Fr; Mr = 1.0 / (wr * wr * Cr);
        double zf = std::sqrt(Cf / Mf), zr = std::sqrt(Cr / Mr);
        Rlf = b.Qlf / zf; Raf = 1.0 / (zf * b.Qaf); Rpf = 1.0 / (zf * b.Qpf);
        Rlr = b.Qlr / zr; Rar = 1.0 / (zr * b.Qar); Rpr = 1.0 / (zr * b.Qpr);
        ricl = b.Qiclfr / std::sqrt(ds.Cas / ds.Mas);
    }
    void load(double f) override {
        double w = 2.0 * PI * f;
        zpr = portZ(w, Rpr, Mr, p.box.rearVent);
        zcr = cx::make(Rar, -1.0 / (w * Cr));
        cplx zlr = cx::make(Rlr, 0.0);
        cplx y = cx::inv(zcr); y = cx::add(cx::inv(zlr), y); y = cx::add(cx::inv(zpr), y);
        Zr = cx::inv(y);
        zpf = portZ(w, Rpf, Mf, p.box.frontVent);
        zcf = cx::make(Raf, -1.0 / (w * Cf));
        cplx zlf = cx::make(Rlf, 0.0);
        y = cx::inv(zcf); y = cx::add(cx::inv(zlf), y); y = cx::add(cx::inv(zpf), y);
        Zf = cx::inv(y);
        cplx s = cx::add(Zf, Zr);
        Zload = cx::inv(cx::add(cx::make(1.0 / ricl, 0.0), cx::inv(s)));
    }
    cplx port(int m, double f) override {
        const Box& b = p.box;
        cplx r;
        switch (m) {
        case 2: load(f); r = cx::mul(frontPort(f, ds.kTF), cx::jw(f)); break;
        case 3: load(f); r = cx::mul(rearPort(f, ds.kTF), cx::jw(f)); break;
        case 5: load(f); r = cx::scale(frontPort(f, ds.kX / b.Sdfport), std::sqrt(p.P)); break;
        case 6: load(f); r = cx::scale(rearPort(f, ds.kX / b.Sdrport), std::sqrt(p.P)); break;
        default: return {0, 0};
        }
        return p.opt.flatResponse ? flat(r, f) : r;
    }
};

// ABC 0x4591b0; precompute 0x45a620; load 0x45a0d0; TF 0x459f90.
struct ABCModel : Model {
    using Model::Model;
    double Cr = 0, Cf = 0, Mf = 0, Mr = 0, Mi = 0, Rlf = 0, Raf = 0, Rpf = 0, Rlr = 0, Rar = 0, Rpr = 0,
           Ricl = 0, Rpi = 0;
    cplx zpr, zcr, Zr, zpf, zcf, Zf, zpi, Zi;
    bool valid() const override {
        const Box& b = p.box;
        return 0.0 < b.Vr && 0.0 < b.Vf && 0.0 < b.Ff && 0.0 < b.Fr && 0.0 < b.Sdiport &&
               0.0 < b.intraVent.length;
    }
    void pre() override {
        setupDriver();
        const Box& b = p.box;
        double c2 = c * c;
        Cr = b.Vr / (c2 * rho); Cf = b.Vf / (c2 * rho);
        double wf = 2.0 * PI * b.Ff; Mf = 1.0 / (wf * wf * Cf);
        double wr = 2.0 * PI * b.Fr; Mr = 1.0 / (wr * wr * Cr);
        const Vent& iv = b.intraVent;
        Mi = ((iv.endCorrection * 2.0 * std::sqrt(b.Sdiport / PI) + iv.length) * rho) / b.Sdiport;
        double zf = std::sqrt(Cf / Mf), zr = std::sqrt(Cr / Mr);
        Rlf = b.Qlf / zf; Raf = 1.0 / (zf * b.Qaf); Rpf = 1.0 / (zf * b.Qpf);
        Rlr = b.Qlr / zr; Rar = 1.0 / (zr * b.Qar); Rpr = 1.0 / (zr * b.Qpr);
        Ricl = b.Qiclfr / std::sqrt(ds.Cas / ds.Mas);
        Rpi = 0.0;
    }
    cplx portZ(double w, double R, double M, const Vent& v) const {
        if (!p.opt.tlPorts) return cx::make(R, w * M);
        return cx::make(R, ((c * rho) / v.area) * std::tan(w * v.length / c));
    }
    void load(double f) override {
        double w = 2.0 * PI * f;
        zpr = portZ(w, Rpr, Mr, p.box.rearVent);
        zcr = cx::make(Rar, -1.0 / (w * Cr));
        cplx zlr = cx::make(Rlr, 0.0);
        cplx y = cx::inv(zcr); y = cx::add(cx::inv(zlr), y); y = cx::add(cx::inv(zpr), y);
        Zr = cx::inv(y);
        zpf = portZ(w, Rpf, Mf, p.box.frontVent);
        zcf = cx::make(Raf, -1.0 / (w * Cf));
        cplx zlf = cx::make(Rlf, 0.0);
        y = cx::inv(zcf); y = cx::add(cx::inv(zlf), y); y = cx::add(cx::inv(zpf), y);
        Zf = cx::inv(y);
        zpi = cx::make(Rpi, w * Mi);
        cplx zli = cx::make(Ricl, 0.0);
        Zi = cx::inv(cx::add(cx::inv(zli), cx::inv(zpi)));
        cplx a = cx::inv(cx::add(Zi, Zf));
        Zload = cx::inv(cx::add(a, cx::inv(Zr)));
    }
    cplx frontP(cplx X) const { return cx::mul(X, cx::div(Zf, cx::add(Zf, Zi))); }
    cplx core(double f, double scale, bool withJw) override {
        cplx X = ds.drive(Zload, f, scale);
        cplx a = cx::div(frontP(X), zcf);
        cplx b = cx::div(X, zcr);
        cplx r = cx::add(b, a);
        return withJw ? cx::mul(r, cx::jw(f)) : r;
    }
    cplx port(int m, double f) override {
        const Box& b = p.box; cplx r;
        load(f);
        switch (m) {
        case 2: r = cx::mul(cx::div(frontP(ds.drive(Zload, f, ds.kTF)), zpf), cx::jw(f)); break;
        case 3: r = cx::mul(cx::div(ds.drive(Zload, f, ds.kTF), zpr), cx::jw(f)); break;
        case 5: r = cx::scale(cx::div(frontP(ds.drive(Zload, f, ds.kX / b.Sdfport)), zpf), std::sqrt(p.P)); break;
        case 6: r = cx::scale(cx::div(ds.drive(Zload, f, ds.kX / b.Sdrport), zpr), std::sqrt(p.P)); break;
        case 7: {
            cplx X = ds.drive(Zload, f, ds.kX / b.Sdiport);
            cplx u = cx::div(X, cx::add(zpi, Zf));
            u = cx::div(cx::mul(u, zpi), zpi);
            r = cx::scale(u, std::sqrt(p.P)); break;
        }
        default: return {0, 0};
        }
        return p.opt.flatResponse ? flat(r, f) : r;
    }
};

// ---------------------------------------------------------------- simulator
struct Simulator::Impl { Model* m = nullptr; ~Impl() { delete m; } };

static Model* makeModel(Project& p) {                                    // 0x566850
    switch (p.box.type) {
    case BoxType::Closed: return new ClosedModel(p);
    case BoxType::Vented: return new VentedModel(p);
    case BoxType::BP4: return new BP4Model(p);
    case BoxType::BP6: return new BP6Model(p);
    case BoxType::PassiveRadiator: return new PRModel(p);
    case BoxType::ABC: return new ABCModel(p);
    }
    return nullptr;
}

Simulator::Simulator(Project& p) : p_(p), impl_(new Impl) {}
Simulator::~Simulator() { delete impl_; }

// Plot type -> model mode byte (0x46b900 jump table 0x5ea9f0).
static int modeFor(PlotType t) {
    switch ((int)t) {
    case 1: case 4: case 17: case 18: return 0;
    case 2: return 0xd;
    case 3: case 19: return 0xc;
    case 5: return 8;
    case 6: case 8: case 20: return 0xa;
    case 7: return 0xb;
    case 9: return 6;
    case 10: return 5;
    case 11: return 3;
    case 12: return 2;
    case 13: case 14: return 1;
    case 15: return 9;
    case 16: return 0xe;
    case 21: return 7;
    }
    return 0;
}

bool Simulator::valid() const { return impl_->m && impl_->m->valid(); }

void Simulator::select(PlotType t) {
    type_ = t;
    p_.updateVents();
    delete impl_->m; impl_->m = makeModel(p_);
    derived_ = Derived{};
    if (!impl_->m) return;
    impl_->m->der = &derived_;
    impl_->m->mode = modeFor(t);
    if (impl_->m->valid()) impl_->m->pre();   // the mode-setting call (AL != 0xf)
}

cplx Simulator::model(double f) {                                         // model call with AL=0xf
    p_.f = f;
    if (!impl_->m || !impl_->m->valid()) return {0, 0};
    return impl_->m->compute(f);
}

// TPlotHelper 0x46bd30
double Simulator::value(double f) {
    cplx filt = cx::make(1.0, 0.0);
    double gdF = 0.0;
    cplx r = model(f);
    if (p_.filters.response) filt = p_.filters.response(f);
    if (p_.filters.groupDelay) gdF = p_.filters.groupDelay(f);
    int t = (int)type_;
    switch (t) {
    case 1: case 2: case 4: case 5: case 9: case 10: case 11: case 12: case 15: case 21:
        r = cx::mul(r, filt); break;
    case 3: r = cx::add(cx::make(gdF, 0.0), r); break;
    }
    const DriverSim& ds = impl_->m ? impl_->m->ds : DriverSim{};
    bool impOK = ds.fImp, xOK = ds.fMass, velOK = ds.fVel;
    double v = 0.0, scale = 1.0;
    if (t == 3 || t == 19) scale = 1000.0;   // ms (DAT_005ead30)
    if (cx::abs(r) == 0.0) return 0.0;
    switch (t) {
    case 1: case 2: case 11: case 12: case 13: v = 20.0 * std::log10(cx::abs(r)); break;
    case 3: v = r.real(); break;
    case 4: case 14: v = (cx::arg(r) * 180.0) / PI; break;
    case 5: case 15: if (!xOK) return 0.0; v = cx::abs(r); break;
    case 6: if (!impOK) return 0.0; v = cx::abs(r); break;
    case 7: if (!xOK) return 0.0; v = r.real(); break;
    case 8: if (!impOK) return 0.0; v = (cx::arg(r) * 180.0) / PI; break;
    case 9: case 10: case 21: if (!velOK) return 0.0; v = cx::abs(r); break;
    case 16: if (!xOK) return 0.0; v = 20.0 * std::log10(cx::abs(r)); break;
    case 17: v = 20.0 * std::log10(cx::abs(filt)); break;
    case 18: v = (cx::arg(filt) * 180.0) / PI; break;
    case 19: v = gdF; break;
    case 20: {
        if (!impOK) return 0.0;
        double a = cx::abs(filt); v = a * a;
        cplx z = cx::add(r, cx::make(p_.Rg, 0.0));
        v = (p_.P * v * p_.driver.Re) / cx::abs(z);
        break;
    }
    default: v = 0.0;
    }
    return v * scale;
}

std::vector<Point> Simulator::curve(const std::vector<double>& freqs) {
    std::vector<Point> out; out.reserve(freqs.size());
    for (double f : freqs) out.push_back({f, value(f)});
    return out;
}

std::vector<double> plotFrequencies(double fStart, double fEnd, int width) { // 0x46b680
    std::vector<double> v;
    double step = (std::log10(fEnd) - std::log10(fStart)) / (width - 1);
    for (int x = 0; x <= width; ++x) v.push_back(std::pow(10.0, std::log10(fStart) + x * step));
    return v;
}
std::vector<double> logFrequencies(double fStart, double fEnd, int n) {
    std::vector<double> v;
    for (int i = 0; i < n; ++i)
        v.push_back(std::pow(10.0, std::log10(fStart) + i * (std::log10(fEnd) - std::log10(fStart)) / (n - 1)));
    return v;
}

void applyDerived(Project& p, const Derived& d) {                         // 0x466970
    if (d.hasQtc) p.box.currQtc = d.Qtc;
    if (d.hasFc) {
        int t = (int)p.box.type;
        if (t == 0 || t == 2 || t == 4) p.box.Fr = d.Fc;
        p.box.currFsc = d.Fc;
    }
    if (d.hasFp) p.box.pr.Fsm = d.Fp;
}

const char* plotTypeName(PlotType t) {
    switch ((int)t) {
    case 1: return "Transfer function magnitude"; case 2: return "SPL"; case 3: return "Group Delay";
    case 4: return "Transfer function phase"; case 5: return "Cone excursion"; case 6: return "Impedance";
    case 7: return "Maximum Power"; case 8: return "Impedance phase"; case 9: return "Rear port - Air velocity";
    case 10: return "Front port - Air velocity"; case 11: return "Rear port - Gain"; case 12: return "Front port - Gain";
    case 13: return "Transfer function magnitude (PR)"; case 14: return "Transfer function phase (PR)";
    case 15: return "Cone excursion (PR)"; case 16: return "Maximum SPL";
    case 17: return "Transfer function magnitude (EQ/Filter)"; case 18: return "Transfer function phase (EQ/Filter)";
    case 19: return "Group Delay (EQ/Filter)"; case 20: return "Amplifier apparent load power (VA)";
    case 21: return "Intrachamber Port - Air velocity";
    }
    return "";
}
const char* plotTypeUnit(PlotType t) {                                     // 0x46cd50
    switch ((int)t) {
    case 1: case 2: case 11: case 12: case 13: case 16: case 17: return "dB";
    case 3: case 19: return "ms";
    case 4: case 8: case 14: case 18: return "deg";
    case 5: case 15: return "m";      // UI applies the excursion unit
    case 6: return "ohm"; case 7: return "W"; case 20: return "VA";
    case 9: case 10: case 21: return "m/s"; // UI applies the velocity unit
    }
    return "";
}

} // namespace wisd

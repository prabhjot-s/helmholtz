// "Calculate unknowns" (0x45ea10) and integrity check (0x45d5c0) of TDriverObject.
// Transcribed rule by rule, in the original order. Where the decompile shows 80-bit (float10)
// intermediates `long double` is used (on arm64 macOS it is the same as double).
#include "driver.h"
#include <cmath>

namespace wisd {

namespace {
constexpr long double PI = 3.141592653589793L;
// FUN_004bd940(e, b) = b ** e (FPC Power); FUN_004bd920 = Log10; FUN_0055fab0(n, x) = x ** (1/n).
inline long double powr(long double base, long double e) { return std::pow(base, e); }
inline long double lg(long double x) { return std::log10(x); }
} // namespace

// 0x45ea10
void Driver::calculateUnknowns(const Air &air)
{
    auto &v = p;
    // 1) every value whose status is 'C' is cleared (status index i -> value index i; the switch has no
    //    case for 5 Le, 6 fLe, 10 Xlim, 20 Dia, 23 numVC, 29 alfaVC, 30 Rt, 31 Ct, 42 Basket, 43 Outer,
    //    44 Vcd, 46, 47 c, 48 roo: those are never cleared).
    static const bool clearable[ParamCount] = {
        1,1,1,1,1,0,0,1,1,1, 0,1,1,1,1,1,1,1,1,1, 0,1,1,0,1,1,1,1,1,0, 0,0,1,1,1,1,1,1,1,1,
        1,1,0,0,0,1,0,0,0};
    for (int i = 0; i < ParamCount; ++i)
        if (st[i] == 'C' && clearable[i]) v[i] = 0.0;

    auto S = [&](Param i) { st[i] = 'C'; };
    // ASSUMED: iteration cap. The original loops while any rule fired; the "Fs from Gloss" rule (which
    // writes Gloss instead of Fs, see below) can make that endless. 10000 passes is far beyond any real run.
    int guard = 0;
    bool changed;
    do {
        changed = false;
        if (v[Roo] == 0.0) { v[Roo] = airDensity(air.humidity, air.pressure, air.tempK); S(Roo); }
        if (v[C] == 0.0) { v[C] = soundSpeed(v[Roo], air.pressure); S(C); }

        // Qts
        if (v[Qts] == 0.0 && 0.0 < v[Qms] && 0.0 < v[Qes]) {
            v[Qts] = (v[Qes] * v[Qms]) / (v[Qes] + v[Qms]); changed = true; S(Qts);
        }
        // SPL from no
        if (v[SPL] == 0.0 && 0.0 < v[no] && 0.0 < v[Roo] && 0.0 < v[C]) {
            long double t = (long double)v[no] / (2.0L * PI * (4e-10L / ((long double)v[C] * v[Roo])));
            v[SPL] = double(10.0L * lg(t)); changed = true; S(SPL);
        }
        // BL (6 rules)
        if (v[BL] == 0.0 && 0.0 < v[Re] && 0.0 < v[Sd] && 0.0 < v[Fs] && 0.0 < v[Qes] && 0.0 < v[Vas] &&
            0.0 < v[Roo] && 0.0 < v[C]) {
            v[BL] = double(std::sqrt(((long double)v[Sd] * v[Sd] * v[C] * v[C] * v[Re] * v[Roo]) /
                                     (2.0L * PI * v[Fs] * v[Qes] * v[Vas])));
            changed = true; S(BL);
        }
        if (v[BL] == 0.0 && 0.0 < v[no] && 0.0 < v[Sd] && 0.0 < v[Mms] && 0.0 < v[Re] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true;
            v[BL] = std::sqrt((v[Mms] * v[Mms] * v[no] * 2.0 * 3.141592653589793 * v[C] * v[Re]) /
                              (v[Sd] * v[Sd] * v[Roo]));
            S(BL);
        }
        if (v[BL] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Mms] && 0.0 < v[Re] && 0.0 < v[Qes]) {
            changed = true;
            v[BL] = double(std::sqrt((2.0L * PI * v[Fs] * v[Mms] * v[Re]) / (long double)v[Qes])); S(BL);
        }
        if (v[BL] == 0.0 && 0.0 < v[gamma] && 0.0 < v[Mms]) { changed = true; v[BL] = v[Mms] * v[gamma]; S(BL); }
        if (v[BL] == 0.0 && 0.0 < v[Mpow] && 0.0 < v[Re]) { changed = true; v[BL] = std::sqrt(v[Re]) * v[Mpow]; S(BL); }
        if (v[BL] == 0.0 && 0.0 < v[Rme] && 0.0 < v[Re]) { changed = true; v[BL] = std::sqrt(v[Re] * v[Rme]); S(BL); }
        // Fs (6 rules)
        if (v[Fs] == 0.0 && 0.0 < v[Mms] && 0.0 < v[Cms]) {
            v[Fs] = double(1.0L / (std::sqrt((long double)v[Cms] * v[Mms]) * 2.0L * PI)); changed = true; S(Fs);
        }
        if (v[Fs] == 0.0 && 0.0 < v[Qes] && 0.0 < v[Vas] && 0.0 < v[no]) {
            changed = true;
            long double c3 = powr(v[C], 3.0L), w = 2.0L * PI;
            double t = double((c3 * v[no] * v[Qes]) / (w * w * v[Vas]));
            v[Fs] = double(powr(t, 1.0L / 3.0L)); // FUN_0055fab0(3.0, t)
            S(Fs);
        }
        if (v[Fs] == 0.0 && 0.0 < v[Qes] && 0.0 < v[BL] && 0.0 < v[Mms] && 0.0 < v[Re]) {
            changed = true;
            v[Fs] = double(((long double)v[BL] * v[BL] * v[Qes]) / (2.0L * PI * v[Mms] * v[Re])); S(Fs);
        }
        if (v[Fs] == 0.0 && 0.0 < v[Rme] && 0.0 < v[Qes] && 0.0 < v[Mms]) {
            v[Fs] = double(((long double)v[Qes] * v[Rme]) / (2.0L * PI * v[Mms])); changed = true; // no status byte written
        }
        if (v[Fs] == 0.0 && 0.0 < v[EBP] && 0.0 < v[Qes]) { changed = true; v[Fs] = v[Qes] * v[EBP]; S(Fs); }
        if (v[Fs] == 0.0 && 0.0 < v[Gloss] && 0.0 < v[Xmax]) {
            // Original bug kept: the result is stored into Gloss (+0x170), not Fs; Fs's status is set.
            v[Gloss] = double(std::sqrt(9.80665L / (PI * 4.0L * PI * v[Gloss] * v[Xmax])));
            changed = true; S(Fs);
        }
        // Qes (5 rules)
        if (v[Qes] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Mms] && 0.0 < v[Re] && 0.0 < v[BL]) {
            changed = true;
            v[Qes] = double((2.0L * PI * v[Fs] * v[Mms] * v[Re]) / ((long double)v[BL] * v[BL])); S(Qes);
        }
        if (v[Qes] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Mms] && 0.0 < v[Rme]) {
            v[Qes] = (2.0 * v[Fs] * 3.141592653589793 * v[Mms]) / v[Rme]; changed = true; // no status byte
        }
        if (v[Qes] == 0.0 && 0.0 < v[no] && 0.0 < v[Fs] && 0.0 < v[Vas]) {
            changed = true;
            long double f3 = powr(v[Fs], 3.0L), w = 2.0L * PI, c3 = powr(v[C], 3.0L);
            v[Qes] = double((w * w * f3 * v[Vas]) / (c3 * v[no])); S(Qes);
        }
        if (v[Qes] == 0.0 && 0.0 < v[Qts] && 0.0 < v[Qms]) {
            changed = true; v[Qes] = 1.0 / (1.0 / v[Qts] - 1.0 / v[Qms]); S(Qes);
        }
        if (v[Qes] == 0.0 && 0.0 < v[Fs] && 0.0 < v[EBP]) { changed = true; v[Qes] = v[Fs] / v[EBP]; S(Qes); }
        // Qms
        if (v[Qms] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Cms] && 0.0 < v[Rms]) {
            changed = true; v[Qms] = double(1.0L / (2.0L * PI * v[Fs] * v[Cms] * v[Rms])); S(Qms);
        }
        if (v[Qms] == 0.0 && 0.0 < v[Qts] && 0.0 < v[Qes]) {
            changed = true; v[Qms] = 1.0 / (1.0 / v[Qts] - 1.0 / v[Qes]); S(Qms);
        }
        // Cms
        if (v[Cms] == 0.0 && 0.0 < v[Vas] && 0.0 < v[Sd] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true; v[Cms] = v[Vas] / (v[C] * v[Roo] * v[C] * v[Sd] * v[Sd]); S(Cms);
        }
        if (v[Cms] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Mms]) {
            changed = true; long double w = 2.0L * PI * v[Fs];
            v[Cms] = double(1.0L / (w * w * v[Mms])); S(Cms);
        }
        // Mms (5 rules)
        if (v[Mms] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Cms]) {
            changed = true; long double w = 2.0L * PI * v[Fs];
            v[Mms] = double(1.0L / (w * w * v[Cms])); S(Mms);
        }
        if (v[Mms] == 0.0 && 0.0 < v[no] && 0.0 < v[Sd] && 0.0 < v[BL] && 0.0 < v[Re] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true; double t = v[BL] * v[Sd];
            v[Mms] = std::sqrt((t * t * v[Roo]) / (2.0 * v[no] * 3.141592653589793 * v[C] * v[Re])); S(Mms);
        }
        if (v[Mms] == 0.0 && 0.0 < v[Qes] && 0.0 < v[BL] && 0.0 < v[Re] && 0.0 < v[Fs]) {
            changed = true;
            v[Mms] = double(((long double)v[BL] * v[BL] * v[Qes]) / (2.0L * PI * v[Fs] * v[Re])); S(Mms);
        }
        if (v[Mms] == 0.0 && 0.0 < v[Rme] && 0.0 < v[Qes] && 0.0 < v[Fs]) {
            v[Mms] = double(((long double)v[Qes] * v[Rme]) / (2.0L * PI * v[Fs])); changed = true; // no status byte
        }
        if (v[Mms] == 0.0 && 0.0 < v[gamma] && 0.0 < v[BL]) { changed = true; v[Mms] = v[BL] / v[gamma]; S(Mms); }
        // Rms
        if (v[Rms] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Cms] && 0.0 < v[Qms]) {
            changed = true; v[Rms] = double(1.0L / (2.0L * PI * v[Fs] * v[Cms] * v[Qms])); S(Rms);
        }
        // EBP
        if (v[EBP] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Qes]) { changed = true; v[EBP] = v[Fs] / v[Qes]; S(EBP); }
        // no (3 rules)
        if (v[no] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Qes] && 0.0 < v[Vas]) {
            changed = true;
            long double k = powr(2.0L * PI, 2.0L), c3 = powr(v[C], 3.0L), f3 = powr(v[Fs], 3.0L);
            v[no] = double((((k / c3) * f3) / v[Qes]) * v[Vas]); S(no);
        }
        if (v[no] == 0.0 && 0.0 < v[Sd] && 0.0 < v[BL] && 0.0 < v[Mms] && 0.0 < v[Re] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true; double t = v[BL] * v[Sd];
            v[no] = (t * t * v[Roo]) / (v[Mms] * v[Mms] * 2.0 * 3.141592653589793 * v[C] * v[Re]); S(no);
        }
        if (v[no] == 0.0 && 0.0 < v[SPL] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true;
            long double t = powr(10.0L, (long double)v[SPL] / 10.0);
            v[no] = double(2.0L * PI * (4e-10L / ((long double)v[C] * v[Roo])) * t); S(no);
        }
        // Vas
        if (v[Vas] == 0.0 && 0.0 < v[Fs] && 0.0 < v[no] && 0.0 < v[Qes] && 0.0 < v[C]) {
            changed = true;
            long double c3 = powr(v[C], 3.0L), f3 = powr(v[Fs], 3.0L), w = 2.0L * PI;
            v[Vas] = double(((long double)v[Qes] * v[no] * c3) / (w * w * f3)); S(Vas);
        }
        if (v[Vas] == 0.0 && 0.0 < v[Cms] && 0.0 < v[Sd] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true; v[Vas] = v[Sd] * v[Cms] * v[Sd] * v[C] * v[C] * v[Roo]; S(Vas);
        }
        // Vd
        if (v[Vd] == 0.0 && 0.0 < v[Sd] && 0.0 < v[Xmax]) { changed = true; v[Vd] = v[Sd] * v[Xmax]; S(Vd); }
        if (v[Vd] == 0.0 && 0.0 < v[SPLmaxLF] && 0.0 < v[Roo]) {
            changed = true;
            double t = double(powr(10.0L, (long double)v[SPLmaxLF] / 20.0) * 2e-05L);
            // Original: divides by 400*pi*roo (the inverse rule in checkIntegrity/SPLmaxLF uses 400*2*pi*roo).
            v[Vd] = double((t * 1.4142135623730951L) / (PI * v[Roo] * 400.0L)); S(Vd);
        }
        // Znom: note '=' not '|=': this rule overwrites the loop flag.
        if (v[Znom] == 0.0 && 0.0 < v[Re]) {
            v[Znom] = double((long long)std::nearbyint(0.75 * v[Re]) << 1); // Round = banker's (x87 default)
            changed = v[Znom] != 0.0; S(Znom);
        }
        // SPLmax
        if (v[SPLmax] == 0.0 && 0.0 < v[SPL] && 0.0 < v[Pe]) {
            changed = true; v[SPLmax] = double((10.0L * lg(v[Pe]) + v[SPL]) - 3.0L); S(SPLmax);
        }
        // Xmax (4 rules)
        if (v[Xmax] == 0.0 && 0.0 < v[Hg] && 0.0 < v[Hc]) {
            changed = true; v[Xmax] = std::fabs(v[Hg] - v[Hc]) * 0.5; S(Xmax);
        }
        if (v[Xmax] == 0.0 && 0.0 < v[Sd] && 0.0 < v[Vd]) { changed = true; v[Xmax] = v[Vd] / v[Sd]; S(Xmax); }
        if (v[Xmax] == 0.0 && 0.0 < v[Rme] && 0.0 < v[Hc] && 0.0 < v[Hg] && 0.0 < v[Mcost]) {
            changed = true; double m = (v[Hg] <= v[Hc]) ? v[Hg] : v[Hc];
            v[Xmax] = (v[Mcost] / v[Rme] - 1.0) * m; S(Xmax);
        }
        if (v[Xmax] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Gloss]) {
            long double w = 2.0L * PI * v[Fs];
            v[Xmax] = double(9.80665L / (w * w * v[Gloss])); changed = true; S(Xmax);
        }
        // Hc / Hg
        if (v[Hc] == 0.0 && 0.0 < v[Hg] && 0.0 < v[Xmax]) {
            changed = true; S(Hc);
            if (2.0 * v[Xmax] < v[Hg]) v[Hc] = v[Hg] - 2.0 * v[Xmax];
            else v[Hc] = 2.0 * v[Xmax] + v[Hg];
        }
        if (v[Hg] == 0.0 && 0.0 < v[Hc] && 0.0 < v[Xmax]) {
            changed = true; S(Hg);
            if (v[Hc] < 2.0 * v[Xmax]) v[Hg] = 2.0 * v[Xmax] + v[Hc];
            else v[Hg] = v[Hc] - 2.0 * v[Xmax];
        }
        // Sd (4 rules)
        if (v[Sd] == 0.0 && 0.0 < v[Dd]) {
            changed = true; v[Sd] = double(0.25L * PI * v[Dd] * v[Dd]); S(Sd);
        }
        if (v[Sd] == 0.0 && 0.0 < v[Xmax] && 0.0 < v[Vd]) { changed = true; v[Sd] = v[Vd] / v[Xmax]; S(Sd); }
        if (v[Sd] == 0.0 && 0.0 < v[no] && 0.0 < v[BL] && 0.0 < v[Mms] && 0.0 < v[Re] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true;
            v[Sd] = std::sqrt((v[Mms] * v[Mms] * v[no] * 2.0 * 3.141592653589793 * v[C] * v[Re]) /
                              (v[BL] * v[BL] * v[Roo]));
            S(Sd);
        }
        if (v[Sd] == 0.0 && 0.0 < v[Vas] && 0.0 < v[Cms] && 0.0 < v[Roo] && 0.0 < v[C]) {
            v[Sd] = std::sqrt(v[Vas] / (v[Roo] * v[Cms] * v[C] * v[C])); S(Sd); changed = true;
        }
        // USPL
        if (v[USPL] == 0.0 && 0.0 < v[Re] && 0.0 < v[SPL]) {
            changed = true; v[USPL] = double(10.0L * lg(8.0089L / v[Re]) + v[SPL]); S(USPL);
        }
        // Dd
        if (v[Dd] == 0.0 && 0.0 < v[Sd]) { changed = true; v[Dd] = std::sqrt((4.0 * v[Sd]) / 3.141592653589793); S(Dd); }
        // Re (4 rules)
        if (v[Re] == 0.0 && 0.0 < v[no] && 0.0 < v[Sd] && 0.0 < v[BL] && 0.0 < v[Mms] && 0.0 < v[Roo] && 0.0 < v[C]) {
            changed = true; double t = v[BL] * v[Sd];
            v[Re] = (t * t * v[Roo]) / (v[Mms] * v[Mms] * 2.0 * 3.141592653589793 * v[C] * v[no]); S(Re);
        }
        if (v[Re] == 0.0 && 0.0 < v[Mms] && 0.0 < v[Qes] && 0.0 < v[BL] && 0.0 < v[Fs]) {
            changed = true;
            v[Re] = double(((long double)v[BL] * v[BL] * v[Qes]) / (2.0L * PI * v[Mms] * v[Fs])); S(Re);
        }
        if (v[Re] == 0.0 && 0.0 < v[Mpow] && 0.0 < v[BL]) { changed = true; double t = v[BL] / v[Mpow]; v[Re] = t * t; S(Re); }
        if (v[Re] == 0.0 && 0.0 < v[Rme] && 0.0 < v[BL]) { changed = true; v[Re] = (v[BL] * v[BL]) / v[Rme]; S(Re); }
        // Rme (4 rules)
        if (v[Rme] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Mms] && 0.0 < v[Qes]) {
            v[Rme] = double((2.0L * PI * v[Fs] * v[Mms]) / (long double)v[Qes]); S(Rme); changed = true;
        }
        if (v[Rme] == 0.0 && 0.0 < v[BL] && 0.0 < v[Re]) { changed = true; v[Rme] = (v[BL] * v[BL]) / v[Re]; S(Rme); }
        if (v[Rme] == 0.0 && 0.0 < v[Mpow]) { changed = true; v[Rme] = v[Mpow] * v[Mpow]; S(Rme); }
        if (v[Rme] == 0.0 && 0.0 < v[Mcost] && 0.0 < v[Hc] && 0.0 < v[Hg] && 0.0 < v[Xmax]) {
            changed = true; double m = (v[Hg] <= v[Hc]) ? v[Hg] : v[Hc];
            v[Rme] = v[Mcost] / ((m + v[Xmax]) / m); S(Rme);
        }
        // SPLmaxLF
        if (v[SPLmaxLF] == 0.0 && 0.0 < v[Vd] && 0.0 < v[Roo]) {
            changed = true;
            long double t = (long double)(double)((400.0L * 2.0L * PI * v[Roo] * v[Vd]) / 1.4142135623730951L) / 2e-05L;
            v[SPLmaxLF] = double(20.0L * lg(t)); S(SPLmaxLF);
        }
        // gamma
        if (v[gamma] == 0.0 && 0.0 < v[BL] && 0.0 < v[Mms]) { changed = true; v[gamma] = v[BL] / v[Mms]; S(gamma); }
        // Mpow
        if (v[Mpow] == 0.0 && 0.0 < v[BL] && 0.0 < v[Re]) { changed = true; v[Mpow] = v[BL] / std::sqrt(v[Re]); S(Mpow); }
        if (v[Mpow] == 0.0 && 0.0 < v[Rme]) { changed = true; v[Mpow] = std::sqrt(v[Rme]); S(Mpow); }
        // Pe
        if (v[Pe] == 0.0 && 0.0 < v[SPL] && 0.0 < v[SPLmax]) {
            changed = true;
            v[Pe] = double(powr(10.0L, (((long double)v[SPLmax] - v[SPL]) + 3.0) / 10.0)); S(Pe);
        }
        // Mcost
        if (v[Mcost] == 0.0 && 0.0 < v[Rme] && 0.0 < v[Hc] && 0.0 < v[Hg] && 0.0 < v[Xmax]) {
            changed = true; double m = (v[Hg] <= v[Hc]) ? v[Hg] : v[Hc];
            v[Mcost] = ((m + v[Xmax]) * v[Rme]) / m; S(Mcost);
        }
        // KLe
        if (v[KLe] == 0.0 && 0.0 < v[Le] && 0.0 < v[fLe]) {
            changed = true; v[KLe] = double(std::sqrt(2.0L * PI * v[fLe]) * v[Le]); S(KLe);
        }
        // Gloss
        if (v[Gloss] == 0.0 && 0.0 < v[Fs] && 0.0 < v[Xmax]) {
            long double w = 2.0L * PI * v[Fs];
            v[Gloss] = double(9.80665L / (w * w * v[Xmax])); S(Gloss); changed = true;
        }
        // DVol (motor volume): 0.25*pi*((Depth-MagDepth)/3*(Dd^2+Vcd^2+Vcd*Dd) + Magnet^2*MagDepth)
        if (v[DVol] == 0.0 && 0.0 < v[Dd] && 0.0 < v[Depth] && 0.0 < v[MagDepth] && 0.0 < v[Magnet] && 0.0 < v[Vcd]) {
            long double a = powr(v[Dd], 2.0L), b = powr(v[Vcd], 2.0L);
            long double t = (((long double)v[Depth] - v[MagDepth]) / 3.0) * (a + b + (long double)v[Vcd] * v[Dd]);
            long double m = powr(v[Magnet], 2.0L) * v[MagDepth];
            v[DVol] = double((m + t) * (0.25L * PI)); S(DVol); changed = true;
        }
        // Magnet
        if (v[Magnet] == 0.0 && 0.0 < v[Dd] && 0.0 < v[Depth] && 0.0 < v[MagDepth] && 0.0 < v[DVol] && 0.0 < v[Vcd]) {
            long double q = (long double)v[Dd] * v[Dd] + (long double)v[Vcd] * v[Dd] + (long double)v[Vcd] * v[Vcd];
            v[Magnet] = double(std::sqrt((12.0L * v[DVol] - ((long double)v[Depth] - v[MagDepth]) * PI * q) /
                                         (3.0L * v[MagDepth] * PI)));
            S(Magnet); changed = true;
        }
        // Depth
        if (v[Depth] == 0.0 && 0.0 < v[Dd] && 0.0 < v[DVol] && 0.0 < v[MagDepth] && 0.0 < v[Magnet] && 0.0 < v[Vcd]) {
            double q = v[Vcd] * v[Vcd] + v[Vcd] * v[Dd] + v[Dd] * v[Dd];
            v[Depth] = (12.0 * v[DVol] + v[MagDepth] * 3.141592653589793 *
                        (v[Vcd] * v[Vcd] + v[Vcd] * v[Dd] + (v[Dd] * v[Dd] - v[Magnet] * v[Magnet] * 3.0))) /
                       (q * 3.141592653589793);
            S(Depth); changed = true;
        }
        // MagDepth
        if (v[MagDepth] == 0.0 && 0.0 < v[Dd] && 0.0 < v[Depth] && 0.0 < v[DVol] && 0.0 < v[Magnet] && 0.0 < v[Vcd]) {
            double q = v[Vcd] * v[Vcd] + v[Vcd] * v[Dd] + v[Dd] * v[Dd];
            v[MagDepth] = (v[Depth] * 3.141592653589793 * q - 12.0 * v[DVol]) /
                          ((v[Vcd] * v[Vcd] + v[Vcd] * v[Dd] + (v[Dd] * v[Dd] - v[Magnet] * v[Magnet] * 3.0)) * 3.141592653589793);
            S(MagDepth); changed = true;
        }
    } while (changed && ++guard < 10000);
}

// 0x45d5c0
bool Driver::checkIntegrity()
{
    const auto &v = p;
    for (int i = 1; i <= 22; ++i) err[i] = 0.0;
    auto pos = [&](std::initializer_list<Param> l) { for (Param x : l) if (!(0.0 < v[x])) return false; return true; };
    if (pos({Qms, Fs, Cms, Rms}))
        err[1] = double(((long double)v[Qms] - 1.0L / (2.0L * PI * v[Fs] * v[Cms] * v[Rms])) / v[Qms]);
    if (pos({BL, Fs, Mms, Re, Qes}))
        err[2] = double(((long double)v[Qes] - (2.0L * PI * v[Fs] * v[Mms] * v[Re]) / ((long double)v[BL] * v[BL])) / v[Qes]);
    if (pos({Rme, BL, Re})) err[3] = (v[Rme] - (v[BL] * v[BL]) / v[Re]) / v[Rme];
    if (pos({Rme, Fs, Mms, Qes}))
        err[4] = double(((long double)v[Rme] - (2.0L * PI * v[Fs] * v[Mms]) / v[Qes]) / v[Rme]);
    if (pos({Qts, Qms, Qes})) err[5] = (v[Qts] - 1.0 / (1.0 / v[Qes] + 1.0 / v[Qms])) / v[Qts];
    if (pos({Sd, Dd})) err[6] = double(((long double)v[Sd] - 0.25L * PI * v[Dd] * v[Dd]) / v[Sd]);
    if (pos({Mcost, Rme, Hc, Hg, Xmax})) {
        double m = (v[Hg] <= v[Hc]) ? v[Hg] : v[Hc];
        err[7] = (v[Mcost] - ((m + v[Xmax]) * v[Rme]) / m) / v[Mcost];
    }
    if (pos({Mpow, BL, Re})) err[8] = (v[Mpow] - v[BL] / std::sqrt(v[Re])) / v[Mpow];
    if (pos({Mpow, Rme})) err[9] = (v[Mpow] - std::sqrt(v[Rme])) / v[Mpow];
    if (pos({Cms, Vas, Sd, Roo, C}))
        err[10] = (v[Cms] - v[Vas] / (v[C] * v[Roo] * v[C] * v[Sd] * v[Sd])) / v[Cms];
    if (pos({Mms, Cms, Fs})) {
        long double w = 2.0L * PI * v[Fs];
        err[11] = double(((long double)v[Mms] - 1.0L / (w * w * v[Cms])) / v[Mms]);
    }
    if (pos({EBP, Fs, Qes})) err[12] = (v[EBP] - v[Fs] / v[Qes]) / v[EBP];
    if (pos({gamma, BL, Mms})) err[13] = (v[gamma] - v[BL] / v[Mms]) / v[gamma];
    if (pos({no, C, Fs, Qes, Vas})) {
        long double k = powr(2.0L * PI, 2.0L), c3 = powr(v[C], 3.0L), f3 = powr(v[Fs], 3.0L);
        err[14] = double(((long double)v[no] - (((k / c3) * f3) / v[Qes]) * v[Vas]) / v[no]);
    }
    if (pos({no, Sd, BL, Mms, Re, C, Roo})) {
        double t = v[BL] * v[Sd];
        err[15] = (v[no] - (t * t * v[Roo]) / (v[Mms] * v[Mms] * 2.0 * 3.141592653589793 * v[C] * v[Re])) / v[no];
    }
    if (pos({SPLmax, Pe, SPL}))
        err[16] = double(((long double)v[SPLmax] - ((10.0L * lg(v[Pe]) + v[SPL]) - 3.0L)) / v[SPLmax]);
    if (pos({USPL, SPL, Re}))
        err[17] = double(((long double)v[USPL] - (10.0L * lg(8.0089L / v[Re]) + v[SPL])) / v[USPL]);
    if (pos({no, Sd, BL, Mms, Re, C, Roo})) { // condition as in the original (uses the no/Sd/BL/... set)
        long double t = lg((long double)v[no] / (2.0L * PI * (4e-10L / ((long double)v[C] * v[Roo]))));
        err[18] = double(((long double)v[SPL] - 10.0L * t) / v[SPL]);
    }
    if (pos({Xmax, Hc, Hg})) err[19] = (v[Xmax] - std::fabs(v[Hg] - v[Hc]) * 0.5) / v[Xmax];
    if (pos({Vd, Sd, Xmax})) err[20] = (v[Vd] - v[Sd] * v[Xmax]) / v[Vd];
    if (pos({Gloss, Fs, Xmax})) {
        long double w = 2.0L * PI * v[Fs];
        err[21] = double(((long double)v[Gloss] - 9.80665L / (w * w * v[Xmax])) / v[Gloss]);
    }
    if (pos({SPLmaxLF, Roo, Vd})) {
        long double t = lg(((400.0L * 2.0L * PI * v[Roo] * v[Vd]) / 1.4142135623730951L) / 2e-05L);
        err[22] = double(((long double)v[SPLmaxLF] - 20.0L * t) / v[SPLmaxLF]);
    }
    bool ok = true;
    for (int i = 1; i <= 22; ++i) if (1e-10L < std::fabs((long double)err[i])) ok = false;
    return ok;
}

const char *Driver::integrityMessage(int i)
{
    static const char *m[23] = {"", "Qms, Fs, Cms, Rms", "Bl, Fs, Mms, Re, Qes", "Rme, Bl, Re", "Rme, Fs, Mms, Qes",
        "Qts, Qms, Qes", "Sd, Dd", "Mcost, Rme, Hc, Hg, Xmax", "Mpow, Bl, Re", "Mpow, Rme", "Cms, Vas, Sd",
        "fs, Mms, Cms", "EBP, fs, Qes", "Gamma, Bl, Mms", "no, c, Fs, Qes, Vas", "no, Sd, Bl, Mms, Re",
        "SPLmax, Pe, SPL", "USPL, SPL, Re", "no, SPL, rho, c", "Xmax, Hc, Hg", "Vd, Sd, Xmax", "Gloss, fs, Xmax",
        "SPLmaxLF, rho, Vd"};
    return (i >= 1 && i <= 22) ? m[i] : "";
}

} // namespace wisd

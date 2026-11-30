// Build: clang++ -std=c++20 -O1 -o /tmp/test_filters test_filters.cpp filters.cpp signal.cpp
#include "filters.h"
#include "signal.h"

#include <cmath>
#include <cstdio>
#include <map>

using namespace wisd;

static int g_fail = 0;
static void check(bool ok, const char *what, double got, double want) {
    std::printf("  [%s] %s: got %.6f want %.6f\n", ok ? "ok" : "FAIL", what, got, want);
    if (!ok) ++g_fail;
}
static double dB(std::complex<double> h) { return 20.0 * std::log10(fpcAbs(h)); }
static double deg(std::complex<double> h) { return fpcArg(h) * 180.0 / 3.141592653589793; }

static void table(Filter &f) {
    std::printf("%s  [%s]\n", f.listCaption().c_str(), f.save().c_str());
    for (double fr : {10.0, 20.0, 50.0, 100.0, 200.0, 1000.0}) {
        auto h = f.response(fr);
        std::printf("    f=%7.1f  |H|=%8.3f dB  ph=%8.2f deg  gd=%9.3f ms\n", fr, dB(h), deg(h), f.groupDelay(fr) * 1000);
    }
}

int main() {
    // every type with its defaults
    for (int t = 0; t < kFilterTypeCount; ++t) {
        auto f = createFilter(t);
        f->update();
        table(*f);
    }

    std::printf("\nStandard cases\n");
    {   // 2nd order Butterworth highpass at fc
        FilterHighpass hp; hp.subType = 0; hp.order = 2; hp.cutoff = 100; hp.update();
        double v = dB(hp.response(100));
        check(std::fabs(v + 3.0103) < 1e-3, "BW2 HP |H(fc)| dB", v, -3.0103);
        FilterLowpass lp; lp.subType = 0; lp.order = 5; lp.cutoff = 100; lp.update();
        v = dB(lp.response(100));
        check(std::fabs(v + 3.0103) < 1e-3, "BW5 LP |H(fc)| dB", v, -3.0103);
        FilterHighpass hp3; hp3.order = 3; hp3.cutoff = 100; hp3.update();
        v = dB(hp3.response(100));
        check(std::fabs(v + 3.0103) < 1e-3, "BW3 HP |H(fc)| dB", v, -3.0103);
    }
    {   // LR4 at fc, both kinds; order forced to 4
        FilterHighpass hp; hp.subType = 1; hp.order = 2; hp.cutoff = 80; hp.update();
        double v = dB(hp.response(80));
        check(std::fabs(v + 6.0206) < 1e-3, "LR4 HP |H(fc)| dB", v, -6.0206);
        check(hp.order == 4.0, "LR HP order forced", hp.order, 4.0);
        FilterLowpass lp; lp.subType = 1; lp.cutoff = 80; lp.update();
        v = dB(lp.response(80));
        check(std::fabs(v + 6.0206) < 1e-3, "LR4 LP |H(fc)| dB", v, -6.0206);
        // LP+HP LR4 sum is allpass: |HP+LP| = 1
        double s = fpcAbs(hp.response(80) + lp.response(80));
        check(std::fabs(s - 1.0) < 1e-9, "LR4 LP+HP magnitude at fc", s, 1.0);
    }
    {   // SOS
        FilterHighpass hp; hp.subType = 3; hp.cutoff = 50; hp.q = 2.0; hp.update();
        double v = fpcAbs(hp.response(50));
        check(std::fabs(v - 2.0) < 1e-9, "SOS HP |H(fc)| = Q", v, 2.0);
    }
    {   // Bessel LP n=2 (b0=b2=1 normalisation): |H(fc)| = 1/|1 - 1 + j sqrt3| = 1/sqrt3
        FilterLowpass lp; lp.subType = 2; lp.order = 2; lp.cutoff = 100; lp.update();
        double v = fpcAbs(lp.response(100));
        check(std::fabs(v - 1.0 / std::sqrt(3.0)) < 1e-9, "Bessel2 LP |H(fc)|", v, 1.0 / std::sqrt(3.0));
        FilterHighpass hp; hp.subType = 2; hp.order = 4; hp.cutoff = 100; hp.update();
        std::printf("    Bessel4 HP |H(fc)| = %.4f dB\n", dB(hp.response(100)));
    }
    {   // Linkwitz transform: closed box (f0,Q0) x LT == target (fp,Qp)
        FilterHighpass box; box.subType = 3; box.cutoff = 50; box.q = 0.9; box.update();
        FilterHighpass tgt; tgt.subType = 3; tgt.cutoff = 25; tgt.q = 0.5; tgt.update();
        FilterLinkwitzTransform lt; lt.f0 = 50; lt.q0 = 0.9; lt.fp = 25; lt.qp = 0.5; lt.update();
        double worst = 0;
        for (double f = 5; f < 2000; f *= 1.3) {
            auto a = box.response(f) * lt.response(f), b = tgt.response(f);
            worst = std::max(worst, std::abs(a - b) / std::abs(b));
        }
        check(worst < 1e-9, "LT maps (50 Hz, 0.9) to (25 Hz, 0.5): max rel err", worst, 0.0);
    }
    {   // Parametric EQ
        FilterParametricEQ eq; eq.fc = 60; eq.q = 3; eq.gain = 6; eq.update();
        double v = dB(eq.response(60));
        check(std::fabs(v - 6.0) < 1e-9, "PEQ +6 dB at fc", v, 6.0);
        eq.gain = -4.5; eq.update();
        v = dB(eq.response(60));
        check(std::fabs(v + 4.5) < 1e-9, "PEQ -4.5 dB at fc", v, -4.5);
    }
    {   // Peaking HP: maximum = Gpk at fpk
        FilterPeakHighpass p; p.fpk = 30; p.gpk = 6; p.update();
        double best = -1e9, bf = 0;
        for (double f = 10; f < 100; f += 0.001) { double v = dB(p.response(f)); if (v > best) { best = v; bf = f; } }
        check(std::fabs(best - 6.0) < 1e-6, "Peak HP max dB", best, 6.0);
        check(std::fabs(bf - 30.0) < 0.01, "Peak HP max at Hz", bf, 30.0);
    }
    {   // Allpass: |H| = 1, low-frequency group delay = t
        FilterAllpass a; a.order = 1; a.delay = 0.002; a.update();
        check(std::fabs(fpcAbs(a.response(123)) - 1) < 1e-12, "AP1 |H|", fpcAbs(a.response(123)), 1);
        double gd = a.groupDelay(1.0);
        check(std::fabs(gd - 0.002) < 1e-6, "AP1 group delay at 1 Hz (s)", gd, 0.002);
        FilterAllpass b; b.order = 2; b.delay = 0.002; b.q = 0.707; b.update();
        std::printf("    AP2 t=2ms Q=0.707: gd(1 Hz) = %.6f s (original definition: w=2/t, gd(0)=2/(wQ)=t/Q)\n", b.groupDelay(1.0));
    }
    {   // Static gain, raised cosine
        FilterStaticGain g; g.gain = -3; g.update();
        check(std::fabs(dB(g.response(77)) + 3) < 1e-12, "Static gain -3 dB", dB(g.response(77)), -3);
        FilterRaisedCosine rc; rc.fc = 100; rc.bw = 1; rc.gain = 6; rc.update();
        check(std::fabs(dB(rc.response(100)) - 6) < 1e-9, "RC gain at fc", dB(rc.response(100)), 6);
        check(std::fabs(dB(rc.response(200))) < 1e-9, "RC at fc*2^BW", dB(rc.response(200)), 0);
        check(std::fabs(dB(rc.response(141.42135623730951)) - 3) < 1e-9, "RC at half BW", dB(rc.response(141.42135623730951)), 3);
    }
    {   // chain
        FilterList fl;
        fl.push_back(createFilter(kFilterStaticGain));
        static_cast<FilterStaticGain *>(fl[0].get())->gain = 6;
        fl.push_back(createFilter(kFilterHighpass));
        for (auto &f : fl) f->update();
        double v = dB(chainResponse(fl, 20));
        check(std::fabs(v - (6 - 3.0103)) < 1e-3, "chain gain+BW2 HP at 20 Hz", v, 6 - 3.0103);
        fl[0]->active = false;
        v = dB(chainResponse(fl, 20));
        check(std::fabs(v + 3.0103) < 1e-3, "chain with gain inactive", v, -3.0103);
    }
    {   // .wpr round trip
        FilterList fl;
        for (int t = 0; t < kFilterTypeCount; ++t) { fl.push_back(createFilter(t)); fl.back()->update(); }
        fl[1]->active = false;
        auto kv = saveFilterSection(fl);
        std::map<std::string, std::string> ini;
        std::printf("[Filters]\n");
        for (auto &[k, v] : kv) { ini[k] = v; std::printf("%s=%s\n", k.c_str(), v.c_str()); }
        auto back = loadFilterSection([&](const std::string &k, const std::string &d) {
            auto it = ini.find(k); return it == ini.end() ? d : it->second; });
        bool same = back.size() == fl.size();
        for (size_t i = 0; same && i < fl.size(); ++i)
            same = back[i]->save() == fl[i]->save() && back[i]->typeId() == fl[i]->typeId();
        check(same, "save/load round trip", same, 1);
        // comma decimals are accepted
        FilterParametricEQ e; e.load("0;1;4,5E+001;1,5;-3"); e.update();
        check(e.fc == 45 && e.q == 1.5 && e.gain == -3, "comma decimal load", e.fc, 45);
    }
    {   // sine
        SineWave s; s.setFrequency(1000);
        int16_t b[50]; s.fill(b, 50);
        std::printf("    sine 1 kHz @48k: %d %d %d %d %d ... b[12]=%d (quarter period)\n", b[0], b[1], b[2], b[3], b[4], b[12]);
        check(b[0] == 0 && b[12] == 32767, "sine samples", b[12], 32767);
        SignalGenerator g;
        check(g.frequency() == 1000.0 && g.nextBuffer().size() == 14400, "generator defaults", g.frequency(), 1000);
    }
    std::printf("\n%s (%d failures)\n", g_fail ? "FAILED" : "ALL OK", g_fail);
    return g_fail ? 1 : 0;
}

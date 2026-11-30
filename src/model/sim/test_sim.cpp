// Test: JL Audio 12W4-D4 in closed and vented boxes.
#include "sim.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <string>
using namespace wisd;

static double f3(Simulator& s, double ref) {   // highest f below which TF < ref-3 dB, scanning up
    auto fr = logFrequencies(5, 500, 4000);
    double prev = 0;
    for (double f : fr) { double v = s.value(f); if (v >= ref - 3.0) return prev ? f : f; prev = f; }
    return 0;
}
static void peaks(Simulator& s) {
    auto fr = logFrequencies(5, 500, 6000);
    double a = 0, b = 0, c = 0;
    for (size_t i = 0; i < fr.size(); ++i) {
        a = b; b = c; c = s.value(fr[i]);
        if (i >= 2 && b > a && b > c) std::printf("    impedance peak %.2f Hz  %.2f ohm\n", fr[i - 1], b);
        if (i >= 2 && b < a && b < c) std::printf("    impedance dip  %.2f Hz  %.2f ohm\n", fr[i - 1], b);
    }
}
static void report(Project& p, const char* title) {
    Simulator s(p);
    s.select(PlotType::TransferMagnitude);
    applyDerived(p, s.derived());
    std::printf("== %s  Vr=%.2f L Fr=%.2f Hz Nd=%d valid=%d\n", title, p.box.Vr * 1000, p.box.Fr, p.box.Nd, s.valid());
    if (s.derived().hasQtc) std::printf("    Qtc=%.4f  Fc=%.3f Hz\n", s.derived().Qtc, s.derived().Fc);
    double ref = s.value(400.0);
    std::printf("    TF@400Hz=%.3f dB  f3=%.2f Hz  TF@Fs=%.2f dB\n", ref, f3(s, ref), s.value(p.driver.Fs));
    for (double f : {10.0, 20.0, 30.0, 50.0, 100.0}) std::printf("    TF(%g)=%.2f dB", f, s.value(f));
    std::printf("\n");
    s.select(PlotType::SPL);
    std::printf("    SPL 1W/1m (P=%.3g W, U=%.3f V): 30Hz %.2f  100Hz %.2f  300Hz %.2f dB\n", p.P, p.U, s.value(30), s.value(100), s.value(300));
    s.select(PlotType::Impedance); peaks(s);
    s.select(PlotType::ConeExcursion);
    std::printf("    excursion @20Hz %.3f mm  @50Hz %.3f mm (P=%g)\n", s.value(20) * 1000, s.value(50) * 1000, p.P);
    s.select(PlotType::MaxPower);
    std::printf("    max power 20Hz %.1f W  40Hz %.1f W  100Hz %.1f W\n", s.value(20), s.value(40), s.value(100));
    s.select(PlotType::GroupDelay);
    std::printf("    group delay 20Hz %.2f ms  50Hz %.2f ms\n", s.value(20), s.value(50));
    s.select(PlotType::TransferPhase);
    std::printf("    phase 20Hz %.1f deg  100Hz %.1f deg\n", s.value(20), s.value(100));
    if (p.box.type == BoxType::Vented) {
        s.select(PlotType::RearPortVelocity);
        const Vent& v = p.box.rearVent;
        std::printf("    vent: dia=%.3f m area=%.5f m2 len=%.4f m  1st res=%.1f Hz  Sdrport=%.5f\n", v.dia1, v.area, v.length, v.firstResonance, p.box.Sdrport);
        std::printf("    port velocity @Fb %.3f m/s  @20Hz %.3f m/s\n", s.value(p.box.Fr), s.value(20));
        s.select(PlotType::RearPortGain);
        std::printf("    rear port gain @Fb %.2f dB\n", s.value(p.box.Fr));
    }
}

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1] : "../../../assets/drivers/JL Audio 12W4-D4.wdr";
    DriverParams d;
    if (!loadDriverFile(path, d)) { std::printf("cannot read %s\n", path); return 1; }
    std::printf("Driver Fs=%g Qts=%g Qes=%g Qms=%g Vas=%g Re=%g BL=%g Sd=%g Xmax=%g Le=%g\n",
                d.Fs, d.Qts, d.Qes, d.Qms, d.Vas, d.Re, d.BL, d.Sd, d.Xmax, d.Le);
    std::printf("air: rho(293.15,101325,0.3)=%.5f c=%.3f\n", boxAirDensity(293.15, 101325, 0.3),
                speedOfSound(boxAirDensity(293.15, 101325, 0.3), 101325));

    Project cl = newProject(d, BoxType::Closed, 1, false, "0.707 Max flat amplitude response");
    report(cl, "Closed, Qtc 0.707 alignment");

    Project ve = newProject(d, BoxType::Vented, 1, false, "QB3 Quasi-butterworth");
    ve.box.rearVent.dia1 = 0.102; ve.box.rearVent.shape = 1; ve.box.rearVent.num = 1;
    report(ve, "Vented, QB3 alignment, 1 x 10.2 cm round port");

    Project ve2 = ve; ve2.box.Vr = 0.050; ve2.box.Fr = 32.0;
    report(ve2, "Vented 50 L @ 32 Hz");

    // round trip
    ve.info.creator = "test"; ve.info.description = "round trip";
    const char* td = std::getenv("TMPDIR");
    std::string tmp = std::string(td ? td : ".") + "/winisd_sim_test.wpr";
    ve.save(tmp);
    Project back; bool ok = back.load(tmp);
    std::printf("== save/load ok=%d  Vr=%.6f Fr=%.6f Qlr=%g type=%d vent.len=%.6f Rg=%g P=%g\n", ok,
                back.box.Vr, back.box.Fr, back.box.Qlr, (int)back.box.type, back.box.rearVent.length, back.Rg, back.P);
    Simulator a(ve), b(back);
    a.select(PlotType::SPL); b.select(PlotType::SPL);
    std::printf("    SPL@30Hz before %.6f after %.6f\n", a.value(30), b.value(30));

    // the other box types just to exercise them
    Project bp4 = newProject(d, BoxType::BP4, 1, false, kBP4Alignments[0]);
    bp4.box.frontVent.dia1 = 0.102;
    report(bp4, "BP4 0 dB ripple alignment");
    Project bp6 = newProject(d, BoxType::BP6, 1, false); bp6.box.frontVent.dia1 = 0.102; bp6.box.rearVent.dia1 = 0.102;
    report(bp6, "BP6 defaults");
    PassiveRadiator pr{}; pr.Fs = 20; pr.Qms = 5; pr.Sd = 0.0532; pr.Vas = 0.1; pr.Me = 0.0; pr.Xmax = 0.02;
    Project prj = newProject(d, BoxType::PassiveRadiator, 1, false, {}, &pr);
    report(prj, "PR defaults");
    std::printf("    PR derived Fb=%.2f Fp=%.2f\n", prj.box.currFsc, prj.box.pr.Fsm);
    Project abc = newProject(d, BoxType::ABC, 1, false); abc.box.frontVent.dia1 = 0.102; abc.box.rearVent.dia1 = 0.102; abc.box.intraVent.dia1 = 0.102;
    report(abc, "ABC defaults");
    return 0;
}

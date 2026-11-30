// Test: load every assets/drivers/*.wdr, run calculateUnknowns (which clears and recomputes every
// field whose ParState is 'C'), compare with the values WinISD stored. Also .wdr round trip,
// air model and units. Build:
//   clang++ -std=c++20 -O1 -o /tmp/test_driver test_driver.cpp driver.cpp driver_calc.cpp air.cpp units.cpp
//   ./test_driver <assets/drivers> [assets/settings/unitindex.dat]
#include "driver.h"
#include "units.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <filesystem>
#include <map>
#include <vector>

using namespace wisd;
namespace fs = std::filesystem;

static int fails = 0;
static void check(bool c, const char *what) { if (!c) { ++fails; std::printf("FAIL: %s\n", what); } }

int main(int argc, char **argv)
{
    std::string dir = argc > 1 ? argv[1] : "../../../assets/drivers";
    // --- air ---
    Air air;
    std::printf("air default: T=%.2f K P=%.0f Pa RH=%.2f -> rho=%.8f c=%.6f\n", air.tempK, air.pressure, air.humidity, air.rho(), air.c());
    check(std::fabs(air.rho() - 1.20095217714682) < 1e-12, "rho(293.15K,101325,0.3) matches files' roo 1.20095217714682");
    check(std::fabs(air.c() - 343.684120962152) < 1e-9, "c matches files' c 343.684120962152");
    // --- units ---
    check(format(Quantity::Volume, 1, 0.08946) == "89.46", "Vas 0.08946 m^3 -> 89.46 l");
    check(format(Quantity::Temperature, 1, 293.15) == "20.00", "293.15 K -> 20.00 C");
    check(std::fabs(parseToSI(Quantity::Temperature, 2, "68") - 293.1478) < 1e-4, "68 F -> 293.1478 K (offset -255.37 is the exe's rounded constant)");
    check(format(Quantity::Percent, 0, 0.3) == "30.0000", "humidity 0.3 -> 30.0000 %");
    check(std::fabs(parseToSI(Quantity::Length, 1, "12,5") - 0.0125) < 1e-15, "12,5 mm -> 0.0125 m");
    check(nextUnit(Quantity::Length, 5) == 0 && nextUnit(Quantity::Length, 1) == 2, "unit cycling");
    check(floatToStr(9.42e-5) == "9.42E-5" && floatToStr(0.0002598) == "0.0002598" && floatToStr(0.408706786171575) == "0.408706786171575", "FloatToStr");
    if (argc > 2) {
        UnitIndexFile u;
        check(u.load(argv[2]), "load unitindex.dat");
        std::printf("unitindex: %zu records, edVas unit=%d (%s)\n", u.recs.size(), u.unitFor("edVas"), unitDef(Quantity::Volume, u.unitFor("edVas")).name);
    }

    // --- drivers ---
    std::vector<fs::path> files;
    for (auto &e : fs::directory_iterator(dir)) if (e.path().extension() == ".wdr") files.push_back(e.path());
    std::sort(files.begin(), files.end());
    struct Stat { int n = 0, within1e9 = 0, within1e6 = 0, within1e3 = 0; double worst = 0; std::string worstFile; };
    std::map<std::string, Stat> per;
    int nFiles = 0, nVals = 0, ok9 = 0, ok6 = 0, ok3 = 0, filesAll6 = 0, integrityOk = 0, roundTripOk = 0;
    std::vector<std::pair<double, std::string>> worstList;
    for (auto &f : files) {
        Driver d;
        if (!d.loadWdr(f.string(), air)) { std::printf("cannot load %s\n", f.filename().c_str()); continue; }
        ++nFiles;
        // round trip: save text, reload, values identical
        {
            Driver r;
            r.fromWdrText(d.toWdrText(), air);
            bool same = r.st == d.st && r.numVC == d.numVC && r.vcCon == d.vcCon && r.brand == d.brand && r.comment == d.comment;
            for (int i = 0; i < ParamCount; ++i) if (r.p[i] != d.p[i]) same = false;
            roundTripOk += same;
        }
        Driver ref = d;
        d.calculateUnknowns(air);
        bool all6 = true;
        for (int i = 0; i < ParamCount; ++i) {
            if (ref.st[i] != 'C' || i == C || i == Roo) continue;
            double a = ref.p[i], b = d.p[i];
            double rel = (a == 0.0) ? std::fabs(b) : std::fabs(b - a) / std::fabs(a);
            ++nVals;
            auto &s = per[paramKey(Param(i))];
            ++s.n;
            if (rel <= 1e-9) { ++ok9; ++s.within1e9; }
            if (rel <= 1e-6) { ++ok6; ++s.within1e6; } else all6 = false;
            if (rel <= 1e-3) { ++ok3; ++s.within1e3; }
            if (rel > s.worst) { s.worst = rel; s.worstFile = f.filename().string(); }
            if (rel > 1e-6) worstList.push_back({rel, f.filename().string() + " " + paramKey(Param(i)) + " file=" + floatToStr(a) + " calc=" + floatToStr(b)});
        }
        filesAll6 += all6;
        Driver chk = ref;
        integrityOk += chk.checkIntegrity();
    }
    std::printf("\nfiles loaded: %d, round-trip identical: %d\n", nFiles, roundTripOk);
    std::printf("calculated values compared: %d; rel.err <= 1e-9: %d, <= 1e-6: %d, <= 1e-3: %d\n", nVals, ok9, ok6, ok3);
    std::printf("files with every calculated value within 1e-6: %d / %d\n", filesAll6, nFiles);
    std::printf("integrity check (0x45d5c0) passes on stored data: %d / %d\n\n", integrityOk, nFiles);
    std::printf("%-9s %6s %8s %8s %8s  %s\n", "param", "n", "<=1e-9", "<=1e-6", "<=1e-3", "worst");
    for (auto &[k, s] : per)
        std::printf("%-9s %6d %8d %8d %8d  %.3g (%s)\n", k.c_str(), s.n, s.within1e9, s.within1e6, s.within1e3, s.worst, s.worstFile.c_str());
    std::sort(worstList.rbegin(), worstList.rend());
    std::printf("\nlargest deviations:\n");
    for (size_t i = 0; i < worstList.size() && i < 25; ++i) std::printf("  %.3g  %s\n", worstList[i].first, worstList[i].second.c_str());

    // --- single-field test over every file: clear one derived value (mark it 'C'), recompute ---
    {
        const Param targets[] = {Qts, Qes, Qms, Vas, Cms, Mms, Rms, BL, EBP, no, SPL, USPL, SPLmax, Vd, SPLmaxLF,
                                 Sd, Dd, gamma, Rme, Mpow, Re, Fs, Znom, Gloss, Xmax};
        std::printf("\nsingle-field recompute (all files, field cleared alone, others as stored):\n");
        std::printf("%-9s %6s %8s %8s %8s %8s\n", "param", "n", "<=1e-9", "<=1e-6", "<=1e-3", "<=1e-2");
        long tn = 0, t6 = 0, t3 = 0;
        for (Param t : targets) {
            int n = 0, a9 = 0, a6 = 0, a3 = 0, a2 = 0;
            for (auto &f : files) {
                Driver d;
                d.loadWdr(f.string(), air);
                double ref = d.p[t];
                if (!(ref > 0)) continue;
                for (char &c : d.st) if (c == 'C') c = 'E'; // keep stored values fixed
                d.p[t] = 0.0;
                d.st[t] = 'C';
                d.calculateUnknowns(air);
                if (d.p[t] == 0.0) continue; // not computable from what is stored
                double rel = std::fabs(d.p[t] - ref) / ref;
                ++n; a9 += rel <= 1e-9; a6 += rel <= 1e-6; a3 += rel <= 1e-3; a2 += rel <= 1e-2;
            }
            tn += n; t6 += a6; t3 += a3;
            std::printf("%-9s %6d %8d %8d %8d %8d\n", paramKey(t), n, a9, a6, a3, a2);
        }
        std::printf("total %ld: <=1e-6 %ld, <=1e-3 %ld\n", tn, t6, t3);
    }

    // circuit smoke test on the first file
    if (!files.empty()) {
        Driver d; d.loadWdr(files[0].string(), air);
        d.cAir = air.c(); d.rhoAir = air.rho(); d.rSeries = 0.0;
        d.setupCircuit();
        auto z = d.impedance({0, 0}, d.p[Fs]);
        std::printf("\n%s: Fs_c=%.4f Qts_c=%.4f |Z(Fs)| free air=%.4f ohm (Re*(1+Qms/Qes)=%.4f)\n", files[0].filename().c_str(),
                    d.Fs_c, d.Qts_c, std::abs(z), d.p[Re] * (1 + d.p[Qms] / d.p[Qes]));
    }
    std::printf("\nunit/air checks failed: %d\n", fails);
    return fails ? 1 : 0;
}

// TDriverObject of WinISD 0.7 (VMT 0x5dc4a0): driver parameters, entered/calculated status,
// "Calculate unknowns" (0x45ea10), integrity check (0x45d5c0), .wdr load/save (0x4541f0 / 0x453920)
// and the driver's equivalent-circuit set-up (0x45e090) and impedance (0x45e740).
#pragma once
#include <array>
#include <complex>
#include <string>
#include "air.h"

namespace wisd {

// Parameter index = index into the object's double array at +0x48 (index i <-> offset 0x48+8*i for
// i <= 37; Thick..DVol live at 0x188..0x1c0 = index 38..45) and into the status string at +0x1cc.
// c and roo are stored at +0x178/+0x180 but use status indices 47/48.
enum Param : int {
    Znom = 0, Fs, Pe, SPL, Re, Le, fLe, KLe, BL, Xmax, Xlim, Cms, Qms, Qes, Qts, Rms, Mms, Sd, Vd, Vas,
    Dia, Dd, no, NumVC /*int at +0x100*/, Hc, Hg, SPLmax, SPLmaxLF, USPL, alfaVC, Rt, Ct, gamma, EBP,
    Rme, Mpow, Mcost, Gloss, Thick, Depth, MagDepth, Magnet, Basket, Outer, Vcd, DVol, Unused46,
    C /*+0x178*/, Roo /*+0x180*/, ParamCount /*49*/
};

// Status bytes ('C', 'E', 'N') at +0x1cc. Driver editor colours (0x46a220): C -> blue (clBlue,
// "Calculated"), E -> green ($008000, "Entered"), N -> clWindowText ("Not available").
enum class Status : char { Calculated = 'C', Entered = 'E', NotAvailable = 'N' };

const char *paramKey(Param p);   // .wdr key ("" for Xlim/NumVC/Unused46: Xlim is not saved, NumVC is an int key)
const char *paramEdit(Param p);  // driver editor edit control name (edQts, ...)

struct CircuitOptions {          // the struct the object points to at +0x4ec (owned by the project)
    bool useLe = false;          // byte [0]: add j*w*Le to the electrical impedance
    bool addSeriesR = false;     // byte [3]: add the series resistance below
    double seriesR = 0.0;        // *(+0x4e8)+8
};

// Rational function in s (record of 0xb8 bytes: numerator coeffs [0..10], denominator [11..21],
// int numDegree at +0xb0, int denDegree at +0xb4). Evaluated by 0x4564b0.
struct Rational {
    std::array<double, 11> num{}, den{};
    int numDeg = 0, denDeg = 0;
    std::complex<double> eval(double omega) const; // 0x4564b0, s = j*omega, Horner, N/D
};

struct Driver {
    // [Driver] header strings (+0x20 Manufacturer, +0x24 Brand, +0x28 Model, +0x2c ProvidedBy, +0x30 Comment).
    std::string brand, model, manufacturer, providedBy, comment; // raw bytes (files are Latin-1)
    double dateAdded = 0, dateModified = 0;                       // +0x38/+0x40 TDateTime (days since 1899-12-30)

    std::array<double, ParamCount> p{};   // values in SI units (see NOTES.md)
    int numVC = 1;                        // +0x100 "numVC"
    int vcCon = 1;                        // +0x1c8 "VCCon": 1 = series/single, 2 = parallel (FUN_00461240)
    std::array<char, ParamCount> st{};    // +0x1cc status string (49 chars, "ParState")

    // Equivalent-circuit state (set by the project before setupCircuit(); see 0x457840).
    double rSeries = 0;       // +0x2b0 (constructor 0; the project sets 0.1 ohm by default, 0x4465d0)
    double addedMass = 0;     // +0x2b8 kg
    double deltaT = 0;        // +0x2c0 voice-coil temperature rise (K)
    int numDrivers = 1;       // +0x2c8
    bool isobaric = false;    // +0x2cc
    double cAir = 0, rhoAir = 0; // +0x2d0 c, +0x2d8 roo of the project's environment
    CircuitOptions *opts = nullptr; // +0x4ec

    // Results of setupCircuit() (0x45e090).
    double dRe = 0;           // +0x10 alfaVC*Re*deltaT
    bool flagMass = false, flagBl = false, flagValid = false; // +0x19, +0x18, +0x1a
    double Vas_n = 0, Sd_n = 0, Fs_c = 0, Qts_c = 0, Qms_c = 0, Qes_c = 0, Re_t = 0; // +0x4b0 +0x4d8 +0x4d0 +0x4b8 +0x4c0 +0x4c8 +0x4e0
    double Rat = 0, Ras = 0, Cas = 0, Mas = 0, Lces = 0, Mas2 = 0; // +0x2e0 +0x2e8 +0x2f0 +0x2f8 +0x300 +0x310
    double Bl2perSd2 = 0, Bl_SdRe = 0, eta = 0;                  // +0x308 +0x318 +0x320
    double k328 = 0, k330 = 0, k338 = 0;                         // +0x328 +0x330 +0x338
    Rational H0, H1;                                             // +0x340, +0x3f8

    // Relative errors of the integrity checks (+0x200..+0x2a8, index 1..22), see checkIntegrity().
    std::array<double, 23> err{};

    explicit Driver(const Air &air = Air{});   // 0x461140 (constructor body)
    void reset(const Air &air);                // 0x461140

    double &operator[](Param i) { return p[i]; }
    double operator[](Param i) const { return p[i]; }
    Status status(Param i) const { return Status(st[i]); }
    void setStatus(Param i, Status s) { st[i] = char(s); }
    // Editor rule (0x469f80): a typed value > 0 is 'E', else 'N'.
    void enter(Param i, double v) { p[i] = v; st[i] = v > 0 ? 'E' : 'N'; }

    void calculateUnknowns(const Air &air);    // 0x45ea10
    bool checkIntegrity();                     // 0x45d5c0 (true = all relative errors <= 1e-10)
    static const char *integrityMessage(int i);// 0x4614f0 texts for err[1..22]
    void setConnection(int mode);              // 0x461240 (edConMode: index 0 -> 1, 1 -> 2, 2 -> 3)

    bool loadWdr(const std::string &path, const Air &air);  // 0x4541f0 (into a fresh object)
    bool saveWdr(const std::string &path) const;           // 0x453920
    // 0x453920 serialization: INI text in key order, CRLF line ends, '.' decimal separator.
    std::string toWdrText() const;
    bool fromWdrText(const std::string &text, const Air &air);

    // Circuit (simulation support).
    void setupCircuit();                                                   // 0x45e090
    std::complex<double> impedance(std::complex<double> zLoad, double f) const; // 0x45e740
    std::complex<double> fn45e660(std::complex<double> z, double f, double scale) const; // 0x45e660
    std::complex<double> fn45e940(std::complex<double> z, double power, double f) const; // 0x45e940
};

// TDateTime helpers (yyyymmdd as in 0x452c70 / 0x452b80).
double encodeDate(int y, int m, int d);
std::string formatYYYYMMDD(double dt);
double nowDateTime();

} // namespace wisd

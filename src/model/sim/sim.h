// WinISD 0.7.0.950 - project, box, vents and acoustic simulation (port).
// Plain C++20, namespace wisd. Original addresses are given on every routine.
// See NOTES.md in this folder for field tables, file format and open questions.
#pragma once
#include <complex>
#include <functional>
#include <string>
#include <vector>

namespace wisd {

using cplx = std::complex<double>;

// ---------------------------------------------------------------------------
// Minimal driver mirror (keys as in .wdr [Driver]); the driver worker owns the
// real TDriverObject. Only what the simulation reads is listed (TDriverObject
// offsets in comments; record starts at +0x20).
struct DriverParams {
    double Fs = 0;     // +0x50
    double Pe = 0;     // +0x58
    double Re = 0;     // +0x68
    double Le = 0;     // +0x70
    double BL = 0;     // +0x88
    double Xmax = 0;   // +0x90
    double Qms = 0;    // +0xa8
    double Qes = 0;    // +0xb0
    double Qts = 0;    // +0xb8
    double Sd = 0;     // +0xd0
    double Vas = 0;    // +0xe0
    double alfaVC = 0; // +0x130 (overwritten by the box's alfaVC before every simulation)
    double Mms = 0, Cms = 0, Rms = 0, Znom = 0; // not used by the simulation
    int numVC = 1;
};

// Air from temperature [K], pressure [Pa], relative humidity [0..1].
// 0x452a00 / 0x452ae0 are in model/driver/air.cpp (saturationVaporPressure, airDensity(phi, p, T)).
double boxAirDensity(double T, double p, double phi);  // 0x452ae0 with the original's argument order T,p,phi
double speedOfSound(double rho, double p);          // 0x452b30 (340 if p==0 or rho<=0)

// ---------------------------------------------------------------------------
enum class BoxType : int { Closed = 0, Vented = 1, BP4 = 2, BP6 = 3, PassiveRadiator = 4, ABC = 5 };

enum class VentShape : int { None = 0, Round = 1, Rectangular = 2 };

// TVent (VMT 0x5e9370). Field offsets in comments.
struct Vent {
    double area = 0;          // +0x10 "carea"  (area of ONE vent, m^2)
    bool crossCalc = true;    // +0x18 "crosscalc"
    double dia1 = 0;          // +0x20 "dia1"   (round: diameter; rect: width) m
    double dia2 = 0;          // +0x28 "dia2"   (rect: height) m
    double Fb = 0;            // +0x30 "Fb"     tuning Hz
    double firstResonance = 0;// +0x38 (computed, not saved)  c/(2*len)
    double endCorrection = 0.732; // +0x40 "endcorrection" k (end correction = 2*k*r)
    double length = 0;        // +0x48 "len"    m
    int num = 1;              // +0x50 "Num"
    int shape = 1;            // +0x54 "Shape" (1 round, 2 rectangular)
    double Vb = 0;            // +0x58 "Vb"     m^3 (copied from the chamber)
    // 0x468c20: area/length/tuning cross-calculation for speed of sound c.
    void calc(double c);
};

// End-correction choices of the UI combo ("Two Free Ends", "One flanged end",
// "Two flanged ends"). ASSUMED: only 0.732 exists in the binary (default).
extern const double kEndCorrectionChoices[3];

// TPassiveRadiator (VMT 0x5ec2c4).
struct PassiveRadiator {
    double Fs = 0;   // +0x10
    double Fsm = 0;  // +0x18 (resonance with added mass, set by the simulation callback)
    double Me = 0;   // +0x20 added mass kg
    double Qms = 0;  // +0x28
    double Sd = 0;   // +0x30
    double Vas = 0;  // +0x38
    double Xmax = 0; // +0x40
};

// TBox (VMT 0x5e8e7c). Chambers: f = front, r = rear, c = "c" (third, unused by models).
struct Box {
    double alfaVC = 0.0039;   // +0x10
    BoxType type = BoxType::Closed; // +0x18 "BType"
    double currFsc = 0;       // +0x20 (derived, callback idx1)
    double currQtc = 0;       // +0x28 (derived, callback idx0)
    double distance = 1.0;    // +0x30 "d"   m
    double dTVC = 0;          // +0x38 "dTVC" K
    double Fc = 0;            // +0x40 "Fc"
    double Ff = 0;            // +0x48 "Ff"  front tuning
    double Fr = 0;            // +0x50 "Fr"  rear tuning
    bool isobarik = false;    // +0x58 "Isobarik"
    double Med = 0;           // +0x60 "Med" added mass on driver cone kg
    int Nd = 1;               // +0x68 "Nd"  number of drivers
    int Npr = 1;              // +0x6c "Npr" number of passive radiators
    double p = 101325.0;      // +0x70 "p"   Pa
    double phi = 0.3;         // +0x78 "phi" relative humidity
    double Qac = 0, Qaf = 100, Qar = 100;          // +0x80 +0x88 +0x90
    double Qiclcr = 0, Qiclfc = 0, Qiclfr = 100;   // +0x98 +0xa0 +0xa8
    double Qlc = 0, Qlf = 10, Qlr = 10;            // +0xb0 +0xb8 +0xc0
    double Qpc = 0, Qpf = 100, Qpr = 100;          // +0xc8 +0xd0 +0xd8
    double Sdfport = 0;       // +0xe0 total front port area
    double Sdiport = 0;       // +0xe8 total intrachamber port area (not saved)
    double Sdrport = 0;       // +0xf0 total rear port area
    double T = 293.15;        // +0xf8 "T"   K
    double angle = 0;         // +0x100 "Angle" rad
    double Vc = 0;            // +0x108 "Vc"
    double Vf = 0;            // +0x110 "Vf"  front volume m^3
    double Vr = 0;            // +0x118 "Vr"  rear (main) volume m^3
    Vent rearVent;            // +0x120
    Vent frontVent;           // +0x124
    Vent intraVent;           // +0x128
    PassiveRadiator pr;       // +0x12c
    double rho() const;       // 0x468700
    double c() const;         // 0x468730
};

struct ProjectInfo {          // TProjectInfo (VMT 0x5ddd34)
    double createDate = 0;    // +0x10 (TDateTime, days since 1899-12-30)
    std::string creator;      // +0x18
    std::string description;  // +0x1c
    double modifyDate = 0;    // +0x20
};

// Simulator options (TProject +0x50..+0x54).
struct SimOptions {
    bool vcInductance = false;   // +0x50 "Simulate voice coil inductance"   [SimulatorOptions] VCInd
    bool flatResponse = false;   // +0x51 "Force flat response"              FlatResponse
    bool tlPorts = false;        // +0x52 "Use transmission line model..."   TLPorts
    bool rgAtDriver = false;     // +0x53 "Rg is at driver side"  (not saved)
    bool splXmaxLimited = false; // +0x54 "SPL graph is Xmax limited" (not saved)
};

// Filters are ported by another worker. Hook: the product of all enabled
// filters' responses and the sum of their group delays.
struct FilterHook {
    std::function<cplx(double f)> response;      // TFilterBase v25 (+0x64) product
    std::function<double(double f)> groupDelay;  // TFilterBase v26 (+0x68) sum, seconds
    std::vector<std::pair<int, std::string>> saved; // (TypeID, params string) for .wpr round trip
};

// TProject (VMT 0x5dde4c).
struct Project {
    std::string fileName;     // +0x0c
    Box box;                  // +0x10
    DriverParams driver;      // +0x14 (TDriverObject)
    std::string driverIni;    // raw [Driver] section text, kept for save (driver worker writes it)
    FilterHook filters;       // +0x1c
    bool modified = false;    // +0x20
    std::string name;         // +0x24
    // signal block +0x30..+0x4f
    double f = 0;             // +0x30 current simulation frequency
    double Rg = 0.1;          // +0x38 series resistance
    double P = 1.0;           // +0x40 input power W
    double U = 0;             // +0x48 input voltage V (0 = derive from P)
    SimOptions opt;           // +0x50
    int color = 0;            // +0x58 BGR TColor
    ProjectInfo info;         // +0x5c

    bool load(const std::string& path);   // 0x452f70
    bool save(const std::string& path);   // 0x452dd0
    void syncPowerVoltage();               // 0x463640
    void updateVents();                    // 0x465120 (vent part)
};

// New-project defaults (TfrmNewProject.FinishNewProject 0x44e9b0).
// `alignment` is the combo text of the wizard's alignment list (may be empty).
Project newProject(const DriverParams& d, BoxType t, int Nd, bool isobarik,
                   const std::string& alignment = {}, const PassiveRadiator* pr = nullptr);

// Closed-box Qtc alignments (0x45c020/0x45c140), vented (0x46af10/0x46afd0),
// BP4 (0x45c730/0x45c6b0). Each sets the box volumes/tunings.
extern const char* const kClosedAlignments[9];
extern const char* const kVentedAlignments[5];
extern const char* const kBP4Alignments[8];

// ---------------------------------------------------------------------------
// Plot types: Tag of the TfrmMain popPlotType menu items.
enum class PlotType : int {
    TransferMagnitude = 1, SPL = 2, GroupDelay = 3, TransferPhase = 4, ConeExcursion = 5,
    Impedance = 6, MaxPower = 7, ImpedancePhase = 8, RearPortVelocity = 9, FrontPortVelocity = 10,
    RearPortGain = 11, FrontPortGain = 12, PRTransferMagnitude = 13, PRTransferPhase = 14,
    PRExcursion = 15, MaxSPL = 16, FilterMagnitude = 17, FilterPhase = 18, FilterGroupDelay = 19,
    AmplifierVA = 20, IntraPortVelocity = 21
};
const char* plotTypeName(PlotType t);
const char* plotTypeUnit(PlotType t); // "dB", "ms", "deg", "ohm", "W", "VA", "m", "m/s"

// Derived values the models report through their callback (0x462480 etc.).
struct Derived {
    bool hasQtc = false, hasFc = false, hasFp = false;
    double Qtc = 0;  // idx0 (closed)
    double Fc = 0;   // idx1 (closed Fc, BP4 rear-chamber Fc, PR Fb)
    double Fp = 0;   // idx2 (PR resonance with added mass)
};

struct Point { double f, v; };

class Simulator {
public:
    explicit Simulator(Project& p);
    ~Simulator();
    // Prepares the model for a plot type (0x46b900 -> model with mode byte).
    void select(PlotType t);
    // Raw model output for the selected plot type at f (complex, SI).
    cplx model(double f);
    // Plot value exactly as TPlotHelper 0x46bd30 computes it (SI except group delay in ms).
    double value(double f);
    std::vector<Point> curve(const std::vector<double>& freqs);
    const Derived& derived() const { return derived_; }
    bool valid() const;     // model preconditions (volumes/tunings > 0)
    struct Impl;
private:
    Project& p_;
    PlotType type_ = PlotType::TransferMagnitude;
    Impl* impl_;
    Derived derived_;
};

// Frequency grid of the plot (0x46b680): one point per pixel column,
// log spaced. `width` = right-left; returns width+1 points (as the original loop).
std::vector<double> plotFrequencies(double fStart, double fEnd, int width);
// Convenience: n log-spaced points from fStart to fEnd inclusive.
std::vector<double> logFrequencies(double fStart, double fEnd, int n);

// Reads the [Driver] section of a .wdr/.wpr file into DriverParams (test helper).
bool loadDriverFile(const std::string& path, DriverParams& d);

// Applies the box callback values to the box (0x466970 behaviour).
void applyDerived(Project& p, const Derived& d);

} // namespace wisd

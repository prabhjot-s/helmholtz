// Units of WinISD 0.7: per-quantity unit tables (0x5995f0.., FUN_004510a0), SI conversion
// (0x451b70 / 0x451d20), value formatting (0x451dc0), unit cycling on label click (0x4516e0),
// arrow-key nudge (0x451ed0) and the binary unitindex.dat store (0x450e50 read, 0x451490 write).
// A control's quantity is its LFM Tag; its chosen unit is looked up in unitindex.dat by control name.
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace wisd {

enum class Quantity : int {
    None = 0,
    Length = 1, Volume = 2, Area = 3, Frequency = 4, Resistance = 5, Inductance = 6, Level = 7,
    Power = 8, Velocity = 9, Temperature = 10, Pressure = 11, Mass = 12, MechResistance = 13,
    Compliance = 14, Percent = 15, TempCoefficient = 16, ForceFactor = 17, ThermalResistance = 18,
    HeatCapacity = 19, Gamma = 20, MotorStrength = 21, KLe = 22, Density = 23, TempDifference = 24,
    Angle = 25, Voltage = 26,
};

// One record of a unit table (0x20 bytes in the exe: AnsiString name, double factor, byte decimals,
// double offset). display = (SI + offset) * factor ; SI = display / factor - offset.
struct UnitDef {
    const char *name;   // UTF-8 ("°C")
    double factor;
    int decimals;       // digits after the decimal point in edits/labels
    double offset;
};

// Units of a quantity (index 0 = SI/base unit). Unknown quantity -> one unit {"",1,3,0}.
const std::vector<UnitDef> &unitsOf(Quantity q);
const UnitDef &unitDef(Quantity q, int unitIndex); // out of range -> {"",1,3,0} (default record)

double toSI(Quantity q, int unitIndex, double display);   // 0x451b70 (after text->number)
double fromSI(Quantity q, int unitIndex, double si);      // 0x451d20
// 0x451dc0: FloatToStrF(fromSI(..), ffFixed, 9, decimals) with '.' as decimal separator.
std::string format(Quantity q, int unitIndex, double si);
// 0x451b70 complete: text ('.' or ',' accepted) -> SI. Empty -> 0. Bad number -> 0 and ok=false
// (the original shows "Can't convert floating point number").
double parseToSI(Quantity q, int unitIndex, const std::string &text, bool *ok = nullptr);
// 0x4516e0: next unit index after a click on the unit label (wraps to 0).
int nextUnit(Quantity q, int unitIndex);
// 0x451ed0: Up arrow (key 0x26) multiplies by 1.05, Down (0x28) divides.
double nudge(double si, bool up);

// FPC FloatToStr (FUN_00486110; 15 significant digits, general format) with '.' separator.
std::string floatToStr(double v);
// FPC FloatToStrF(v, ffFixed, 9, digits).
std::string floatToStrFixed(double v, int digits);
// FUN_00450840: '.'/',' -> decimal separator, StrToFloat, 0 on error or empty text.
double strToFloatLoose(const std::string &s, bool *ok = nullptr);

// unitindex.dat: fixed 0x108-byte records: ShortString[255] control name (length byte + 255
// bytes), int32 quantity (=Tag) at +0x100, int32 unit index at +0x104. Little endian.
struct UnitIndexFile {
    struct Rec { std::string name; int32_t quantity = 0; int32_t unit = 0; };
    std::vector<Rec> recs;
    bool load(const std::string &path);
    bool save(const std::string &path) const;
    // 0x450e50: unit index for a control name; a missing name is appended as {name,0,0} -> 0.
    int unitFor(const std::string &controlName);
    // 0x451490: store (updates in place, or appends).
    void set(const std::string &controlName, int quantity, int unit);
};

// Control -> quantity (LFM Tag) for the driver editor, frameProject and frmOptions.
struct ControlUnit { const char *form; const char *control; Quantity q; };
const std::vector<ControlUnit> &controlQuantities();

} // namespace wisd

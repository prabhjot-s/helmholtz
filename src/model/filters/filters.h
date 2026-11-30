// WinISD 0.7 filters (EQ) - port of TFilterBase and its subclasses (unit around 0x46a3d0-0x4704ff).
// Plain C++20, no Qt. See NOTES.md for the recovered object layout and open questions.
#pragma once
#include <complex>
#include <functional>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace wisd {

// Filter type ids: the index used by the factory 0x46dde0, by the "filter%dtype" key in
// the .wpr file and by cbType's item order in TfrmFilterEditor.
enum FilterTypeId {
    kFilterLowpass = 0,
    kFilterHighpass = 1,
    kFilterAllpass = 2,
    kFilterLinkwitzTransform = 3,
    kFilterParametricEQ = 4,
    kFilterPeakHighpass = 5,
    kFilterStaticGain = 6,
    kFilterRaisedCosine = 7,
    kFilterTypeCount = 8
};

// Names shown in cbType and in the project's filter list (string table at 0x599f10).
const char *filterTypeName(int typeId);

// The rational transfer function record at TFilterBase+0x18:
// num[0..10] (+0x18), den[0..10] (+0x70), numOrder (+0xc8), denOrder (+0xcc).
// Coefficients are in ascending powers of s.
struct PolyRatio {
    double num[11] = {};
    double den[11] = {};
    int numOrder = 0;
    int denOrder = 0;
    std::complex<double> eval(double w) const;   // 0x4564b0: num(jw)/den(jw), Horner + Smith division
};
PolyRatio polyMultiply(const PolyRatio &a, const PolyRatio &b);   // 0x456640
void polyScaleFreq(PolyRatio &r, double w);                       // 0x456780: c[k] /= w^k

// FPC complex helpers, reproduced because their edge cases differ from std::.
double fpcArg(std::complex<double> z);                             // 0x55fb40
double fpcAbs(std::complex<double> z);                             // 0x55fc40

// TFilterParam (VMT 0x5eb284): what the filter editor shows for one value.
struct FilterParam {
    double *value;       // +4
    std::string name;    // +8  (lblParN caption)
    std::string unit;    // +0xc (lblParNUnit caption, "" when nil)
};

// Optional project data used by TFilter_LinkwitzTransform's constructor (0x46f820).
struct FilterProjectInfo {
    int boxType = 0;     // TProject+0x10 (TBox) +0x18, "BType"
    double driverB8 = 0; // TProject+0x14 (TDriverObject) +0xb8 -> initial Q0
    double box20 = 0;    // TBox +0x20 -> initial f0
};

class Filter {
public:
    virtual ~Filter() = default;

    int typeId() const { return m_typeId; }                // +0xc
    bool active = true;                                     // +4, set by TFilterBase.Create
    int subType = 0;                                        // +8 (Butterworth/LR/Bessel/SOS for LP/HP)

    const std::vector<FilterParam> &params() const { return m_params; }   // +0x10 TList
    const std::vector<std::string> &subTypes() const { return m_subTypes; } // +0x14 TStringList
    const PolyRatio &poly() const { return m_poly; }

    virtual std::complex<double> response(double f) const;  // v3 (0x46df70)
    virtual double groupDelay(double f) const;               // v4 (0x46dfa0), seconds
    virtual std::string name() const { return {}; }         // v5 description (base 0x46e0b0: '')
    virtual std::string save() const { return {}; }         // v6 .wpr "filter%dparams" (base 0x46e0c0)
    virtual void load(const std::string &) {}               // v7
    virtual void update() {}                                 // v8: recompute m_poly from params

    std::string typeName() const { return filterTypeName(m_typeId); }
    // Text of the item in the project's filter list (TframeProject, 0x463c30 area):
    // TypeName + " (" + description + ")"; the item is checked when active.
    std::string listCaption() const { return typeName() + " (" + name() + ")"; }

protected:
    explicit Filter(int typeId) : m_typeId(typeId) {}
    void addParam(double *v, const char *unit, const char *nm) { m_params.push_back({v, nm, unit ? unit : ""}); }
    // Splits with ExtractStrings([';'], [], s); returns the fields.
    static std::vector<std::string> split(const std::string &s);
    // Shared head of every v7: field0 -> subType (StrToInt), field1 -> active (StrToInt <> 0).
    void loadHead(const std::vector<std::string> &f);

    int m_typeId;
    PolyRatio m_poly;
    std::vector<FilterParam> m_params;
    std::vector<std::string> m_subTypes;
};

// Lowpass (VMT 0x5ebc38) and Highpass (VMT 0x5eb790). Params at +0xd0 Order, +0xd8 Cutoff, +0xe0 Q.
class FilterPassBase : public Filter {
public:
    double order = 2.0, cutoff = 50.0, q = 0.707;
    std::string name() const override;
    std::string save() const override;
    void load(const std::string &s) override;
protected:
    explicit FilterPassBase(int typeId, double defCutoff);
};
class FilterLowpass : public FilterPassBase {
public:
    FilterLowpass();
    void update() override;   // 0x46fa70
};
class FilterHighpass : public FilterPassBase {
public:
    FilterHighpass();
    void update() override;   // 0x46e8a0
};

// Allpass (VMT 0x5eb5bc). +0xd0 Order, +0xd8 Delay time (s), +0xe0 Q.
class FilterAllpass : public Filter {
public:
    FilterAllpass();
    double order = 1.0, delay = 0.001, q = 0.707;
    std::string name() const override;
    std::string save() const override;
    void load(const std::string &s) override;
    void update() override;
};

// Linkwitz transform (VMT 0x5eba48). +0xd0 Q0, +0xd8 f0, +0xe0 Qp, +0xe8 fp.
class FilterLinkwitzTransform : public Filter {
public:
    explicit FilterLinkwitzTransform(const FilterProjectInfo *project = nullptr);
    double q0 = 0.707, f0 = 50.0, qp = 0.707, fp = 20.0;
    std::string name() const override;
    std::string save() const override;
    void load(const std::string &s) override;
    void update() override;
};

// Parametric EQ (VMT 0x5ea3e0). +0xd0 Center freq, +0xd8 Q, +0xe0 Gain (dB).
class FilterParametricEQ : public Filter {
public:
    FilterParametricEQ();
    double fc = 30.0, q = 2.0, gain = 6.0;
    std::string name() const override;
    std::string save() const override;
    void load(const std::string &s) override;
    void update() override;
};

// Peaking 2nd order highpass (VMT 0x5ea1dc). +0xd0 Peak freq, +0xd8 Peak mag (dB).
class FilterPeakHighpass : public Filter {
public:
    FilterPeakHighpass();
    double fpk = 20.0, gpk = 6.0;
    std::string name() const override;
    std::string save() const override;
    void load(const std::string &s) override;
    void update() override;
};

// Static gain (VMT 0x5eb0fc). +0xd0 Gain (dB).
class FilterStaticGain : public Filter {
public:
    FilterStaticGain();
    double gain = 0.0;
    std::string name() const override;
    std::string save() const override;
    void load(const std::string &s) override;
    void update() override;
};

// DLP Raised Cosine (VMT 0x5eaeb4). +0xd0 Gain (dB), +0xd8 Center freq, +0xe0 Bandwidth (oct).
// Zero-phase: response() and groupDelay() are overridden and do not use m_poly.
class FilterRaisedCosine : public Filter {
public:
    FilterRaisedCosine();
    double gain = 6.0, fc = 100.0, bw = 1.0 / 3.0;
    std::complex<double> response(double f) const override;   // 0x46d570
    double groupDelay(double) const override { return 0.0; } // 0x46d630
    std::string name() const override;
    std::string save() const override;
    void load(const std::string &s) override;
    void update() override;
};

// 0x46dde0: create by type id. Throws std::runtime_error("Filter class not found!") otherwise.
// `project` is only used by the Linkwitz transform (the .wpr loader passes nil).
std::unique_ptr<Filter> createFilter(int typeId, const FilterProjectInfo *project = nullptr);

using FilterList = std::vector<std::unique_ptr<Filter>>;

// What the plot does (0x46bd30): product of response() of the ACTIVE filters, starting at 1+0j,
// and the sum of their group delays.
std::complex<double> chainResponse(const FilterList &filters, double f);
double chainGroupDelay(const FilterList &filters, double f);

// .wpr "[Filters]" section (0x456200 write, 0x456360 read), as ordered key/value pairs.
// Write: Count=<n>, then for every filter i whose save() is non-empty:
//        filter<i>type=<typeId>, filter<i>params=<save()>.
std::vector<std::pair<std::string, std::string>> saveFilterSection(const FilterList &filters);
// Read: `get(key, default)` returns the INI value as a string (empty / default when missing).
// For i in 0..Count-1: type = ReadInteger(filter<i>type, 0); params = ReadString(filter<i>params, '');
// filter = create(type, nil); load(params); update(); append.
FilterList loadFilterSection(const std::function<std::string(const std::string &key, const std::string &def)> &get);

// FPC Format() helpers used by the filters (decimal separator '.').
std::string fpcFixed(double v, int decimals);   // "%1.<d>f"
std::string fpcExp(double v);                   // "%e" (FloatToStrF ffExponent, 15 digits, 3 exp digits)

} // namespace wisd

#include "tsparser.h"

#include <QRegularExpression>
#include <algorithm>
#include <cmath>
#include <map>

namespace wisd::ocr {

using wisd::Driver;
using wisd::Param;

namespace {

QString normalizeText(const QString &in) {
    QString s = in;
    // Normalize Unicode superscripts, micro signs, dashes, multiplication signs, ohm symbols.
    s.replace(QChar(0x00B2), QStringLiteral("2"));      // ²
    s.replace(QChar(0x00B3), QStringLiteral("3"));      // ³
    s.replace(QChar(0x2070), QStringLiteral("0"));      // ⁰
    s.replace(QChar(0x00B9), QStringLiteral("1"));      // ¹
    s.replace(QChar(0x2074), QStringLiteral("4"));
    s.replace(QChar(0x2075), QStringLiteral("5"));
    s.replace(QChar(0x2076), QStringLiteral("6"));
    s.replace(QChar(0x2077), QStringLiteral("7"));
    s.replace(QChar(0x2078), QStringLiteral("8"));
    s.replace(QChar(0x2079), QStringLiteral("9"));
    s.replace(QChar(0x207B), QStringLiteral("-"));      // ⁻
    s.replace(QChar(0x00B5), QStringLiteral("u"));      // µ
    s.replace(QChar(0x03BC), QStringLiteral("u"));      // μ
    s.replace(QChar(0x03B7), QStringLiteral("eta"));    // η
    s.replace(QChar(0x00D7), QStringLiteral("x"));      // ×
    s.replace(QChar(0x00B7), QStringLiteral("*"));      // ·
    s.replace(QChar(0x22C5), QStringLiteral("*"));      // ⋅
    s.replace(QChar(0x2013), QStringLiteral("-"));      // –
    s.replace(QChar(0x2014), QStringLiteral("-"));      // —
    s.replace(QChar(0x2212), QStringLiteral("-"));      // −
    s.replace(QChar(0x03A9), QStringLiteral(" ohm "));  // Ω
    s.replace(QChar(0x2126), QStringLiteral(" ohm "));  // Ω
    s.replace(QStringLiteral("+/-"), QStringLiteral(" "));
    s.replace(QChar(0x00B1), QStringLiteral(" "));      // ±
    // Collapse whitespace
    s.replace(QRegularExpression(QStringLiteral("\\s+")), QStringLiteral(" "));
    return s.trimmed();
}

// Removes test-condition phrases like "(2.83V/1m)", "(1W/1m)", "@ 1kHz", "@ 100 Hz"
// so their embedded numbers aren't mistaken for parameter values.
QString stripTestConditions(const QString &in, bool *saw283V = nullptr, bool *saw1W = nullptr) {
    QString s = in;
    if (saw283V) *saw283V = s.contains(QRegularExpression(QStringLiteral("2[.,]83\\s*v"), QRegularExpression::CaseInsensitiveOption));
    if (saw1W) *saw1W = s.contains(QRegularExpression(QStringLiteral("\\b1\\s*w\\s*/\\s*1\\s*m\\b"), QRegularExpression::CaseInsensitiveOption));

    s.replace(QRegularExpression(QStringLiteral("\\(?\\b2[.,]83\\s*v\\s*(?:[/,@]\\s*1\\s*m)?\\)?"), QRegularExpression::CaseInsensitiveOption), QStringLiteral(" "));
    s.replace(QRegularExpression(QStringLiteral("\\(?\\b1\\s*w\\s*(?:/|@|,)\\s*1\\s*m\\b\\)?"), QRegularExpression::CaseInsensitiveOption), QStringLiteral(" "));
    s.replace(QRegularExpression(QStringLiteral("@\\s*\\d+(?:[.,]\\d+)?\\s*(?:k?hz|khz|hz|w|v)\\b"), QRegularExpression::CaseInsensitiveOption), QStringLiteral(" "));
    s.replace(QRegularExpression(QStringLiteral("\\(\\s*\\d+(?:[.,]\\d+)?\\s*(?:k?hz|khz|hz|w|v)\\s*\\)"), QRegularExpression::CaseInsensitiveOption), QStringLiteral(" "));
    s.replace(QRegularExpression(QStringLiteral("\\s+")), QStringLiteral(" "));
    return s.trimmed();
}

enum class SpecKind {
    None = 0,
    Znom,
    Fs,
    Pe,
    PePeak,
    SPL,
    USPL,
    Re,
    Le,
    BL,
    Xmax,
    Xlim,
    Cms,
    Qms,
    Qes,
    Qts,
    Rms,
    Mms,
    Mmd,
    Sd,
    Vd,
    Vas,
    Dia,
    Dd,
    No,
    NumVC,
    Hc,
    Hg,
    Vcd,
    SPLmax,
    EBP
};

struct SpecRule {
    SpecKind kind;
    QRegularExpression regex;
    int priority; // higher = more specific
};

const std::vector<SpecRule> &specRules() {
    static const std::vector<SpecRule> rules = []() {
        std::vector<SpecRule> r;
        auto add = [&](SpecKind k, const QString &pat, int prio = 10) {
            r.push_back({k, QRegularExpression(pat, QRegularExpression::CaseInsensitiveOption), prio});
        };

        // Multi-word / descriptive names first (higher priority)
        add(SpecKind::Fs, QStringLiteral("(?:^|[^a-z0-9])(?:free[- ]?air\\s+resonan(?:t|ce)\\s+freq(?:uency)?|resonan(?:t|ce)\\s+freq(?:uency)?)(?:\\s*\\(?fs\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Qts, QStringLiteral("(?:^|[^a-z0-9])(?:total\\s+speaker\\s+q|total\\s+q(?:\\s+factor)?|total\\s+damping)(?:\\s*\\(?qts\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Qes, QStringLiteral("(?:^|[^a-z0-9])(?:electrical\\s+q(?:\\s+factor)?|electrical\\s+damping)(?:\\s*\\(?qes\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Qms, QStringLiteral("(?:^|[^a-z0-9])(?:mechanical\\s+q(?:\\s+factor)?|mechanical\\s+damping)(?:\\s*\\(?qms\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Vas, QStringLiteral("(?:^|[^a-z0-9])(?:equivalent\\s+(?:compliance\\s+)?(?:air\\s+)?volume|compliance\\s+equivalent\\s+volume|air\\s+volume\\s+of\\s+suspension|equivalent\\s+compliance)(?:\\s*\\(?vas\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Sd, QStringLiteral("(?:^|[^a-z0-9])(?:effective\\s+(?:piston|radiating)\\s+area|diaphragm\\s+area|cone\\s+area|surface\\s+area|piston\\s+area)(?:\\s*\\(?sd\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Mms, QStringLiteral("(?:^|[^a-z0-9])(?:(?:effective|total)\\s+)?moving\\s+mass(?:\\s*\\(?mms\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Mmd, QStringLiteral("(?:^|[^a-z0-9])(?:diaphragm|cone)\\s+mass(?:\\s*\\(?mmd\\)?)?(?=$|[^a-z0-9])"), 25);
        add(SpecKind::Cms, QStringLiteral("(?:^|[^a-z0-9])(?:mechanical|suspension)\\s+compliance(?:\\s*\\(?cms\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Rms, QStringLiteral("(?:^|[^a-z0-9])(?:mechanical\\s+(?:resistance|damping\\s+resistance)|suspension\\s+(?:loss|resistance))(?=$|[^a-z0-9])"), 30);
        add(SpecKind::BL, QStringLiteral("(?:^|[^a-z0-9])(?:force\\s+factor|bl\\s+product|motor\\s+strength)(?:\\s*\\(?bl\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Re, QStringLiteral("(?:^|[^a-z0-9])(?:dc\\s+(?:voice\\s+coil\\s+)?resistance|d\\.c\\.\\s+resistance|voice\\s+coil\\s+(?:dc\\s+)?resistance|coil\\s+resistance)(?:\\s*\\(?re\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Le, QStringLiteral("(?:^|[^a-z0-9])(?:voice\\s+coil\\s+inductance|coil\\s+inductance|inductance)(?:\\s*\\(?le\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Znom, QStringLiteral("(?:^|[^a-z0-9])(?:nominal\\s+impedance|rated\\s+impedance)(?:\\s*\\(?z(?:nom)?\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Xmax, QStringLiteral("(?:^|[^a-z0-9])(?:max(?:imum)?\\s+linear\\s+excursion|linear\\s+excursion|max(?:imum)?\\s+excursion)(?:\\s*\\(?xmax\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Xlim, QStringLiteral("(?:^|[^a-z0-9])(?:mechanical\\s+(?:limit|excursion\\s+limit)|max(?:imum)?\\s+mechanical\\s+excursion)(?:\\s*\\(?xlim\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Vd, QStringLiteral("(?:^|[^a-z0-9])(?:max(?:imum)?\\s+(?:linear\\s+)?displacement|volume\\s+displacement|displacement\\s+volume)(?:\\s*\\(?vd\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::PePeak, QStringLiteral("(?:^|[^a-z0-9])(?:peak\\s+power|program\\s+power|music\\s+power|max(?:imum)?\\s+(?:program|music|peak)\\s+power)(?=$|[^a-z0-9])"), 28);
        add(SpecKind::Pe, QStringLiteral("(?:^|[^a-z0-9])(?:power\\s+handling(?:\\s*\\(?rms\\)?)?|continuous\\s+(?:power|rms)(?:\\s+handling)?|rms\\s+power(?:\\s+handling)?|nominal\\s+power|rated\\s+power|thermal\\s+power|aes\\s+power|max\\s+power)(?=$|[^a-z0-9])"), 29);
        add(SpecKind::SPLmax, QStringLiteral("(?:^|[^a-z0-9])(?:spl\\s*max|max(?:imum)?\\s+spl|peak\\s+spl)(?=$|[^a-z0-9])"), 32);
        add(SpecKind::USPL, QStringLiteral("(?:^|[^a-z0-9])(?:uspl|u_spl)(?=$|[^a-z0-9])"), 31);
        add(SpecKind::SPL, QStringLiteral("(?:^|[^a-z0-9])(?:characteristic\\s+sensitivity|sensitivity|sound\\s+pressure\\s+level|spl|efficiency)(?=$|[^a-z0-9])"), 25);
        add(SpecKind::Dd, QStringLiteral("(?:^|[^a-z0-9])(?:effective\\s+(?:piston|cone)\\s+diameter|piston\\s+diameter|cone\\s+diameter)(?:\\s*\\(?dd\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Dia, QStringLiteral("(?:^|[^a-z0-9])(?:nominal\\s+diameter|overall\\s+diameter|outer\\s+diameter|speaker\\s+diameter|driver\\s+diameter)(?:\\s*\\(?dia\\)?)?(?=$|[^a-z0-9])"), 30);
        add(SpecKind::No, QStringLiteral("(?:^|[^a-z0-9])(?:reference\\s+efficiency|eta\\s*0|eta0|n0)(?=$|[^a-z0-9])"), 28);
        add(SpecKind::Hc, QStringLiteral("(?:^|[^a-z0-9])(?:voice\\s+coil\\s+(?:height|winding\\s+(?:height|length))|winding\\s+(?:height|length))(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Hg, QStringLiteral("(?:^|[^a-z0-9])(?:(?:magnetic\\s+)?gap\\s+(?:height|depth)|top\\s+plate\\s+thickness)(?=$|[^a-z0-9])"), 30);
        add(SpecKind::Vcd, QStringLiteral("(?:^|[^a-z0-9])(?:voice\\s+coil\\s+diameter|coil\\s+diameter)(?=$|[^a-z0-9])"), 30);
        add(SpecKind::NumVC, QStringLiteral("(?:^|[^a-z0-9])(?:number\\s+of\\s+voice\\s+coils|voice\\s+coils|numvc)(?=$|[^a-z0-9])"), 30);
        add(SpecKind::EBP, QStringLiteral("(?:^|[^a-z0-9])(?:efficiency\\s+bandwidth\\s+product|ebp)(?=$|[^a-z0-9])"), 28);

        // Short symbols (lower priority than full phrases, strict boundaries)
        add(SpecKind::Fs, QStringLiteral("(?:^|[^a-z0-9_])(?:fs|f_s|f0)(?=$|[^a-z0-9_])"), 15);
        add(SpecKind::Qts, QStringLiteral("(?:^|[^a-z0-9_])(?:qts|q_ts)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Qes, QStringLiteral("(?:^|[^a-z0-9_])(?:qes|q_es)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Qms, QStringLiteral("(?:^|[^a-z0-9_])(?:qms|q_ms)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Vas, QStringLiteral("(?:^|[^a-z0-9_])(?:vas|v_as)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Sd, QStringLiteral("(?:^|[^a-z0-9_])(?:sd|s_d)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Mms, QStringLiteral("(?:^|[^a-z0-9_])(?:mms|m_ms)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Mmd, QStringLiteral("(?:^|[^a-z0-9_])(?:mmd|m_md)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Cms, QStringLiteral("(?:^|[^a-z0-9_])(?:cms|c_ms)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Rms, QStringLiteral("(?:^|[^a-z0-9_])(?:rms|r_ms)(?=$|[^a-z0-9_])"), 10);
        add(SpecKind::BL, QStringLiteral("(?:^|[^a-z0-9_])(?:bl|b\\s*\\*\\s*l|bxl)(?=$|[^a-z0-9_])"), 15);
        add(SpecKind::Re, QStringLiteral("(?:^|[^a-z0-9_])(?:re|r_e|rdc|r_dc|dcr)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Le, QStringLiteral("(?:^|[^a-z0-9_])(?:le|l_e|l1k)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Znom, QStringLiteral("(?:^|[^a-z0-9_])(?:znom|z_nom|zn|impedance)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Xmax, QStringLiteral("(?:^|[^a-z0-9_])(?:xmax|x_max|x-max)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Xlim, QStringLiteral("(?:^|[^a-z0-9_])(?:xlim|x_lim|xmech|x_mech)(?=$|[^a-z0-9_])"), 16);
        add(SpecKind::Vd, QStringLiteral("(?:^|[^a-z0-9_])(?:vd|v_d)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Pe, QStringLiteral("(?:^|[^a-z0-9_])(?:pe|p_e|pmax)(?=$|[^a-z0-9_])"), 13);
        add(SpecKind::Dd, QStringLiteral("(?:^|[^a-z0-9_])(?:dd|d_d)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Dia, QStringLiteral("(?:^|[^a-z0-9_])(?:dia)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Hc, QStringLiteral("(?:^|[^a-z0-9_])(?:hc|h_c)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Hg, QStringLiteral("(?:^|[^a-z0-9_])(?:hg|h_g)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::Vcd, QStringLiteral("(?:^|[^a-z0-9_])(?:vcd)(?=$|[^a-z0-9_])"), 14);
        add(SpecKind::No, QStringLiteral("(?:^|[^a-z0-9_])(?:no)(?=$|[^a-z0-9_])"), 8);
        return r;
    }();
    return rules;
}

struct RuleMatch {
    SpecKind kind = SpecKind::None;
    int start = -1;
    int end = -1;
    int priority = 0;
};

// Finds all non-overlapping parameter label matches in a line, preferring higher priority and earlier position.
std::vector<RuleMatch> findSpecMatches(const QString &text) {
    std::vector<RuleMatch> all;
    for (const auto &rule : specRules()) {
        auto it = rule.regex.globalMatch(text);
        while (it.hasNext()) {
            auto m = it.next();
            int s = m.capturedStart();
            int e = m.capturedEnd();
            // Trim leading non-alnum boundary char matched by (?:^|[^a-z0-9_])
            while (s < e && !text[s].isLetterOrNumber()) ++s;
            if (s >= e) continue;

            // Context guard for "spl" as a unit suffix ("82.2 dB SPL") vs a label
            if (rule.kind == SpecKind::SPL) {
                QString matched = text.mid(s, e - s).toLower();
                QString before = text.left(s).toLower();
                if (matched == QStringLiteral("spl") &&
                    before.contains(QRegularExpression(QStringLiteral("\\bdb\\s*$")))) {
                    continue;
                }
            }
            // Context guard for "rms" as power rating ("300 W RMS" / "RMS Power") vs mechanical Rms
            if (rule.kind == SpecKind::Rms) {
                QString before = text.left(s).toLower();
                QString after = text.mid(e).toLower();
                if (before.contains(QRegularExpression(QStringLiteral("(?:\\bw|\\bwatt|\\bwatts|power|handling|rating)\\s*$"))) ||
                    after.contains(QRegularExpression(QStringLiteral("^\\s*(?:power|handling|watts?|w\\b)")))) {
                    continue;
                }
            }
            // Context guard for "no" (avoid "Model No.", "Part No.", "No data", etc.)
            if (rule.kind == SpecKind::No) {
                QString exact = text.mid(s, e - s);
                QString before = text.left(s).toLower();
                if (before.contains(QRegularExpression(QStringLiteral("(?:part|model|item|serial|order|catalog|cat|stock)\\s*$"))))
                    continue;
                // Avoid generic English "No" capitalized unless it's "no" or "n0" or followed by ':' / '=' / '%'
                if (exact == QStringLiteral("No")) {
                    QString after = text.mid(e).trimmed();
                    if (!after.startsWith(':') && !after.startsWith('=') && !after.contains('%')) continue;
                }
            }
            all.push_back({rule.kind, s, e, rule.priority});
        }
    }

    // Sort by priority descending, then length descending, then start ascending
    std::sort(all.begin(), all.end(), [](const RuleMatch &a, const RuleMatch &b) {
        if (a.priority != b.priority) return a.priority > b.priority;
        if ((a.end - a.start) != (b.end - b.start)) return (a.end - a.start) > (b.end - b.start);
        return a.start < b.start;
    });

    std::vector<RuleMatch> chosen;
    for (const auto &cand : all) {
        bool overlaps = false;
        for (const auto &c : chosen) {
            if (!(cand.end <= c.start || cand.start >= c.end)) {
                overlaps = true;
                break;
            }
        }
        if (!overlaps) chosen.push_back(cand);
    }

    std::sort(chosen.begin(), chosen.end(), [](const RuleMatch &a, const RuleMatch &b) {
        return a.start < b.start;
    });
    return chosen;
}

double parseFlexibleNumber(const QString &numStr, bool *ok = nullptr) {
    if (ok) *ok = false;
    QString s = numStr.trimmed();
    if (s.isEmpty()) return 0.0;

    // Handle "3.2 x 10^-4" or "3.2 * 10-4"
    QRegularExpression sciRe(QStringLiteral("^([+-]?\\d+(?:[.,]\\d+)?)\\s*[x*]\\s*10\\s*\\^?\\s*([+-]?\\d+)$"),
                             QRegularExpression::CaseInsensitiveOption);
    auto sm = sciRe.match(s);
    if (sm.hasMatch()) {
        bool okM = false, okE = false;
        double mant = parseFlexibleNumber(sm.captured(1), &okM);
        int exp = sm.captured(2).toInt(&okE);
        if (okM && okE) {
            double v = mant * std::pow(10.0, exp);
            if (std::isfinite(v)) {
                if (ok) *ok = true;
                return v;
            }
        }
    }

    // Normalize decimal/thousands separators:
    // If both '.' and ',' exist: whichever comes later is the decimal separator.
    int dot = s.lastIndexOf('.');
    int comma = s.lastIndexOf(',');
    if (dot >= 0 && comma >= 0) {
        if (dot > comma) s.remove(',');
        else { s.remove('.'); s.replace(',', '.'); }
    } else if (comma >= 0) {
        // Only comma(s): if exactly 1 comma and digits after != 3 OR starts with "0,", treat as decimal.
        int count = s.count(',');
        QString after = s.mid(comma + 1);
        QString before = s.left(comma);
        if (count == 1 && (after.size() != 3 || before == QStringLiteral("0") || before == QStringLiteral("+0") || before == QStringLiteral("-0"))) {
            s.replace(',', '.');
        } else if (count == 1 && after.size() == 3) {
            // Ambiguous e.g. "1,250" vs "1,250" (1.25). In speaker specs >999 usually has no leading 0.
            // If before is >= 1 and <= 999, treat "1,200" as thousands only if integer >= 1 and no unit expects tiny decimals;
            // we'll handle small-value plausibility in convertToSI, or default thousands removal when >= 1.
            s.remove(',');
        } else {
            s.remove(',');
        }
    }

    bool good = false;
    double v = s.toDouble(&good);
    if (good && std::isfinite(v)) {
        if (ok) *ok = true;
        return v;
    }
    return 0.0;
}

struct ValueToken {
    double number = 0.0;
    QString rawNumber;
    QString unit;
    bool found = false;
};

ValueToken extractFirstNumberAndUnit(const QString &segment) {
    ValueToken out;
    // Match optional scientific notation like "3.2 x 10^-4" or standard float "12.34" or "3.2e-4"
    static const QRegularExpression numRe(
        QStringLiteral("(?:^|[^a-z0-9.])([+-]?(?:\\d+(?:[.,]\\d+)*|[.,]\\d+)(?:\\s*[x*]\\s*10\\s*\\^?\\s*[+-]?\\d+|e[+-]?\\d+)?)"
                       "(?:\\s*(sq\\.?\\s*(?:cm|mm|in|ft|m)|cu\\.?\\s*(?:ft|in|cm|m)|[a-z0-9\\^\\*]+\\s*/\\s*[a-z0-9]+|[a-z0-9\\^/\"]+))?"),
        QRegularExpression::CaseInsensitiveOption);

    auto m = numRe.match(segment);
    if (!m.hasMatch()) return out;

    bool ok = false;
    double v = parseFlexibleNumber(m.captured(1), &ok);
    if (!ok) return out;

    out.found = true;
    out.number = v;
    out.rawNumber = m.captured(1).trimmed();
    out.unit = m.captured(2).trimmed().toLower();
    out.unit.remove('.');
    out.unit.replace(QRegularExpression(QStringLiteral("\\s+")), QStringLiteral(" "));
    return out;
}

QString compactUnit(QString u) {
    u = u.toLower().trimmed();
    u.remove('.');
    u.remove('^');
    u.remove(' ');
    return u;
}

bool convertAndValidate(SpecKind kind, double rawVal, const QString &rawUnit,
                        Param &outParam, double &outSI, bool &isPercentEfficiency) {
    isPercentEfficiency = false;
    QString u = compactUnit(rawUnit);
    if (rawVal <= 0.0) return false;

    auto accept = [&](Param p, double si, double minV, double maxV) -> bool {
        if (si < minV || si > maxV) return false;
        outParam = p;
        outSI = si;
        return true;
    };

    switch (kind) {
    case SpecKind::Fs: {
        double si = rawVal;
        if (u == "khz") si *= 1000.0;
        return accept(Param::Fs, si, 5.0, 25000.0);
    }
    case SpecKind::Znom: {
        if (u == "khz" || u == "hz" || u == "mm" || u == "w") return false;
        return accept(Param::Znom, rawVal, 0.5, 128.0);
    }
    case SpecKind::Re: {
        if (u == "khz" || u == "hz" || u == "mm" || u == "mh" || u == "w") return false;
        return accept(Param::Re, rawVal, 0.2, 128.0);
    }
    case SpecKind::Qms:
        return accept(Param::Qms, rawVal, 0.2, 50.0);
    case SpecKind::Qes:
        return accept(Param::Qes, rawVal, 0.03, 10.0);
    case SpecKind::Qts:
        return accept(Param::Qts, rawVal, 0.03, 10.0);
    case SpecKind::Vas: {
        double si = rawVal;
        if (u == "m3") si = rawVal;
        else if (u == "l" || u == "liter" || u == "liters" || u == "litre" || u == "litres" || u == "dm3") si = rawVal * 0.001;
        else if (u == "ft3" || u == "cuft" || u == "cf" || u == "ft") si = rawVal / 35.3147; // OCR sometimes drops superscript ³ on ft³
        else if (u == "in3" || u == "cuin" || u == "in") si = rawVal / 61023.744;
        else if (u == "cm3" || u == "cc" || u == "ml") si = rawVal * 1e-6;
        else {
            // Default unit when missing: Liters (most datasheets), unless explicitly tiny (<0.05 -> could be m3 or tiny tweeter L, prefer L if >=0.05)
            si = (rawVal < 0.02) ? rawVal : rawVal * 0.001;
        }
        return accept(Param::Vas, si, 1e-5, 10.0);
    }
    case SpecKind::Sd: {
        double si = rawVal;
        if (u == "m2" || u == "sqm") si = rawVal;
        else if (u == "cm2" || u == "sqcm" || u == "cm") si = rawVal * 1e-4;
        else if (u == "mm2" || u == "sqmm" || u == "mm") si = rawVal * 1e-6;
        else if (u == "in2" || u == "sqin" || u == "in") si = rawVal / 1550.0;
        else if (u == "ft2" || u == "sqft" || u == "ft") si = rawVal / 10.7639;
        else {
            si = (rawVal > 2.0) ? rawVal * 1e-4 : rawVal;
        }
        return accept(Param::Sd, si, 1e-4, 1.0);
    }
    case SpecKind::Mms:
    case SpecKind::Mmd: {
        double si = rawVal;
        if (u == "kg") si = rawVal;
        else if (u == "g" || u == "gr" || u == "gram" || u == "grams" || u == "gm") si = rawVal * 0.001;
        else if (u == "mg") si = rawVal * 1e-6;
        else if (u == "oz") si = rawVal * 0.0283495;
        else si = (rawVal >= 0.3) ? rawVal * 0.001 : rawVal;
        return accept(Param::Mms, si, 1e-5, 5.0);
    }
    case SpecKind::Cms: {
        double si = rawVal;
        if (u == "m/n") si = rawVal;
        else if (u == "mm/n" || u == "mmn") si = rawVal * 0.001;
        else if (u == "um/n" || u == "umn" || u == "micron/n") si = rawVal * 1e-6;
        else if (u == "cm/n") si = rawVal * 0.01;
        else {
            if (rawVal >= 20.0) si = rawVal * 1e-6;       // um/N
            else if (rawVal >= 0.02) si = rawVal * 0.001; // mm/N
            else si = rawVal;                             // m/N
        }
        return accept(Param::Cms, si, 1e-6, 0.05);
    }
    case SpecKind::Rms: {
        if (u == "w" || u == "watt" || u == "watts" || u == "kw") return false;
        return accept(Param::Rms, rawVal, 0.01, 200.0);
    }
    case SpecKind::BL:
        return accept(Param::BL, rawVal, 0.1, 150.0);
    case SpecKind::Le: {
        double si = rawVal;
        if (u == "h" || u == "henry") si = rawVal;
        else if (u == "mh") si = rawVal * 0.001;
        else if (u == "uh") si = rawVal * 1e-6;
        else si = (rawVal >= 0.03) ? rawVal * 0.001 : rawVal;
        return accept(Param::Le, si, 1e-6, 0.1);
    }
    case SpecKind::Xmax:
    case SpecKind::Xlim: {
        double si = rawVal;
        if (u == "m") si = rawVal;
        else if (u == "cm") si = rawVal * 0.01;
        else if (u == "in" || u == "\"" || u == "inch" || u == "inches") si = rawVal * 0.0254;
        else if (u == "mm") si = rawVal * 0.001;
        else si = (rawVal >= 0.15) ? rawVal * 0.001 : rawVal;
        Param p = (kind == SpecKind::Xlim) ? Param::Xlim : Param::Xmax;
        return accept(p, si, 1e-4, 0.25);
    }
    case SpecKind::Vd: {
        double si = rawVal;
        if (u == "m3") si = rawVal;
        else if (u == "l" || u == "dm3") si = rawVal * 0.001;
        else if (u == "cm3" || u == "cc") si = rawVal * 1e-6;
        else if (u == "in3" || u == "cuin") si = rawVal / 61023.744;
        else si = (rawVal >= 1.0) ? rawVal * 1e-6 : rawVal * 0.001;
        return accept(Param::Vd, si, 1e-7, 0.1);
    }
    case SpecKind::Pe:
    case SpecKind::PePeak: {
        double si = rawVal;
        if (u == "kw") si *= 1000.0;
        else if (!u.isEmpty() && u != "w" && u != "watt" && u != "watts" && u != "rms" && u != "aes") return false;
        return accept(Param::Pe, si, 1.0, 25000.0);
    }
    case SpecKind::SPL:
    case SpecKind::USPL:
    case SpecKind::SPLmax: {
        if (!u.isEmpty() && u != "db" && u != "dbspl") return false;
        Param p = (kind == SpecKind::USPL) ? Param::USPL : (kind == SpecKind::SPLmax ? Param::SPLmax : Param::SPL);
        return accept(p, rawVal, 50.0, 150.0);
    }
    case SpecKind::Dd:
    case SpecKind::Dia:
    case SpecKind::Hc:
    case SpecKind::Hg:
    case SpecKind::Vcd: {
        double si = rawVal;
        if (u == "m") si = rawVal;
        else if (u == "cm") si = rawVal * 0.01;
        else if (u == "in" || u == "\"" || u == "inch" || u == "inches") si = rawVal * 0.0254;
        else if (u == "mm") si = rawVal * 0.001;
        else {
            if (kind == SpecKind::Dia && rawVal <= 24.0) si = rawVal * 0.0254; // e.g. "12" inch nominal
            else if (kind == SpecKind::Dd && rawVal >= 4.0 && rawVal <= 60.0) si = rawVal * 0.01; // cm common for piston dia
            else si = rawVal * 0.001; // mm
        }
        Param p = (kind == SpecKind::Dd) ? Param::Dd
                : (kind == SpecKind::Dia) ? Param::Dia
                : (kind == SpecKind::Hc) ? Param::Hc
                : (kind == SpecKind::Hg) ? Param::Hg : Param::Vcd;
        return accept(p, si, 0.0005, 1.5);
    }
    case SpecKind::No: {
        double si = rawVal;
        if (u == "%") {
            si = rawVal * 0.01;
            isPercentEfficiency = true;
        } else if (rawVal > 0.25) {
            // Without '%', efficiency > 0.25 must mean percentage (e.g. 0.56 or 1.8 %)
            si = rawVal * 0.01;
        }
        return accept(Param::no, si, 1e-5, 0.5);
    }
    case SpecKind::NumVC: {
        int n = int(std::llround(rawVal));
        if (n < 1 || n > 8) return false;
        outParam = Param::NumVC;
        outSI = double(n);
        return true;
    }
    case SpecKind::EBP:
        return accept(Param::EBP, rawVal, 5.0, 500.0);
    default:
        return false;
    }
}

struct RowCell {
    QString raw;
    QString norm;
    double x = 0.0;
    double width = 0.0;
    double cx() const { return x + width * 0.5; }
};

struct VisualRow {
    double y = 0.0;
    double height = 0.0;
    std::vector<RowCell> cells;
    QString joinedText() const {
        QString out;
        for (const auto &c : cells) {
            if (!out.isEmpty()) out += QStringLiteral("  ");
            out += c.raw;
        }
        return out;
    }
};

std::vector<VisualRow> buildVisualRows(const std::vector<OcrLine> &lines) {
    std::vector<OcrLine> sorted = lines;
    std::sort(sorted.begin(), sorted.end(), [](const OcrLine &a, const OcrLine &b) {
        return (a.y + a.height * 0.5) < (b.y + b.height * 0.5);
    });

    std::vector<VisualRow> rows;
    for (const auto &l : sorted) {
        if (l.text.trimmed().isEmpty()) continue;
        double cy = l.y + l.height * 0.5;
        bool placed = false;
        for (auto &row : rows) {
            double rcy = row.y + row.height * 0.5;
            double tol = std::max(0.008, 0.55 * std::max(row.height, l.height));
            if (std::abs(cy - rcy) <= tol) {
                row.cells.push_back({l.text.trimmed(), normalizeText(l.text), l.x, l.width});
                row.height = std::max(row.height, l.height);
                placed = true;
                break;
            }
        }
        if (!placed) {
            VisualRow row;
            row.y = l.y;
            row.height = l.height;
            row.cells.push_back({l.text.trimmed(), normalizeText(l.text), l.x, l.width});
            rows.push_back(std::move(row));
        }
    }

    for (auto &row : rows) {
        std::sort(row.cells.begin(), row.cells.end(), [](const RowCell &a, const RowCell &b) {
            return a.x < b.x;
        });
    }
    std::sort(rows.begin(), rows.end(), [](const VisualRow &a, const VisualRow &b) {
        return a.y < b.y;
    });
    return rows;
}

bool looksLikeGenericHeader(const QString &text) {
    QString low = text.toLower();
    static const QStringList kSkip = {
        QStringLiteral("thiele"), QStringLiteral("small"), QStringLiteral("parameter"),
        QStringLiteral("specification"), QStringLiteral("datasheet"), QStringLiteral("data sheet"),
        QStringLiteral("technical"), QStringLiteral("electrical"), QStringLiteral("mechanical"),
        QStringLiteral("driver"), QStringLiteral("features"), QStringLiteral("overview"),
        QStringLiteral("summary"), QStringLiteral("ts "), QStringLiteral("t/s ")
    };
    for (const auto &k : kSkip)
        if (low.contains(k)) return true;
    return false;
}

} // namespace

QString ParseResult::suggestedProjectName(const QString &fallback) const {
    QString b = brand.trimmed();
    QString m = model.trimmed();
    QString name;
    if (!b.isEmpty() && !m.isEmpty()) {
        name = m.startsWith(b, Qt::CaseInsensitive) ? m : (b + " " + m);
    } else if (!m.isEmpty()) {
        name = m;
    } else if (!b.isEmpty()) {
        name = b;
    } else {
        name = fallback;
    }
    // Strip filename-invalid characters (WinISD rule 0x4506f0)
    for (QChar ch : QStringLiteral("\"*/:<>?\\|")) name.replace(ch, ' ');
    name = name.simplified();
    return name.isEmpty() ? fallback : name;
}

ParseResult parseTSParameters(const std::vector<OcrLine> &lines,
                              const wisd::Air &air,
                              const QString &sourceNameHint) {
    ParseResult res{Driver(air), {}, {}, {}, {}, {}, {}};

    std::vector<VisualRow> rows = buildVisualRows(lines);
    QStringList rawLines;
    for (const auto &r : rows) rawLines << r.joinedText();
    res.rawOcrText = rawLines.join(QChar('\n'));

    // Track best candidate per Param (with priority so primary specs like Pe/Mms/SPL win over Peak/Mmd)
    struct Candidate {
        double si = 0.0;
        int priority = -1;
        QString raw;
        QString unit;
    };
    std::map<Param, Candidate> found;

    auto recordCandidate = [&](SpecKind kind, int prio, double rawVal, const QString &rawNum, const QString &rawUnit) {
        Param p = Param::ParamCount;
        double si = 0.0;
        bool isPct = false;
        if (!convertAndValidate(kind, rawVal, rawUnit, p, si, isPct)) return;
        // Prefer Mms over Mmd, Pe over PePeak, primary SPL over USPL/SPLmax (separate Params anyway)
        int effPrio = prio;
        if (kind == SpecKind::PePeak) effPrio -= 10;
        if (kind == SpecKind::Mmd) effPrio -= 5;
        auto it = found.find(p);
        if (it == found.end() || effPrio > it->second.priority) {
            found[p] = {si, effPrio, rawNum, rawUnit};
        }
    };

    int firstSpecRowIdx = -1;

    // 1) Parse explicit metadata (Brand, Model, Manufacturer) and DVC hints
    for (size_t ri = 0; ri < rows.size(); ++ri) {
        QString normRow = normalizeText(rows[ri].joinedText());

        auto grabMeta = [&](const QString &key, QString &dst) {
            if (!dst.isEmpty()) return;
            QRegularExpression re(QStringLiteral("(?:^|\\b)%1\\s*[:=]\\s*(.+)$").arg(key),
                                  QRegularExpression::CaseInsensitiveOption);
            auto m = re.match(normRow);
            if (m.hasMatch()) dst = m.captured(1).trimmed();
        };
        grabMeta(QStringLiteral("manufacturer"), res.manufacturer);
        grabMeta(QStringLiteral("brand"), res.brand);
        grabMeta(QStringLiteral("model"), res.model);
        grabMeta(QStringLiteral("part\\s*(?:#|no\\.?|number)"), res.model);

        if (normRow.contains(QRegularExpression(QStringLiteral("\\b(?:dual\\s+\\d+|dvc|2\\s*x\\s*\\d+\\s*ohm|\\d\\s*\\+\\s*\\d\\s*ohm)\\b"),
                                                QRegularExpression::CaseInsensitiveOption))) {
            if (res.driver.numVC == 1) res.driver.numVC = 2;
        }
    }

    // 2) Row-by-row parameter extraction (handles both inline text & multi-cell table rows)
    std::vector<std::vector<bool>> rowCellConsumed(rows.size());
    struct UnmatchedLabel {
        size_t ri = 0;
        size_t ci = 0;
        SpecKind kind = SpecKind::None;
        int priority = 0;
    };
    std::vector<UnmatchedLabel> unmatchedLabels;

    for (size_t ri = 0; ri < rows.size(); ++ri) {
        const auto &row = rows[ri];

        // First scan each cell individually + across adjacent cells in the row
        auto &cellConsumed = rowCellConsumed[ri];
        cellConsumed.assign(row.cells.size(), false);
        bool rowHadSpec = false;

        for (size_t ci = 0; ci < row.cells.size(); ++ci) {
            if (cellConsumed[ci]) continue;
            bool saw283 = false, saw1W = false;
            QString cleaned = stripTestConditions(row.cells[ci].norm, &saw283, &saw1W);
            auto matches = findSpecMatches(cleaned);
            if (matches.empty()) continue;

            rowHadSpec = true;
            if (firstSpecRowIdx < 0) firstSpecRowIdx = int(ri);

            for (size_t mi = 0; mi < matches.size(); ++mi) {
                const auto &m = matches[mi];
                SpecKind kind = m.kind;
                if (kind == SpecKind::SPL && saw283 && !saw1W) kind = SpecKind::USPL;

                int sliceEnd = (mi + 1 < matches.size()) ? matches[mi + 1].start : cleaned.length();
                QString tail = cleaned.mid(m.end, sliceEnd - m.end).trimmed();

                ValueToken tok = extractFirstNumberAndUnit(tail);
                if (tok.found) {
                    // Check if the next cell is a standalone unit token (e.g. [Fs] [32.5] [Hz])
                    if (tok.unit.isEmpty() && mi + 1 == matches.size() && ci + 1 < row.cells.size()) {
                        QString nextCell = stripTestConditions(row.cells[ci + 1].norm);
                        if (findSpecMatches(nextCell).empty() && !extractFirstNumberAndUnit(nextCell).found) {
                            tok.unit = nextCell;
                            cellConsumed[ci + 1] = true;
                        }
                    }
                    recordCandidate(kind, m.priority + 10, tok.number, tok.rawNumber, tok.unit);
                    cellConsumed[ci] = true;
                    continue;
                }

                // No value inside this cell after the label: look at subsequent cells on the same row
                bool matchedOnRow = false;
                if (mi + 1 == matches.size()) {
                    for (size_t ni = ci + 1; ni < row.cells.size(); ++ni) {
                        bool n283 = false, n1w = false;
                        QString nextNorm = stripTestConditions(row.cells[ni].norm, &n283, &n1w);
                        if (n283 && !n1w && kind == SpecKind::SPL) kind = SpecKind::USPL;
                        if (nextNorm == QStringLiteral("=") || nextNorm == QStringLiteral(":")) continue;

                        auto nextMatches = findSpecMatches(nextNorm);
                        if (!nextMatches.empty()) {
                            // If next cell is just the symbol/alias of the SAME parameter (e.g. "Resonant Frequency" | "Fs" | "32 Hz"),
                            // absorb it and keep scanning!
                            if (nextMatches.size() == 1 && nextMatches[0].kind == kind && !extractFirstNumberAndUnit(nextNorm).found) {
                                cellConsumed[ni] = true;
                                continue;
                            }
                            // Also handle cell like "(Fs)" where the next cell is the same kind and has a value
                            if (nextMatches.size() == 1 && nextMatches[0].kind == kind) {
                                ValueToken ntok = extractFirstNumberAndUnit(nextNorm.mid(nextMatches[0].end));
                                if (ntok.found) {
                                    recordCandidate(kind, m.priority + 10, ntok.number, ntok.rawNumber, ntok.unit);
                                    cellConsumed[ni] = true;
                                    matchedOnRow = true;
                                }
                            }
                            break; // Hit a different parameter on the same row
                        }

                        ValueToken ntok = extractFirstNumberAndUnit(nextNorm);
                        if (ntok.found) {
                            if (ntok.unit.isEmpty() && ni + 1 < row.cells.size()) {
                                QString unitCand = stripTestConditions(row.cells[ni + 1].norm);
                                if (findSpecMatches(unitCand).empty() && !extractFirstNumberAndUnit(unitCand).found) {
                                    ntok.unit = unitCand;
                                    cellConsumed[ni + 1] = true;
                                }
                            }
                            recordCandidate(kind, m.priority + 10, ntok.number, ntok.rawNumber, ntok.unit);
                            cellConsumed[ni] = true;
                            matchedOnRow = true;
                            break;
                        }
                    }
                }
                if (!matchedOnRow && mi + 1 == matches.size()) {
                    cellConsumed[ci] = true;
                    unmatchedLabels.push_back({ri, ci, kind, m.priority + 5});
                }
            }
        }

        // Fallback on joined row text if a label + value spanned tight cells with custom punctuation
        if (!rowHadSpec) {
            bool saw283 = false, saw1W = false;
            QString joined = stripTestConditions(normalizeText(row.joinedText()), &saw283, &saw1W);
            auto matches = findSpecMatches(joined);
            if (!matches.empty()) {
                if (firstSpecRowIdx < 0) firstSpecRowIdx = int(ri);
                for (size_t mi = 0; mi < matches.size(); ++mi) {
                    SpecKind kind = matches[mi].kind;
                    if (kind == SpecKind::SPL && saw283 && !saw1W) kind = SpecKind::USPL;
                    int sliceEnd = (mi + 1 < matches.size()) ? matches[mi + 1].start : joined.length();
                    ValueToken tok = extractFirstNumberAndUnit(joined.mid(matches[mi].end, sliceEnd - matches[mi].end));
                    if (tok.found) recordCandidate(kind, matches[mi].priority, tok.number, tok.rawNumber, tok.unit);
                }
            }
        }
    }

    // 3) Stacked header-over-value rows (e.g., Row i: "Fs  Qts  Vas", Row i+1: "32 Hz  0.40  85 L")
    for (size_t ri = 0; ri + 1 < rows.size(); ++ri) {
        const auto &top = rows[ri];
        const auto &bot = rows[ri + 1];
        if (top.cells.size() < 2 || bot.cells.empty()) continue;

        bool topHasOnlyLabels = true;
        std::vector<std::pair<size_t, SpecKind>> topLabels;
        for (size_t ci = 0; ci < top.cells.size(); ++ci) {
            bool saw283 = false, saw1W = false;
            QString c = stripTestConditions(top.cells[ci].norm, &saw283, &saw1W);
            auto ms = findSpecMatches(c);
            if (ms.size() == 1 && !extractFirstNumberAndUnit(c).found) {
                SpecKind k = ms[0].kind;
                if (k == SpecKind::SPL && saw283 && !saw1W) k = SpecKind::USPL;
                topLabels.push_back({ci, k});
            } else if (extractFirstNumberAndUnit(c).found) {
                topHasOnlyLabels = false;
                break;
            }
        }
        if (!topHasOnlyLabels || topLabels.size() < 2) continue;

        bool botHasValues = false;
        for (const auto &bc : bot.cells) {
            if (findSpecMatches(bc.norm).empty() && extractFirstNumberAndUnit(bc.norm).found) {
                botHasValues = true;
                break;
            }
        }
        if (!botHasValues) continue;

        for (const auto &[ci, kind] : topLabels) {
            double lcx = top.cells[ci].cx();
            double bestDist = 0.18;
            int bestIdx = -1;
            for (size_t bi = 0; bi < bot.cells.size(); ++bi) {
                if (!findSpecMatches(bot.cells[bi].norm).empty()) continue;
                double d = std::abs(bot.cells[bi].cx() - lcx);
                if (d < bestDist) {
                    bestDist = d;
                    bestIdx = int(bi);
                }
            }
            if (bestIdx >= 0) {
                ValueToken tok = extractFirstNumberAndUnit(bot.cells[size_t(bestIdx)].norm);
                if (tok.found) {
                    recordCandidate(kind, 18, tok.number, tok.rawNumber, tok.unit);
                    rowCellConsumed[ri + 1][size_t(bestIdx)] = true;
                }
            }
        }
    }

    // 3b) Tall table rows where a centered label sits vertically between 2 stacked value lines
    //     (e.g. "0.429 ft³" above and "12.15 litres" below "Equivalent Compliance (Vas):")
    for (const auto &ul : unmatchedLabels) {
        const auto &lRow = rows[ul.ri];
        const auto &lCell = lRow.cells[ul.ci];
        double lcy = lRow.y + lRow.height * 0.5;
        double maxDy = std::max(0.06, 2.5 * lRow.height);

        for (int delta : {1, -1}) {
            int nrInt = int(ul.ri) + delta;
            if (nrInt < 0 || nrInt >= int(rows.size())) continue;
            size_t nr = size_t(nrInt);
            const auto &vRow = rows[nr];
            double vcy = vRow.y + vRow.height * 0.5;
            if (std::abs(vcy - lcy) > maxDy) continue;

            // Only borrow from rows that do not have their own parameter labels
            bool neighborHasLabel = false;
            for (const auto &c : vRow.cells) {
                if (!findSpecMatches(stripTestConditions(c.norm)).empty()) {
                    neighborHasLabel = true;
                    break;
                }
            }
            if (neighborHasLabel) continue;

            for (size_t vi = 0; vi < vRow.cells.size(); ++vi) {
                if (rowCellConsumed[nr][vi]) continue;
                const auto &vc = vRow.cells[vi];
                if (vc.x + vc.width < lCell.x + lCell.width * 0.5) continue;
                QString cleanedVal = stripTestConditions(vc.norm);
                ValueToken tok = extractFirstNumberAndUnit(cleanedVal);
                if (tok.found) {
                    int bonus = tok.unit.isEmpty() ? 0 : 3;
                    recordCandidate(ul.kind, ul.priority + bonus, tok.number, tok.rawNumber, tok.unit);
                    rowCellConsumed[nr][vi] = true;
                    break;
                }
            }
        }
    }

    // 4) Infer Brand/Model from header rows above the first parameter row if still missing
    if (res.brand.isEmpty() && res.model.isEmpty()) {
        int limit = (firstSpecRowIdx > 0) ? std::min(firstSpecRowIdx, 4) : std::min(int(rows.size()), 3);
        for (int ri = 0; ri < limit; ++ri) {
            QString cand = rows[size_t(ri)].joinedText().trimmed();
            if (cand.size() < 3 || cand.size() > 80) continue;
            if (looksLikeGenericHeader(cand)) continue;
            if (!findSpecMatches(normalizeText(cand)).empty()) continue;
            if (cand.contains(QRegularExpression(QStringLiteral("^\\d+(?:[.,]\\d+)?\\s*(?:hz|ohm|w|db|mm)?$"),
                                                 QRegularExpression::CaseInsensitiveOption)))
                continue;
            int sp = cand.indexOf(' ');
            if (sp > 0) {
                res.brand = cand.left(sp).trimmed();
                res.model = cand.mid(sp + 1).trimmed();
            } else {
                res.model = cand;
            }
            break;
        }
    }

    // Fallback to sourceNameHint (e.g. image filename) if still empty
    if (res.brand.isEmpty() && res.model.isEmpty() && !sourceNameHint.trimmed().isEmpty()) {
        QString clean = sourceNameHint.trimmed();
        int sp = clean.indexOf(' ');
        if (sp > 0) {
            res.brand = clean.left(sp).trimmed();
            res.model = clean.mid(sp + 1).trimmed();
        } else {
            res.model = clean;
        }
    }

    // 5) Populate Driver object
    Driver &d = res.driver;
    d.brand = res.brand.toLatin1().toStdString();
    d.model = res.model.toLatin1().toStdString();
    d.manufacturer = (res.manufacturer.isEmpty() ? res.brand : res.manufacturer).toLatin1().toStdString();
    d.comment = "Imported from image OCR";

    for (const auto &[param, cand] : found) {
        if (param == Param::NumVC) {
            d.numVC = int(std::llround(cand.si));
        } else {
            d.enter(param, cand.si);
        }
        res.extractedFields.push_back({param, cand.si, cand.raw, cand.unit});
    }

    // Derive SPL (1W/1m) from USPL (2.83V/1m) if only 2.83V sensitivity was provided
    if (d[Param::USPL] > 0.0 && d[Param::SPL] <= 0.0) {
        double r = (d[Param::Re] > 0.0) ? d[Param::Re] : d[Param::Znom];
        if (r > 0.0) {
            double spl1w = d[Param::USPL] - 10.0 * std::log10(8.0089 / r);
            d[Param::SPL] = spl1w;
            d.setStatus(Param::SPL, wisd::Status::Calculated);
        }
    }

    // Fill all derivable TS parameters using WinISD's native solver
    d.calculateUnknowns(air);
    d.checkIntegrity();

    if (d[Param::Fs] <= 0.0) res.warnings << QStringLiteral("Missing Fs (resonant frequency).");
    if (d[Param::Vas] <= 0.0) res.warnings << QStringLiteral("Missing Vas (equivalent compliance volume) or Cms + Sd.");
    if (d[Param::Qts] <= 0.0) res.warnings << QStringLiteral("Missing Qts (or Qes + Qms).");

    return res;
}

ParseResult parseTSParametersFromText(const QString &text,
                                      const wisd::Air &air,
                                      const QString &sourceNameHint) {
    std::vector<OcrLine> lines;
    const QStringList raw = text.split(QRegularExpression(QStringLiteral("\r?\n")));
    int n = std::max(1, int(raw.size()));
    for (int i = 0; i < raw.size(); ++i) {
        QString t = raw[i].trimmed();
        if (t.isEmpty()) continue;
        OcrLine l;
        l.text = t;
        l.x = 0.05;
        l.y = double(i) / double(n);
        l.width = 0.9;
        l.height = 0.8 / double(n);
        l.confidence = 1.0f;
        lines.push_back(std::move(l));
    }
    return parseTSParameters(lines, air, sourceNameHint);
}

} // namespace wisd::ocr

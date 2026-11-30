#include "projectdoc.h"
#include "appenv.h"
#include <sstream>

using namespace wisd;

OpenProject::OpenProject() : driver(AppEnv::get().air) {}

void OpenProject::syncDriver() {
    DriverParams &d = p.driver;
    d.Fs = driver[Fs]; d.Pe = driver[Pe]; d.Re = driver[Re]; d.Le = driver[Le]; d.BL = driver[BL];
    d.Xmax = driver[Xmax]; d.Qms = driver[Qms]; d.Qes = driver[Qes]; d.Qts = driver[Qts]; d.Sd = driver[Sd];
    d.Vas = driver[Vas]; d.alfaVC = driver[alfaVC]; d.Mms = driver[Mms]; d.Cms = driver[Cms];
    d.Rms = driver[Rms]; d.Znom = driver[Znom]; d.numVC = driver.numVC;
    // [Driver] section body as the driver object writes it (0x453920)
    std::istringstream in(driver.toWdrText());
    std::string line, body;
    while (std::getline(in, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty() || line[0] == '[') continue;
        body += line + "\n";
    }
    p.driverIni = body;
}

FilterProjectInfo OpenProject::filterInfo() const {
    FilterProjectInfo i;
    i.boxType = int(p.box.type);
    i.driverB8 = driver[Qts];
    i.box20 = p.box.currFsc;
    return i;
}

void OpenProject::syncFilters() {
    const FilterList *fl = &filters;
    p.filters.response = [fl](double f) { return chainResponse(*fl, f); };
    p.filters.groupDelay = [fl](double f) { return chainGroupDelay(*fl, f); };
    p.filters.saved.clear();
    for (auto &kv : saveFilterSection(filters)) {
        // keys: Count, filter<i>type, filter<i>params
        const std::string &k = kv.first;
        if (k.rfind("filter", 0) != 0) continue;
        size_t i = 6;
        while (i < k.size() && isdigit(uchar(k[i]))) ++i;
        size_t idx = std::stoul(k.substr(6, i - 6));
        if (p.filters.saved.size() <= idx) p.filters.saved.resize(idx + 1);
        if (k.substr(i) == "type") p.filters.saved[idx].first = std::stoi(kv.second);
        else p.filters.saved[idx].second = kv.second;
    }
}

bool OpenProject::load(const QString &path) {
    if (!p.load(path.toStdString())) return false;
    driver.fromWdrText("[Driver]\n" + p.driverIni, AppEnv::get().air);
    std::vector<std::pair<int, std::string>> saved = p.filters.saved;
    filters = loadFilterSection([&saved](const std::string &key, const std::string &def) -> std::string {
        if (key == "Count") return std::to_string(saved.size());
        if (key.rfind("filter", 0) != 0) return def;
        size_t i = 6;
        while (i < key.size() && isdigit(uchar(key[i]))) ++i;
        size_t idx = std::stoul(key.substr(6, i - 6));
        if (idx >= saved.size()) return def;
        return key.substr(i) == "type" ? std::to_string(saved[idx].first) : saved[idx].second;
    });
    syncDriver();
    syncFilters();
    p.modified = false;
    return true;
}

bool OpenProject::save(const QString &path) {
    syncDriver();
    syncFilters();
    if (!p.save(path.toStdString())) return false;
    p.fileName = path.toStdString();
    p.modified = false;
    return true;
}

Projects &Projects::get() {
    static Projects g;
    return g;
}

void Projects::add(std::unique_ptr<OpenProject> p) {
    OpenProject *raw = p.get();
    raw->syncDriver();
    raw->syncFilters();
    m_list.push_back(std::move(p));
    emit listChanged();
    setActive(raw);
}

void Projects::remove(OpenProject *p) {
    int i = indexOf(p);
    if (i < 0) return;
    m_list.erase(m_list.begin() + i);
    m_active = nullptr;
    if (!m_list.empty()) m_active = m_list[qMin<size_t>(i, m_list.size() - 1)].get();
    emit listChanged();
    emit activeChanged(m_active);
}

void Projects::setActive(OpenProject *p) {
    if (m_active == p) return;
    m_active = p;
    emit activeChanged(p);
}

OpenProject *Projects::byPath(const QString &path) const {
    for (auto &p : m_list)
        if (!path.isEmpty() && p->path() == path) return p.get();
    return nullptr;
}

int Projects::indexOf(const OpenProject *p) const {
    for (size_t i = 0; i < m_list.size(); ++i)
        if (m_list[i].get() == p) return int(i);
    return -1;
}

void Projects::touch(OpenProject *p, bool modified) {
    if (!p) return;
    if (modified) p->p.modified = true;
    p->syncDriver();
    p->syncFilters();
    emit projectChanged(p);
}

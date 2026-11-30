// Text .lfm (Lazarus form) parser. The forms in assets/forms were decoded from the
// binary TPF0 streams inside winisd.exe by tools/lfm_extract.py.
#pragma once
#include <QHash>
#include <QList>
#include <QString>
#include <QStringList>
#include <memory>
#include <vector>

struct LfmValue {
    enum Kind { Int, Float, Str, Ident, Bool, Set, List, Bin, Nil } kind = Nil;
    double num = 0;
    bool b = false;
    QString s;           // string, identifier, binary file reference
    QStringList items;   // set members or list items
    int toInt() const { return int(num); }
};

struct LfmNode {
    QString name, cls;
    QHash<QString, LfmValue> props;
    QStringList order;   // property order as in the file
    std::vector<std::unique_ptr<LfmNode>> kids;
    LfmNode *parent = nullptr;

    bool has(const QString &p) const { return props.contains(p); }
    int i(const QString &p, int def = 0) const;
    QString s(const QString &p, const QString &def = {}) const;
    bool b(const QString &p, bool def) const;
    QStringList set(const QString &p) const { return props.value(p).items; }
    LfmNode *find(const QString &name);
};

std::unique_ptr<LfmNode> parseLfm(const QString &text, QString *error = nullptr);
std::unique_ptr<LfmNode> loadLfm(const QString &formClass);   // from :/forms/<Class>.lfm

// TUnitHelper / TUnitPair (VMT 0x5ea120 / 0x5ea0ac): binds an edit to a value, with optional
// Entered/Calculated/Not-available status and a clickable unit label. The quantity of an edit
// is its LFM Tag; its unit choice is remembered per control name in unitindex.dat.
#pragma once
#include "../model/driver/units.h"
#include <QLabel>
#include <QLineEdit>
#include <QObject>
#include <QPointer>
#include <QString>
#include <functional>
#include <vector>

class LclForm;

namespace wisd {
UnitIndexFile &unitIndex();          // the program-wide unitindex.dat
void loadUnitIndex(const QString &settingsDir);
void saveUnitIndex();
int unitIndexFor(const QString &control);   // FUN_00451040
}

class UnitHelper : public QObject {
    Q_OBJECT
public:
    enum Kind { Float = 0, Int = 1, String = 2 };
    explicit UnitHelper(QObject *parent = nullptr) : QObject(parent) {}

    // 0x469ce0 (with status), 0x469d20 (no status), 0x469d50 (int), 0x469d80 (string)
    void bind(QLineEdit *e, double *v, char *status, QLabel *unitLabel);
    void bind(QLineEdit *e, double *v, QLabel *unitLabel = nullptr) { bind(e, v, nullptr, unitLabel); }
    void bindInt(QLineEdit *e, int *v);
    void bindString(QLineEdit *e, std::string *v);
    void clear() { m_pairs.clear(); }

    void refresh(bool force = false);       // 0x46a220: values -> edits (+ status colours)
    void readAll();                          // 0x469f80: edits -> values (modified edits become E/N)
    bool readOne(QLineEdit *e);              // value of one edit (OnExit of a single field)
    void updateUnitLabels();                 // 0x469ed0
    void updateUnitLabel(QLineEdit *e);      // 0x469c30
    // Label click: next unit for that edit's quantity, saved to unitindex.dat (lbl*Click handlers).
    void cycleUnit(QLineEdit *e);
    wisd::Quantity quantityOf(QLineEdit *e) const;

    std::function<void()> onEdited;
    std::function<void()> onRefreshed;
protected:
    bool eventFilter(QObject *o, QEvent *e) override;
public:          // after a value was taken from an edit (OnExit)

private:
    struct Pair {
        QPointer<QLineEdit> edit;
        void *value;
        Kind kind;
        char *status;
        QPointer<QLabel> label;
    };
    void read(Pair &p);
    std::vector<Pair> m_pairs;
};

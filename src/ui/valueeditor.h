// TfrmValueEditor (VMT 0x5d91e8, handlers 0x4525c0-0x4529b0, constructor 0x4525e0).
// Used by TframeProject's Q popup menus (miQlrClick 0x467660 ... miQiclffClick 0x467890):
// caption "Ql [rear]", "Qa [rear]", "Qp [rear]", "Qicl [interchamber]", "Ql [front]", "Qa [front]",
// "Qp [front]", "Qicl [interchamber]"; value = the box field (Qlr +0xc0, Qar +0x90, Qpr +0xd8,
// Qiclfr +0xa8, Qlf +0xb8, Qaf +0x88, Qpf +0xd0, Qiclfr +0xa8 again); minimum 0.1; on change the
// project is recalculated and replotted (FUN_00463e10).
//
// The original form is not modal: it edits the double in place, calls the change callback on every
// edit or drag, and closes on Enter, Esc or losing focus. There is no label on the form.
#pragma once
#include <QString>
#include <functional>

namespace ValueEditor {
// Blocking form of the original: `caption` = window caption (the menu's "Ql [rear]" text),
// `label` = the edit's tooltip/accessible name (the original form has no label; may be empty).
// `value` is changed live (clamped to >= 0.1, as every original caller passes 0.1).
// Returns true if the value changed.
bool edit(const QString &caption, const QString &label, double &value);

// Same, with the original constructor's arguments: minimum value and the change callback
// (0x4528d0 calls it after each accepted edit, and after each drag step).
bool edit(const QString &caption, const QString &label, double &value, double minValue,
          const std::function<void()> &onChange);
}

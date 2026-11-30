// TfrmOptions (VMT 0x5bab2c, handlers 0x447aa0-0x449010). Created once at program start and
// shown by TfrmMain.actOptionsExecute (0x447640). Control <-> Settings mapping: src/plot/NOTES.md §4.
#pragma once
#include "../plot/settings.h"
#include <functional>

class QWidget;

namespace OptionsDialog {
// Shows the form and waits. true = OK (Button2Click 0x447c20): edits copied into `s` and
// settings.ini saved (Settings::save); false = Cancel / Esc / closed.
// Quirks kept from the original: the form is created once and filled from the settings only then
// (FormCreate 0x448210), so a later open shows what the edits held when last closed, even after
// Cancel; the rms/peak/p-p labels write Settings.ExcursionScaling/VelocityScaling at once
// (not undone by Cancel); "Reset to Metric" rewrites unitindex.dat at once.
bool run(QWidget *parent, wisd::Settings &s);

// Called after "Reset to Metric" (Button3Click 0x447aa0) so the open project frame can refresh
// its unit helper (the original calls 0x46a220/0x469ed0 on TframeProject+0x724).
inline std::function<void()> onUnitsReset;

QWidget *window();   // for screenshots
}

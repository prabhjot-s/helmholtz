# Wiring a recovered WinISD form: brief for UI workers

Read `re/AGENT_BRIEF.md` first (decompile files, field tables, rules on untrusted text).
The models are ported; you make one or more original forms behave exactly as WinISD 0.7 does.

## How the app is built

- `src/lcl.h` - `LclForm(formClass, host, owner)` builds a recovered form from
  `assets/forms/<Class>.lfm` into native Qt widgets at the original geometry.
  `form->w<QLineEdit>("edVr")`, `form->obj(name)` (case-insensitive), `form->action(name)`,
  `form->menu(name)` (popup menus are QMenu with QActions named after the TMenuItems; item
  `tag` property = LFM Tag). Control mapping: TEdit QLineEdit, TLabel QLabel, TComboBox QComboBox,
  TCheckBox/TRadioButton, TButton/TBitBtn QPushButton, TSpeedButton/TToolButton QToolButton
  (use QAbstractButton), TPanel/TTabSheet LclPanel (caption painted; `->caption`, `->fill`
  colour), TPageControl QTabWidget, TImage QLabel(pixmap), TPaintBox PaintBox(onPaint...),
  TMemo QPlainTextEdit, TListBox/TCheckListBox QListWidget, TTreeView QTreeWidget,
  TShape LclShape. `lclInfo(widget)->node` is the LFM node (Tag etc.).
  Hidden-at-design controls start hidden; call `relayout()` on the parent LclPanel if you
  change Visible/size of aligned children.
- `src/ui/unithelper.h` - port of TUnitHelper (0x469ce0 bind with status, 0x469d20 bind,
  0x469d50 int, 0x469d80 string, 0x46a220 refresh, 0x469f80 readAll, 0x469ed0 unit labels,
  label click cycles the unit). Quantity of an edit = its LFM Tag. Use it exactly where the
  original uses TUnitHelper.
- `src/ui/projectdoc.h` - `Projects::get()` list of `OpenProject {wisd::Project p; wisd::Driver
  driver; wisd::FilterList filters; visible}`; `active()`, `add/remove/setActive`,
  `touch(p)` after you change a project (marks modified, re-syncs driver/filters into the sim
  project, emits projectChanged -> the main window replots). Signals listChanged /
  activeChanged / projectChanged.
- Models: `src/model/sim/sim.h` (+NOTES.md), `src/model/driver/driver.h` + `units.h`
  (+NOTES.md), `src/model/filters/filters.h` (+ `ui/filtereditor.h` controller, NOTES.md),
  `src/plot/settings.h` (+NOTES.md: Options dialog mapping). `src/ui/appenv.h`: folders,
  user name, environment.
- Reference implementation of the pattern: `src/ui/drivereditor.{h,cpp}` (TfrmDriverEditor).
- Test hooks: `src/testhooks.h`. Register `static TestHooks::Add h("name", []{...return window;});`
  in your .cpp, then
  `WINISD_TEST=name WINISD_SHOT=/path/out.png build-<you>/WinISD.app/Contents/MacOS/WinISD`
  saves a PNG of the returned window and quits. Look at your PNGs. Compare with the form layout
  and, where useful, the old help screenshots in `assets/help/usingwinisd/images/` (older version;
  the 0.7 forms/code win where they differ).

## Rules for this round

- You work in your own git worktree/branch. Build with
  `cmake -S . -B build-<you> -G Ninja -DCMAKE_PREFIX_PATH=/opt/homebrew && cmake --build build-<you>`.
- Create only your own files (named in your task). Do NOT edit `src/lcl.*`, `src/lfm.*`,
  `src/main.cpp`, `src/mainwindow.*`, `src/ui/projectdoc.*`, `src/ui/unithelper.*`,
  `src/ui/appenv.*`, the model folders, CMakeLists.txt or assets. If you need a change there,
  work around it in your files and list the needed change in your final message.
  (Exception: a clear bug in the LCL layout engine that breaks your form - describe it, and
  you may patch `src/lcl.cpp` minimally, saying exactly what you changed.)
- Follow the original handler by handler: cite the address in a comment on every handler.
  Captions, message texts, defaults, enabling/visibility rules, which tab shows when, must
  come from the decompile/forms, not from guesswork; mark guesses `// ASSUMED:`.
- Native Mac message boxes/file dialogs are fine (QMessageBox, QFileDialog, QColorDialog)
  but keep the original texts and button sets.
- Commit your work on your branch (several commits are fine), message ending with
  `Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>`.
- Final message (<= 60 lines): branch name, files, public API, what you verified by screenshot,
  open gaps, and any needed changes to shared files.

# src/plot: graph (TPlotHelper / TframePlotWindow) and program settings (unit "Settings")

Files: `settings.h/.cpp` (struct Settings, INI load/save, air helpers), `plotview.h/.cpp`
(class PlotView), `test_plot.cpp` + `build_test.sh` (renders PNGs, checks defaults, INI round trip).
Qt 6 Core/Gui only (QSettings, QPainter). Namespace `wisd`. Sources: `re/app_decomp_reg.c`,
disassembly of the exe (objdump), RTTI of the classes (typeinfo at VMT+0x1c).

## 1. Settings classes (published RTTI, unit name "Settings")

TSettings (VMT 0x5e97c8, size 0x34, ctor 0x469470), global instance `DAT_00641ca0`:

| off | field | default / meaning |
|---|---|---|
| +0x0c | UserName (published, AnsiString) | GetUserNameA() |
| +0x10 | app folder | 0x48d740 (exe dir) |
| +0x14 | data folder | `<CSIDL_PERSONAL>\WinISD\` |
| +0x18 | projects folder | `<data>projects\` (FillOpenProjectButton lists `*.wpr` here) |
| +0x1c | drivers folder | `<data>drivers\` |
| +0x20 | settings folder | `<data>settings\` (settings.ini, unitindex*.dat) |
| +0x24 | Environment (published) | TEnvironment |
| +0x28 | TPlot (not published itself) | TPlot{+0x0c Limits, +0x10 Colors} (ctor 0x469290) |
| +0x2c | ExcursionScaling (published, LongInt) | 1 = "peak" |
| +0x30 | VelocityScaling (published, LongInt) | 1 = "peak" |

All four folders are created at start (ForceDirectories 0x482160). Mac port: `initPaths(documents, appDir)`
gives `~/Documents/WinISD/{projects,drivers,settings}/` (ASSUMED equivalent of CSIDL_PERSONAL).

TEnvironment (0x5e95b0, ctor 0x468df0): Temperature +0x10 = 293.15 K (setter 0x468dd0 plain),
AirPressure +0x18 = 101325 Pa, Humidy +0x20 = 0.3 (fraction; key spelled "Humidy").

TLimits (0x5e963c, ctor 0x468f30), all Double: FreqStart 10 (+0x10, setter 0x468ef0: value <= 0 -> 10),
FreqEnd 500, GainStart -30, GainEnd 6, FilterEQGainMin -40 (+0x30), FilterEQGainMax 20 (+0x38),
GainPhaseStart -180, GainPhaseEnd 180, SPLStart 75, SPLEnd 105, ExcursionStart 0, ExcursionEnd 0.03 (m),
ImpedanceStart 0, ImpedanceEnd 50, ImpedancePhaseStart -90, ImpedancePhaseEnd 90, DelayStart 0,
DelayEnd 40 (ms), MaxPowerStart 0, MaxPowerEnd 500, VelocityStart 0, VelocityEnd 20 (m/s).
(Offsets +0x10..+0xb8 in 8-byte steps in that order.) There is no "points" setting: the plot
evaluates one point per pixel column.

TColors (0x5e96c0, ctor 0x469190), LongInt Windows TColor 0x00BBGGRR: Line0dB 0 (black),
Line3dB 0x7f7f7f, LineXmax 0x0000ff (red), LineOther 0xafafaf (grid + frame), Background 0xffffff,
Labels 0 (axis text). Project curve colours are NOT here: each project has its own TProject+0x58
(set by TframeProject.colorPanelClick 0x465d50); the new-project default colour belongs to the project code.

Scaling table 0x5995d0 (record string[12] + Double, 0x15 bytes): 0 "rms" 1.0, 1 "peak" sqrt2,
2 "p-p" 2*sqrt2. Lookup 0x451fd0.

### File: `settings.ini`
Path `TSettings+0x20 + 'settings.ini'`. Loaded once in TfrmMain.FormCreate (0x469780), saved only by
TfrmOptions OK (0x469890). TIniFile, generic RTTI writer 0x4530f0 / reader 0x4534b0, one key per
published property in declaration order; class-typed properties skipped. Sections (in this order):

- `[Settings]` UserName, ExcursionScaling, VelocityScaling
- `[Settings.Plot.Limits]` the 22 TLimits keys
- `[Settings.Plot.Colors]` Line0dB, Line3dB, LineXmax, LineOther, Background, Labels (decimal ints)
- `[Settings.Environment]` Temperature, AirPressure, Humidy

Write: ints IntToStr, floats FloatToStr (FPC ffGeneral 15 digits, the Windows locale's decimal
separator: a Finnish install writes "0,03"), strings verbatim. Read: ReadString(sec, key,
'_PROP_NOT_FOUND_'), assign only if present; floats through 0x450840 (accepts '.' or ',', 0 on error),
setters run (so FreqStart<=0 becomes 10). The port writes '.', reads both, and joins QSettings'
comma-split values back. Differences: QSettings quotes strings containing ',' or ';' when writing
(only UserName could), and a bad integer is skipped where FPC StrToInt would raise and abort the
rest of that section.

## 2. Graph

### Objects
TframePlotWindow (0x5dd420): Panel1 caption "Graph" (bold, -12, clActiveCaption), pboxPlot (TPaintBox,
alClient, Font.Height -11, default font), helper at +0x370 created lazily (0x462a70 -> ctor 0x46b720).
TfrmMain+0x598 = the plot frame, +0x484 lblPlotFrequency, +0x488 lblPlotValue, +0x564 btnPlotType.

TPlotHelper (0x5eaaec, size 0xd8):

| off | meaning |
|---|---|
| +0x04 / +0x08 | off-screen TBitmap / its canvas (all drawing goes here, then CopyRect 0x46d490) |
| +0x0c | target paint box |
| +0x10 | plot type (menu Tag) |
| +0x18 | value scale applied to every curve value |
| +0x20 | unit string for the readout |
| +0x24 | abs(Font.Height) = 11 |
| +0x28 / +0x30 | y max / y min (display units) |
| +0x38 / +0x40 | f start / f end (Limits.FreqStart/End, refreshed by 0x46cd50) |
| +0x48 | cursor cross currently drawn |
| +0x50 / +0x58 | relative-mode reference f / value |
| +0x68 / +0x6c | cursor x / y |
| +0x70 | Xmax line value |
| +0x78 / +0x7c | project / its evaluate callback |
| +0x80 | curve colour, +0x94 pen width (2 = active project, 1 = others) |
| +0x84..+0x90 | plot rect L,T,R,B |
| +0xa0 | flags (0xc: 8 = value labels/left margin, 4 = frequency labels/bottom margin) |
| +0xa4 / +0xa8 | left / bottom margin |
| +0xac/+0xad/+0xae | per-project gates (copied from (TProject+0x14)+0x18/0x19/0x1a) |
| +0xaf | relative readout mode |
| +0xb0..+0xbc | client rect 0,0,W,H |
| +0xc0..+0xd4 | colours: Line0dB, Line3dB, LineOther, LineXmax, Background, Labels |

### Paint order (pboxPlotPaint 0x462b10)
1. 0x462ab0(active project) (Xmax value), copy colours from Settings, client size.
2. 0x46d3b0 layout: fontH = 11; L = TextWidth('-180') + 5; T = 0; R = W; B = H - (fontH + 2).
3. 0x46c7e0: Brush = Background, FillRect(client); Pen width 1, colour LineOther; Font colour Labels.
   - Vertical lines: decade = 10^Round(log10 fs), i = Ceil(fs/decade); f = i*decade while f < fe:
     line x=X(f) from T to B-1; i++, after 9 -> i=1, decade*=10. (Quirk kept: fs=40 gives decade 100,
     so 40..90 get no lines.)
   - Horizontal lines: dy = (ymax-ymin)/(B-T); min step = fontH*dy; step = {1,2,5,10} x 10^Floor(log10 min)
     (first >= min); v = Round(ymax/step)*step, while v > ymin: y = T + Round((ymax-v)/dy), line L..R-1.
   - 0x46cad0 reference lines: 0 line (types 1,4,17,18, if ymin<0<ymax) in Line0dB, psDot;
     -3 dB line (types 1,17) in Line3dB, psDot; Xmax line (types 5,15) in LineXmax, solid.
   - 0x46c1b0 labels: frequency labels for decades Floor(log10 fs)..Trunc(log10 fe), mantissas 1,2,5 within
     [fs,fe]: text Format('%1.0f', m*10^(d mod 3)) + SI prefix (a f p n u m '' k M G T P E, index
     Trunc(d/3+6)), e.g. 10, 20, 50, 100, 200, 500, 1k, 2k. x = X(f) - tw/2 clamped to
     [L + fontH/2, R - fontH/2 - tw], y = B. Value labels at each horizontal grid value with
     T+fontH < y < B-fontH: FormatFloat('####0.#####', v) at (2, y - (fontH/2 + 2)).
     TextOut is opaque (brush = Background).
4. 0x46c110 frame: pen 1 LineOther, Brush bsClear, Rectangle(L,T,R,B).
5. For each project with TProject+0x28 set: pen width 2 if it is the active project (index
   TProjectManager+0x18) else 1, colour TProject+0x58, curve 0x46bb40: for x = L..R:
   f = X^-1(x), v = value*scale, y = T + Round((B-T)*(ymax-v)/(ymax-ymin)); first point MoveTo;
   y > B -> MoveTo(x, B-1); y < T -> MoveTo(x, T); else LineTo, except phase types (4,14,18) where a
   jump >= 90 from the previous in-range value is a MoveTo.
6. CopyRect bitmap -> paint box.

Mapping: X(f) = L + Round((R-L-1)*(log f - log fs)/(log fe - log fs)) (0x46c740);
f(x) = 10^(log fs + (x-L)*(log fe - log fs)/(R-L-1)) (0x46b680). Rounding = x87 round-half-even.

### Y axis per plot type (0x46cd50)
| tags | range (Limits) | unit | scale |
|---|---|---|---|
| 1,11,12,13 | GainStart..GainEnd | dB | 1 |
| 2,16 | SPLStart..SPLEnd | dB | 1 |
| 3,19 | DelayStart..DelayEnd (stored ms; value s x 1000) | ms | 1000 |
| 4,14,18 | GainPhaseStart..End | deg | 1 |
| 5,15 | ExcursionStart..End (m) x unit factor | `<unit> <rms/peak/p-p>` | unit factor x scaling factor |
| 6 | Impedance | ohm | 1 |
| 7 | MaxPower | W | 1 |
| 8 | ImpedancePhase | deg | 1 |
| 9,10,21 | Velocity x unit factor | `<unit> <scaling>` | unit factor x scaling |
| 17 | FilterEQGainMin..Max | dB | 1 |
| 20 | MaxPower | VA | 1 |

Unit factor/name come from the project frame's unit labels (TframeProject+0x528 excursion,
+0x550 velocity) via units code 0x451d20 / 0x451410; PlotView takes them as `PlotUnits`.
Note the scaling factor multiplies the curve, not the axis limits.
Xmax line (0x46d2d0): type 5 = driver Xmax ((TProject+0x14)+0x90) / 1.4142135623731 x scale;
type 15 = PR Xmax (((TProject+0x10)+300)+0x40) likewise.

Curve value (0x46bd30, model side): sum of filters etc. then per type: 20log|H| (1,2,11,12,13,16
needs +0xad,17 from filter only), group delay (3), phase deg (4,14,18 filter only), |x| (5,15, gate +0xad),
|Z| (6, gate +0xac), power (7, +0xad), Z phase (8, +0xac), |v| (9,10,21, +0xae), VA (20, +0xac), filter
group delay sum (19); a gated-off project draws 0; result x scale. PlotView only applies gate + scale.

### Mouse (TframePlotWindow handlers)
- MouseDown 0x462ca0: only if 0 <= X <= Width, a current project exists and Shift = [ssLeft]:
  hit test 0x46b3c0 at X -> lblPlotFrequency = Format('%4.2f Hz', f), lblPlotValue =
  Format('%4.3f ' + unit, v). (Values are relative when rel mode is on, but the text has no "rel".)
- MouseMove 0x462e20: X clamped to [0, Width-1]; only with left button held: same, texts
  '%4.2f rel Hz' / '%4.3f rel <unit>' in rel mode; also sets the signal generator frequency to f
  (0x470b60 on TfrmMain+0x588) and a project-frame field (TfrmMain+0x594 -> +0x368) to '%4.2f' f.
  In rel mode that f is the relative one (original behaviour). `PlotReadout::signalFrequencyText`.
- Hit test 0x46b3c0: X < L -> L; f, v of the current project; cross (pen mode pmNot, width 1):
  horizontal line L..R at y if T<y<B, vertical T..B at x if L<x<R; the previous cross is erased by
  re-inverting. Drawn on the bitmap: any repaint (0x46c7e0 clears +0x48) removes it.
- DblClick 0x4630b0 -> 0x46b370: toggles relative mode; on enable, reference = f at the cursor x and
  the current project's value there.
- No zoom, no axis dialog; axis ranges only via Options.

Qt mapping: PlotView keeps the cross and draws it at the end of paint() with RasterOp_NotDestination.
The widget must call `clearCursor()` wherever the original invalidated the plot (plot type change,
Options OK, project edits), not on the update() that follows a mouse event.

## 3. Main window

- Click_SelectPlotType 0x4478f0: btnPlotType.Caption := menu item caption; helper.SetPlotType(item.Tag)
  (0x46d2c0: cursor flag off, type, re-setup 0x46cd50 which also leaves rel mode); plot frame Invalidate.
  The button's icon (ImageIndex 3) never changes. Menu items are AutoCheck RadioItems (GroupIndex 1), so
  the check mark follows the click. Initial type 1 "Transfer function magnitude".
  Menu order/tags: `plotTypeMenuOrder()`, captions `plotTypeCaption()`.
- FillOpenProjectButton 0x4476f0: clears popOpenProject (TfrmMain+0x538) items, FindFirst(
  Settings.ProjectsDir + '*.wpr', faAnyFile=0x3f); for each file a TMenuItem with caption =
  ChangeFileExt(name, '') and OnClick 0x447860 = open Settings.ProjectsDir + Caption + '.wpr' if it
  exists (0x446cd0). Order = FindFirst order (NTFS: alphabetical; sort on macOS to match).

## 4. TfrmOptions (OK = Button2Click 0x447c20, Cancel = Button1Click/Esc closes without saving)

Fill on create: FormCreate 0x448210 -> 0x4482f0 (unit captions) and 0x448440 (values).
Values shown with FloatToStr (0x486110) unless noted "unit": those go through the unit system
(0x451dc0 display / 0x451b70 parse, category = the edit's Tag) and their label shows the unit name.

| control | setting | notes |
|---|---|---|
| edUserName | Settings.UserName | |
| edTemperature (Tag 10, unit) | Environment.Temperature [K] | lblTemp click cycles unit (0x4516e0); OnExit: must be 174..373 K else message "Temperature must have a value between 174 and 373 kelvins!" and refocus |
| edHumidy (Tag 15, unit) | Environment.Humidy [0..1] | lblHumidy cycles unit; OnExit: 0..1 else "Relative humidity must have an value between 0 and 100!" |
| edAirPressure (Tag 11, unit) | Environment.AirPressure [Pa] | lblAirPressure cycles unit |
| pnlAirspeed (Tag 9, unit), "Sound velocity" | read-only: soundVelocity(p, airDensity(T,p,h)) | recomputed on Temperature/AirPressure change and Humidy change when 0..1 (0x448ad0); lblAirSpeed cycles unit |
| Button3 "Reset to Metric" | copies settings\unitindex_default_metric.dat over unitindex.dat (if present), reloads units, refills the form, refreshes the open project | units subsystem |
| edFreqStart / edFreqEnd | Limits.FreqStart (setter) / FreqEnd | Hz |
| edGainStart / edGainEnd | Limits.GainStart / GainEnd | "Transfer func. magn." dB |
| edEQtfmagmin / edEQtfmagmax | FilterEQGainMin / Max | "EQ transfer func mag" dB |
| edGainPhaseStart / End | GainPhaseStart / End | "Transfer func. phase" deg |
| edSPLStart / edSPLEnd | SPLStart / SPLEnd | dB |
| edExcursionStart / End (Tag 1, unit) | ExcursionStart / End [m] | lblConeExcursion click cycles unit |
| lblExcursionScale | Settings.ExcursionScaling | click: index+1 mod 3 (rms/peak/p-p), written to Settings immediately (not undone by Cancel) |
| edImpedanceStart / End | ImpedanceStart / End | ohm |
| edImpedancePhaseStart / End | ImpedancePhaseStart / End | deg |
| edDelayStart / edDelayEnd | DelayStart / DelayEnd | ms |
| edMaxPowerStart / End | MaxPowerStart / End | W |
| edVelocityStart / End (Tag 9, unit) | VelocityStart / End [m/s] | lblVelocity click cycles unit |
| lblVelocityScale | Settings.VelocityScaling | like lblExcursionScale |
| Edit1 / Edit2 ("Step response", ms) | none | not read or written |
| color0dB / color3dB / colorOther / colorBack / colorLabel / colorXmaxLine (panels) | Colors.Line0dB / Line3dB / LineOther / Background / Labels / LineXmax | panel Color shows the value; click = ColorDialog1.Execute then panel.Color := dialog colour |

Plain float edits are parsed with 0x450840 (',' or '.'; garbage -> 0). OK then: settings.ini saved,
helper re-setup (0x46cd50), plot invalidated, form closed. Note the order: Humidy, AirPressure,
Temperature, then limits, UserName, colours.

## 5. Air helpers (unit TfrmValueEditor, used by Options)
0x452a00 vapour pressure (Hyland-Wexler: ice branch T <= 273.15, water branch above), 0x452ae0
rho = (0.028965 p - 0.010945 pv(T) h) / (8.31451 T), 0x452b30 c = sqrt(1.4 p / rho), 340 if p = 0 or
rho <= 0. Defaults give rho 1.20095, c 343.68 m/s. If another module ports these too, keep one copy.

## Verified
- `build_test.sh` builds with Homebrew Qt 6 (frameworks; pkg-config absent) and passes: defaults,
  INI round trip (key names above), comma decimals, FreqStart setter, FloatToStr format, air numbers,
  X/f mapping, readouts and rel mode.
- PNGs (`plot_tfmag.png`, `plot_phase.png`, `plot_excursion.png`, 600x270) compared with
  `assets/help/usingwinisd/images/graph_tfmag.png`: same layout (value labels at left inside a
  TextWidth('-180')+5 margin, frequency labels 10/20/50/100/200/500 under the frame, 1..9 per decade
  lines, 2-unit dB grid at this height). The help shot is an older version (black background, green
  curve, bright red 0 dB line); 0.7 code uses white background, grey grid, dotted black 0 dB / grey
  -3 dB lines, solid red Xmax line, per-project colours. Phase wrap breaks verified on the phase plot.

## Open / assumed
- GDI PS_DOT pattern taken as 3 on / 3 off (ASSUMED); width-2 curve pens drawn with round caps.
- Font: LCL "default" font at 11 px; Tahoma used (present on macOS). Text metrics differ slightly
  from Windows, which moves the left margin by a pixel or two.
- FormatFloat negative zero shown as "0" (FPC may print "-0" for a tiny negative grid value).
- Decimal separator: '.' everywhere in the port (original used the Windows locale).
- Meaning of the per-project gate bytes (TProject+0x14 +0x18/0x19/0x1a) not identified; named by
  helper offset. The project-side evaluation (0x46b900, 0x46bd30) is not ported here.

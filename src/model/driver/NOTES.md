# Driver, air/environment and units (WinISD 0.7.0.950)

Files: `driver.h`, `driver.cpp` (object, .wdr I/O, circuit), `driver_calc.cpp` (0x45ea10, 0x45d5c0),
`air.h/.cpp` (TEnvironment, TLimits), `units.h/.cpp` (unit tables, conversion, formatting, unitindex.dat),
`test_driver.cpp`. Plain C++20, namespace `wisd`, no Qt.

Build/test:
```
clang++ -std=c++20 -O1 -o test_driver test_driver.cpp driver.cpp driver_calc.cpp air.cpp units.cpp
./test_driver ../../../assets/drivers ../../../assets/settings/unitindex.dat
```

Sources used: `re/app_decomp_reg.c`, `re/app_decomp.c` (the old one keeps the Power/Log10 arguments
that v2 drops in 0x45ea10), raw disassembly of the exe (objdump) for the .wdr routines, constants,
the air functions and the ambiguous rules, RTTI property records for TEnvironment/TLimits names.

## TDriverObject field layout (VMT 0x5dc4a0)

| offset | what | .wdr key | edit (TfrmDriverEditor) | status idx | unit tag |
|---|---|---|---|---|---|
| +0x10 | dRe = alfaVC*Re*deltaT (set by 0x45e090) | | | | |
| +0x18/+0x19/+0x1a | flags: Bl known / added mass / valid (0x45e090) | | | | |
| +0x20 | Manufacturer (AnsiString) | Manufacturer | | | |
| +0x24 | Brand | Brand | | | |
| +0x28 | Model | Model | | | |
| +0x2c | ProvidedBy | ProvidedBy | | | |
| +0x30 | Comment (CRLF stored as byte 0xA4) | Comment | | | |
| +0x38 | DateAdded TDateTime | DateAdded (yyyymmdd) | | | |
| +0x40 | DateModified | DateModified | | | |
| +0x48 | Znom | Znom | edZ | 0 | 5 |
| +0x50 | Fs | Fs | edFs | 1 | 4 |
| +0x58 | Pe | Pe | edPe | 2 | 8 |
| +0x60 | SPL (1 W/1 m) | SPL | edSPL | 3 | 7 |
| +0x68 | Re | Re | edRe | 4 | 5 |
| +0x70 | Le | Le | edLe | 5 | 6 |
| +0x78 | fLe | fLe | edfLe | 6 | 4 |
| +0x80 | KLe | KLe | edKLe | 7 | 22 |
| +0x88 | BL | BL | edBL | 8 | 17 |
| +0x90 | Xmax | Xmax | edXmax | 9 | 1 |
| +0x98 | Xlim (**not saved** to .wdr) | - | edXlim | 10 | 1 |
| +0xa0 | Cms | Cms | edCms | 11 | 14 |
| +0xa8 | Qms | Qms | edQms | 12 | - |
| +0xb0 | Qes | Qes | edQes | 13 | - |
| +0xb8 | Qts | Qts | edQts | 14 | - |
| +0xc0 | Rms | Rms | edRms | 15 | 13 |
| +0xc8 | Mms | Mms | edMms | 16 | 12 |
| +0xd0 | Sd | Sd | edSd | 17 | 3 |
| +0xd8 | Vd | Vd | edVd | 18 | 2 |
| +0xe0 | Vas | Vas | edVas | 19 | 2 |
| +0xe8 | Dia | Dia | eddia | 20 | 1 |
| +0xf0 | Dd | Dd | edDd | 21 | 1 |
| +0xf8 | no (efficiency, fraction) | no | edno | 22 | 15 (%) |
| +0x100 | numVC (int) | numVC | edNumVC (int pair) | 23 | - |
| +0x108 | Hc | Hc | edHc | 24 | 1 |
| +0x110 | Hg | Hg | edHg | 25 | 1 |
| +0x118 | SPLmax | SPLmax | edSPLmax | 26 | 7 |
| +0x120 | SPLmaxLF | SPLmaxLF | edSPLmaxLF | 27 | 7 |
| +0x128 | USPL (2.83 V) | USPL | edUSPL | 28 | 7 |
| +0x130 | alfaVC | alfaVC | edAlfaVC | 29 | 16 |
| +0x138 | Rt | Rt | edRt | 30 | 18 |
| +0x140 | Ct | Ct | edCt | 31 | 19 |
| +0x148 | gamma = BL/Mms | gamma | edGamma | 32 | 20 |
| +0x150 | EBP = Fs/Qes | EBP | edEBP | 33 | 4 |
| +0x158 | Rme = BL^2/Re | Rme | edRme | 34 | 13 |
| +0x160 | Mpow = BL/sqrt(Re) | Mpow | edMpow | 35 | 21 |
| +0x168 | Mcost | Mcost | edMcost | 36 | 13 |
| +0x170 | Gloss = g/((2 pi Fs)^2 Xmax) | Gloss | edGloss | 37 | 15 |
| +0x178 | c | c | edC | **47** | 9 |
| +0x180 | roo | roo | edRoo | **48** | 23 |
| +0x188..+0x1c0 | Thick, Depth, MagDepth, Magnet, Basket, Outer, Vcd, DVol | same | edThick.. | 38..45 | 1 (DVol 2) |
| +0x1c8 | VCCon (int, 1 single/series, 2 parallel) | VCCon | edConMode | - | - |
| +0x1cc..+0x1fc | status chars, 49 (index 46 unused) | ParState | | | |
| +0x200..+0x2a8 | integrity relative errors 1..22 (0x45d5c0) | | | | |
| +0x2b0 | series resistance (project; 0.1 default in frameProject) | | | | |
| +0x2b8 | added mass | | | | |
| +0x2c0 | voice-coil temperature rise | | | | |
| +0x2c8 | number of drivers (int) | | | | |
| +0x2cc | isobaric (byte) | | | | |
| +0x2d0/+0x2d8 | c, roo of the project environment | | | | |
| +0x2e0 Rat, +0x2e8 Ras, +0x2f0 Cas, +0x2f8 Mas, +0x300 Lces, +0x308 Bl^2/Sd^2, +0x310 Mas, +0x318, +0x320, +0x328..+0x338 | circuit (0x45e090) | | | | |
| +0x340, +0x3f8 | two rational functions (0xb8 bytes each, see `Rational`) | | | | |
| +0x4b0 nVas, +0x4b8 Qts, +0x4c0 Qms, +0x4c8 Qes, +0x4d0 Fs, +0x4d8 nSd, +0x4e0 Re total | circuit copies | | | | |
| +0x4e8 / +0x4ec | pointers: series-R record (+8 double) / options bytes ([0] use Le, [3] add series R) | | | | |

In the C++ `Driver::p[Param]` holds the doubles by status index (enum `Param`), `st` the 49 status chars.

Status chars: 'E' entered, 'C' calculated, 'N' not available. Editor colours (0x46a220, Font.Color of
the edit): C = $FF0000 (clBlue), E = $008000 (green), N = clWindowText. Editing (0x469f80): a value
> 0 becomes 'E', otherwise 'N'. Constructor (0x461140): all 'N', numVC 'E', c and roo 'C', numVC = 1,
VCCon = 1, dates = Now, roo/c from the global environment.

Connection mode (0x461240, edConModeChange item 0/1/2 -> mode 1/2/3): with numVC > 1 and Re, BL > 0,
1 -> 2 multiplies BL by n and Re by n^2; 2 -> 1 divides. Mode 3 does nothing in this routine.

## .wdr format

INI, one section `[Driver]`, CRLF, written by TIniFile. Load = 0x4541f0, save = 0x453920.
- Header strings: Brand, Model, Manufacturer, ProvidedBy, Comment (CRLF <-> 0xA4, 0x452d10/0x452d70).
- DateAdded/DateModified: `yyyymmdd` (0x452c70 FormatDateTime; on error Now). Load (0x452b80): 8 chars
  -> EncodeDate(copy 1..4, 5..6, 7..8) else Now; default when missing = today.
- Numbers: written with FPC FloatToStr (15 significant digits, ffGeneral: "9.42E-5", "0.0002598") using
  the system decimal separator, which is why files from some locales have commas. Read (0x450840): every
  '.' or ',' is replaced by the decimal separator, StrToFloat, 0 on error or empty; missing key -> "0".
  The port writes '.' always.
- Write order: Brand, Model, Manufacturer, ProvidedBy, Comment, DateAdded, DateModified, Qts, Znom, Fs, Pe,
  SPL, Re, Le, fLe, KLe, BL, Xmax, Cms, Qms, Qes, Qts, Rms, Mms, Sd, Vas, Dia, Vd, no, Dd, EBP, no, numVC,
  Hc, Hg, SPLmax, SPLmaxLF, USPL, alfaVC, Rt, Ct, gamma, EBP, Rme, Mpow, Mcost, Gloss, VCCon, c, roo, Thick,
  Depth, MagDepth, Magnet, Basket, Outer, Vcd, DVol, ParState (duplicate writes update in place).
- numVC / VCCon: ReadInteger default 1. roo default = density of the current environment, c default =
  sqrt(1.4 P / roo_read) (defaults formatted with '.').
- ParState default = 49 'E'; truncated to 49; copied char by char into the status array (a shorter string
  leaves the rest as before). Save writes all 49 chars.
- Xlim is never written or read. Loading goes into a scratch object (0x74c) then Assign() to the edited one.
- Keys seen in the bundled files but not read by 0.7: Name, Type, Z, EnteredBy, DualVC, Date (1 file).

## Ported functions

| addr | C++ | notes |
|---|---|---|
| 0x461140 | `Driver::reset` / ctor | |
| 0x461240 | `Driver::setConnection` | |
| 0x45ea10 | `Driver::calculateUnknowns` | all rules in original order |
| 0x45d5c0 | `Driver::checkIntegrity` | 22 relative errors, limit 1e-10 |
| 0x4614f0 | `Driver::integrityMessage` | parameter lists shown in TfrmParErrors |
| 0x4541f0 / 0x453920 | `loadWdr`/`fromWdrText`, `saveWdr`/`toWdrText` | |
| 0x452b80 / 0x452c70 | date parse / format | |
| 0x45e090 | `Driver::setupCircuit` | needs rSeries, addedMass, deltaT, numDrivers, isobaric, cAir, rhoAir, opts set first (as 0x457840 does) |
| 0x45e740 | `Driver::impedance` | Z = Re+dRe (+jwLe) + n*Bl^2/Sd^2 / (zLoad + Ras + j(wMas - 1/(wCas))) (x2 isobaric) (+series R) |
| 0x45e660, 0x45e940 | `fn45e660`, `fn45e940` | used by plots (cone excursion/velocity); meaning of the input z belongs to the box model |
| 0x4564b0 | `Rational::eval` | N(jw)/D(jw) by Horner |
| 0x452a00 | `saturationVaporPressure` | Hyland-Wexler, ice branch at T <= 273.15 K |
| 0x452ae0 | `airDensity` | (0.028965 P - 0.010945 RH Psat(T)) / (8.31451 T) |
| 0x452b30 | `soundSpeed` | sqrt(1.4 P / rho); 340.0 if P == 0 or rho <= 0 |
| 0x468df0, 0x468f30 | `Air`, `Limits` defaults | |
| 0x4510a0 | `unitDef` | |
| 0x451b70 / 0x451d20 / 0x451dc0 | `parseToSI` / `fromSI` / `format` | |
| 0x4516e0 | `nextUnit` | |
| 0x451ed0 | `nudge` | Up x1.05, Down /1.05 |
| 0x450e50 / 0x451490 | `UnitIndexFile::unitFor` / `set` | |

Helpers identified: FUN_004bd940(e, b) = Power(b, e); FUN_004bd920 = Log10; FUN_0055fab0(n, x) = x^(1/n);
0x55fae0 complex*scalar, 0x55fb00 complex*complex, 0x55fb20 add, 0x55fbb0 divide, 0x55fd00 reciprocal,
0x55fd30 make complex.

### Calculate unknowns (0x45ea10) behaviour worth knowing
- First every value whose status is 'C' is set to 0 (except Le, fLe, Xlim, Dia, numVC, alfaVC, Rt, Ct,
  Basket, Outer, Vcd, c, roo: no case in the switch). Then rules run in a fixed order, repeated while any
  rule fired. roo/c are filled from the environment when 0 (status 'C'), without setting the loop flag.
- Original quirks kept on purpose:
  - "Fs from Gloss and Xmax" stores its result into **Gloss** (asm 0x45f335 `fstpl 0x170(%esi)`), sets Fs's
    status to 'C' and the loop flag: with Gloss and Xmax entered and nothing else giving Fs the original
    loops forever. The port has a 10000-pass guard (`// ASSUMED`).
  - Znom rule assigns the loop flag (`changed = Znom != 0`) instead of OR-ing it; it can end the loop early.
    Znom = 2*Round(0.75*Re) with banker's rounding.
  - "Vd from SPLmaxLF" divides by 400*pi*roo while the forward rule (SPLmaxLF from Vd) and the integrity
    check use 400*2*pi*roo, so a Vd derived from SPLmaxLF is twice the consistent value (asm 0x45ff43).
  - Three rules write no status byte: Fs from (Rme, Qes, Mms), Qes from (Fs, Mms, Rme), Mms from (Rme, Qes, Fs).
  - c/roo status bytes are indices 47/48 although the values sit right after Gloss.
- 80-bit intermediates: written as `long double`; on arm64 macOS that is double, so last-bit differences
  against the x87 original are possible (seen: <= 6e-15 relative).

## Environment / limits

TEnvironment (settings.ini section `Settings.Environment`, published props by RTTI): Temperature (+0x10,
K, default 293.15), AirPressure (+0x18, Pa, 101325), Humidy (+0x20, fraction, 0.3). Options form limits:
174..373 K, humidity 0..100 % (0..1). Defaults give roo = 1.20095217714682, c = 343.684120962152 (the
values stored in the newer .wdr files: matched to 1e-12).

TLimits (`Settings.Plot.Limits`): FreqStart/End 10/500, GainStart/End -30/6, FilterEQGainMin/Max -40/20,
GainPhaseStart/End -180/180, SPLStart/End 75/105, ExcursionStart/End 0/0.03 m, ImpedanceStart/End 0/50,
ImpedancePhaseStart/End -90/90, DelayStart/End 0/40, MaxPowerStart/End 0/500, VelocityStart/End 0/20.
(Settings `ExcursionScaling`, `VelocityScaling`, `UserName` are TSettings properties, not ported here.)

## Units

A control's quantity is its LFM `Tag`; its unit index comes from `unitindex.dat` (in the settings dir)
by control name. Record = 0x108 bytes: ShortString[255] name, int32 quantity at +0x100, int32 unit at
+0x104. Lookup of an unknown name appends {name, 0, 0} and returns 0. Both bundled files are identical.
Clicking a unit label (lblXxxClick -> 0x469c30 -> 0x4516e0) cycles to the next unit (wraps), stores it,
reformats the edit text in the new unit and sets the label caption to the unit name.

display = (SI + offset) * factor; SI = display / factor - offset. Text: FloatToStrF(display, ffFixed, 9, decimals).

| tag | quantity | units (factor, decimals) |
|---|---|---|
| 1 | length | m (1,3), mm (1000,1), cm (100,2), in (39.370..,2), ft (3.2808..,3), yd (1.0936..,3) |
| 2 | volume | m^3 (1,4), l (1000,2), in^3 (61023.744,1), ft^3 (35.3147,3), cm^3 (1e6,0) |
| 3 | area | m^2 (1,4), cm^2 (1e4,1), mm^2 (1e6,0), in^2 (1550,2), ft^2 (10.7639,4), yd^2 (1.19599,4) |
| 4 | frequency | Hz (1,2), kHz (0.001,5) |
| 5 | resistance | ohm (1,3) |
| 6 | inductance | H (1,6), mH (1000,2) |
| 7 | level | dB (1,2) |
| 8 | power | W (1,1) |
| 9 | velocity | m/s (1,2), cm/s (100,1), ft/s (3.2808399,2), km/h (3.6,2), mph (2.2369363,2) |
| 10 | temperature | K (1,2), °C (1,2,offset -273.15), °F (1.8,2,offset -255.37) |
| 11 | pressure | Pa (1,1), kPa (0.001,3), bar (1e-5,5), atm (9.86923267e-6,6), psi (0.00014503774,5) |
| 12 | mass | kg (1,5), g (1000,1) |
| 13 | mech. resistance | Ns/m (1,5), kg/s (1,5) |
| 14 | compliance | m/N (1,7), mm/N (1000,4), um/N (1e6,1) |
| 15 | percent | % (100,4) |
| 16 | temp. coefficient | 1/K (1,7), 1000/K (1000,4), 1/°C (1,7), 1000/°C (1000,4), 1/°F (0.5556,7), 1000/°F (555.56,4) |
| 17 | force factor | Tm (1,5), N/A (1,5) |
| 18 | thermal resistance | K/W (1,5) |
| 19 | heat capacity | J/K (1,5) |
| 20 | gamma | N/(A*kg) (1,5) |
| 21 | motor strength | N/sqrt(W) (1,5) |
| 22 | KLe | H*sqrt(Hz) (1,6), mH*sqrt(Hz) (1000,3) |
| 23 | density | kg/m^3 (1,5) |
| 24 | temp. difference | K (1,2), °C (1,2), °F (1.8,2) |
| 25 | angle | rad (1,4), deg (57.2958,3), grad (63.662,3) |
| 26 | voltage | V (1,1) |

Unknown tag -> one record {"", 1.0, 3 decimals, 0}. Controls and their tags: `controlQuantities()`
(driver editor, frameProject, frmNewProject, frmOptions). Qts/Qms/Qes/numVC edits have no tag (plain
numbers, decimals 3 through the default record).

## Test results (test_driver.cpp, all 1121 files in assets/drivers)

- Air: default environment reproduces the files' roo/c to 1e-12.
- Load -> save -> load: 1121/1121 identical values/statuses. Text written = original file text for
  20/1121 after normalising ',' to '.'; the other 1101 differ only by keys newer versions add
  (Gloss, VCCon, Thick.. DVol, ParState) appended after roo.
- **Calculate unknowns vs stored values**: only the 20 files that carry `ParState` say which values
  WinISD calculated. Running calculateUnknowns on them recomputes all 371 'C' values: 371/371 within
  1e-9 relative, worst 6e-15 (per-parameter table printed by the test).
- Integrity check passes on exactly those 20 files (the other 1101 hold rounded hand-entered data).
- Single-field recompute over all files (clear one value, keep everything else as stored): agreement is
  limited by the stored data's own rounding, e.g. Qts 857/1121 within 1e-3, Vas 1115/1121, SPL 1119/1121,
  Mpow 1039/1039; Vd/SPLmaxLF/Xmax/Znom disagree often because those values were typed from data
  sheets (and the Vd-from-SPLmaxLF factor-2 quirk). Full table in the test output.
- Free-air impedance at Fs (ACI SV10, Rs=0) = 31.73 ohm vs Re(1+Qms/Qes) = 31.75 (expected small gap).

## Open questions / not resolved

- FloatToStr exponent form for large numbers (>= 1e15): '+' assumed dropped like the leading zeros.
- FloatToStrF ffFixed for |x| >= 1e9: exponent fallback format assumed.
- unitindex name comparison assumed case-sensitive (FUN_00409b10 looks like AnsiString compare).
- The meaning of 0x45e660/0x45e940 inputs (box acoustic load) is for the box/simulation port to confirm;
  +0x318/+0x320 formulas are ported literally.
- `Driver::rSeries` etc. must be filled by the project (0x457840 copies them from the project object:
  +0x2b8 <- project+0x60, +0x2b0 <- (owner)+8, +0x2c0 <- project+0x38, alfaVC <- project+0x10,
  isobaric <- project+0x58, numDrivers <- project+0x68, cAir/rhoAir from the environment).
- 0x449900 / 0x4495c0 (driver editor edits <-> object) are UI glue not ported; use `controlQuantities()`,
  `paramEdit()`, `format`/`parseToSI` and the status colours above.

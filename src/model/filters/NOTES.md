# Filters (EQ) and signal generator: porting notes

Files: `filters.h/.cpp` (model), `signal.h/.cpp` (sine generator), `ui/filtereditor.h/.cpp`
(Qt wiring of TfrmFilterEditor, no moc), `test_filters.cpp`.
Build/test: `clang++ -std=c++20 -O1 -o test_filters test_filters.cpp filters.cpp signal.cpp && ./test_filters`
(all 29 checks pass, see "Test results").

Sources used: `re/app_decomp_reg.c`, raw asm via objdump for format strings / VMT slots / OpenAL
calls, constants read from the exe.

## Class layout

VMT slots (VMT+0x58 + 4*N):

| slot | offset | meaning | base impl |
|---|---|---|---|
| v3 | +0x64 | `Response(f): Complex` | 0x46df70 = poly.eval(2*pi*f) |
| v4 | +0x68 | `GroupDelay(f): Extended` (s) | 0x46dfa0, finite difference |
| v5 | +0x6c | description string (list item / `name()`) | 0x46e0b0 '' |
| v6 | +0x70 | save string (`filter%dparams`) | 0x46e0c0 '' |
| v7 | +0x74 | load from string | (abstract) |
| v8 | +0x78 | recompute coefficients from params | (abstract) |
| v9 | | constructor | 0x46e0d0 |

TFilterBase (VMT 0x5eb2fc, size 0xd0):

| off | field |
|---|---|
| +4 | Active: Boolean (constructor sets True; 0x46df40 setter) |
| +8 | SubType: Integer (0x46df50) |
| +0xc | TypeId: Integer (0x46df60) |
| +0x10 | Params: TList of TFilterParam |
| +0x14 | SubTypes: TStringList (only LP/HP fill it) |
| +0x18 | num[0..10]: Double (ascending powers of s) |
| +0x70 | den[0..10] |
| +0xc8 | numOrder, +0xcc denOrder |
| +0xd0.. | class parameters (doubles) |

TFilterParam (VMT 0x5eb284, size 0x10): +4 PDouble value, +8 Name, +0xc Unit (nil -> '').
Created by 0x46e200 `Create(pValue, Unit, Name)`.

Per class (type id = factory index 0x46dde0 = cbType index = `filter%dtype`):

| id | class (VMT) | params in editor order: name [unit] (field, default) | subtypes |
|---|---|---|---|
| 0 | TFilter_Lowpass (0x5ebc38) | Order (d0, 2), Cutoff [Hz] (d8, 50), Q (e0, 0.707) | Butterworth / Linkwitz-Riley (4th order only) / Bessel / SOS, User specified fc and Q |
| 1 | TFilter_Highpass (0x5eb790) | Order (d0, 2), Cutoff [Hz] (d8, **20**), Q (e0, 0.707) | same |
| 2 | TFilter_Allpass (0x5eb5bc) | Order (d0, 1), Delay time [s] (d8, 0.001), Q (e0, 0.707) | none |
| 3 | TFilter_LinkwitzTransform (0x5eba48) | f0 [Hz] (d8, 50), Q0 (d0, 0.707), fp [Hz] (e8, 20), Qp (e0, 0.707) | none |
| 4 | TFilter_ParametricEQ (0x5ea3e0) | Center freq [Hz] (d0, 30), Q (d8, 2), Gain [dB] (e0, 6) | none |
| 5 | TFilter_PeakHighpass (0x5ea1dc) | Peak mag [dB] (d8, 6), Peak freq [Hz] (d0, 20) | none |
| 6 | TFilter_StaticGain (0x5eb0fc) | Gain [dB] (d0, 0) | none |
| 7 | TFilter_RaisedCosine (0x5eaeb4) | Center freq [Hz] (d8, 100), Bandwidth [oct] (e0, 1/3), Gain [dB] (d0, 6) | none |

Type names (string table 0x599f10): Lowpass, Highpass, Allpass, Linkwitz transform, Parametric EQ,
Peaking 2nd order highpass, Static gain, DLP Raised Cosine. Unknown id -> exception
"Filter class not found!".

Linkwitz transform constructor (0x46f820) takes the project: if project = nil or
`TProject+0x10 (TBox) +0x18` (BType) <> 0 then Q0 = 0.707, f0 = 50; otherwise Q0 =
`TProject+0x14 (TDriverObject) +0xb8` and f0 = `TBox+0x20`. **Open:** which quantities those two
fields are (probably the closed box Qtc and Fc); exposed as `FilterProjectInfo{boxType, driverB8, box20}`.
The .wpr loader passes nil.

## Transfer functions (v8 + v3)

w = 2*pi*f. H(s) = num(s)/den(s), evaluated by 0x4564b0 (Horner, then Smith division 0x55fbb0).

- **Lowpass** 0x46fa70 (no parameter check). wc = 2 pi Cutoff, n = Round(Order) (banker's).
  - Butterworth: product of sections 1/(1 + s/(wc Qk) + s^2/wc^2), Qk = 1/(2 sin(pi/2 (2k-1)/N)),
    k = 1..n/2 (even n, N = Order as typed, a double), odd n: first section 1/(1 + s/wc) then
    k = 1..(n-1)/2 with N = Round(Order).
  - LR: **Order is overwritten with 4**; num = wc^4, den = s^4 + 2wc/Q s^3 + (2wc^2 + wc^2/Q^2) s^2 +
    2wc^3/Q s + wc^4, Q = 0.7071067811865476 (= (s^2 + wc/Q s + wc^2)^2).
  - Bessel: 1/B(s/wc), B from the table at 0x5dc280 (0x45d0a0), normalised b0 = bn = 1
    (n=2: s^2 + 1.732 s + 1; n=3: s^3 + 2.433 s^2 + 2.466 s + 1 ...), n = 1..10 only. Not -3 dB at fc.
  - SOS: wc^2/(s^2 + wc/Q s + wc^2).
- **Highpass** 0x46e8a0: returns without change unless Order > 0 and Cutoff > 0. Butterworth
  sections (s/wc)^2/(1 + s/(wc Qk) + (s/wc)^2) and s/wc/(1 + s/wc); **both** even and odd use
  N = Order (double) in Qk. LR as above with num = s^4 (Order -> 4). Bessel (0x45d060):
  (s/wc)^n / B(s/wc) with the *lowpass* table (not the reversed polynomial, so it is not a true
  Bessel highpass; reproduced as is). SOS: s^2/(s^2 + wc/Q s + wc^2).
- **Allpass** 0x46e350 (needs Delay > 0, Q > 0); d = 2/t. Order = 1.0 exactly: (1 - s/d)/(1 + s/d);
  any other Order: (s^2 - d/Q s + d^2)/(s^2 + d/Q s + d^2). (gd(0) = t for n=1, t/Q for n=2.)
- **Linkwitz transform** 0x46f480 (all four > 0): (s^2 + w0/Q0 s + w0^2)/(s^2 + wp/Qp s + wp^2).
- **Parametric EQ** 0x46a840 (fc > 0, Q > 0): G = 10^(|Gain|/20); boost: (Q s^2 + G w s + Q w^2)/(Q s^2 +
  w s + Q w^2); cut: swapped.
- **Peaking HP** 0x46a3d0 (fpk > 0, Gpk > 0): G = 10^(Gpk/20), Q = sqrt(sqrt(G^4 - G^2) + G^2)/sqrt2,
  w0 = 2 pi fpk sqrt(1 - 1/(2Q^2)); s^2/(s^2 + w0/Q s + w0^2). Peak = Gpk at fpk exactly.
- **Static gain** 0x46dab0: num[0] = 10^(G/20), den[0] = 1, orders set to 1 (s^1 terms 0).
- **Raised cosine** v3 0x46d570 (v8 fills the record like static gain but it is unused):
  x = log10(f/fc)/(log10(2) * BW) (BW, fc <= 0 replaced by 1e-6, 0x46d4e0); |x| > 1: H = 1;
  else H = 10^(Gain/20 * 0.5 (1 + cos(pi x))), real (zero phase). v4 = 0.
  BW is therefore the half-width: the bump spans fc/2^BW .. fc*2^BW.

When a v8 parameter check fails, the coefficients from the previous successful update stay. A
freshly created object has num = den = 0 (instance memory zeroed) until its first update, so
H = 0/0; the original would raise a float exception. The port keeps zero coefficients too (NaN).

Group delay (0x46dfa0): d = (1e-10 + f) - f; p+ = arg H(f+d), p- = arg H(f-d);
gd = (p- - p+)/(4 pi d). Unwrap bug reproduced: if |p+ - p-| > pi: if p+ - p- > pi then p+ -= 2pi;
then if p+ - p- < pi then p+ += 2pi (so a positive jump is undone again).

`arg` (0x55fb40) returns 0 whenever Im = 0 (also for negative real parts); `abs` 0x55fc40.

Chain (from the plot routine 0x46bd30): product of v3 over **active** filters starting at 1+0j;
group delay = sum of v4 over active filters. Plot types then use 20 log10|H|, arg*180/pi, etc.

Precision: the original computes intermediates in x87 80-bit; the port uses double
(differences ~1e-16 relative).

## .wpr format

Section `[Filters]` (write 0x456200, read 0x456360):

```
[Filters]
Count=<n>                    WriteInteger
filter<i>type=<type id>      only written when the params string is non-empty
filter<i>params=<v6 string>
```
Read: Count = ReadInteger(.., 0); for i < Count: type = ReadInteger(filter<i>type, 0), params =
ReadString(filter<i>params, ''); filter := create(type, nil project); v7(params); v8; add.

Params strings (`Format`, ';' separated; read with ExtractStrings([';'],[]) so empty fields vanish;
integers with StrToInt (exception on garbage), floats with 0x450840 which accepts '.' or ',' and
gives 0 on error). Field count must exceed the threshold or the string is ignored.

| class | format | fields | min fields |
|---|---|---|---|
| LP/HP | `%d;%d;%d;%e;%e` | subtype; active; Round(Order); Cutoff; Q | 5 |
| Allpass | `%d;%d;%d;%e;%e` | subtype; active; Order; Delay; Q | 5 |
| LT | `%d;%d;%e;%e;%e;%e` | subtype; active; f0; Q0; fp; Qp | 6 |
| PEQ | `%d;%d;%e;%e;%e` | subtype; active; fc; Q; Gain | 5 |
| Peak HP | `%d;%d;%e;%e` | subtype; active; fpk; Gpk | 4 |
| Static gain | `%d;%d;%e` | subtype; active; Gain | 3 |
| Raised cos | `%d;%d;%e;%e;%e` | subtype; active; fc; BW; Gain | 5 |

`%e`: FPC FloatToStrF(ffExponent, 15, 3) -> `5.00000000000000E+001` (ASSUMED exact digits; readers
accept any float). Decimal separator follows the Windows locale in the original; the port writes '.'.

**Bug in the original:** Allpass v6 (0x46e450) passes Order as an Extended to the third `%d`;
FPC's Format raises EConvertError, so WinISD 0.7 cannot save a project with an allpass. The port
writes Round(Order) (ASSUMED) which the loader reads back correctly.

## Descriptions (v5) and list item

List item in the project's EQ list (TframeProject lstEQS, ~0x463c30): `TypeName + " (" + v5 + ")"`,
checkbox = Active (lstEQSItemClick 0x466620 sets Active and redraws).

| class | v5 format |
|---|---|
| LP/HP | `%s, n=%d, fc=%1.2f Hz` (Butterworth / Linkwitz-Riley / Bessel / User SOS, Round(Order), Cutoff) + `, Q=%1.3f` when subtype = 3 |
| Allpass | Order = 1: `n=%d, t=%1.3f s`; else `n=%d, t=%1.3f s, Q=%1.2f` |
| LT | `f0=%1.2f Q0=%1.2f fp=%1.2f Qp=%1.2f` |
| PEQ | `fc=%1.2f Hz, Q=%1.2f, Gain=%1.2f dB` |
| Peak HP | `Gpk=%1.2f dB fpk=%1.2f Hz` |
| Static gain | `Gain=%1.2f dB` |
| Raised cos | `fc=%1.2f Hz, BW=%1.2f oct, Gain=%1.2f dB` |

## TfrmFilterEditor (VMT 0x5dac80)

Form fields: +0x464 btnAdd, +0x468 btnCancel, +0x498 lblSubType, +0x49c cbType, +0x4a0 cbSubType,
+0x4a4..0x4b0 edPar1..4, +0x474..0x480 lblPar1..4, +0x484..0x490 lblPar1Unit..4;
non-published: +0x4b4 Updating, +0x4b5 Changed, +0x4b8 Filter, +0x4bc TUnitHelper,
+0x4c0 Project, +0x4c4 IsNew. FormStyle fsStayOnTop, one global instance (DAT_00641c00),
FormClose sets caFree (2) and clears the global.

Opening (TframeProject): btnAddEqClick 0x466f70 -> Filter := nil; btnModifyEqClick 0x467070 ->
Filter := selected list item; both call 0x45c830: Project := p; Show; StartNow.

StartNow 0x45c870:
1. Updating := True; cbType.Items.Clear.
2. If Filter = nil: Filter := create(0 = Lowpass, Project); btnAdd.Visible := True;
   btnCancel.Caption := 'Cancel'; cbType.Enabled := True; IsNew := True.
   Else: IsNew := False; btnAdd.Visible := False; cbType.Enabled := False; btnCancel.Caption := 'Close'.
3. cbType.Items.Add for the 8 type names (in id order).
4. SetLabels; cbType.ItemIndex := Filter.TypeId; cbSubType.ItemIndex := Filter.SubType;
   Changed := False; Updating := False.

SetLabels 0x45c9c0: cbSubType.Items.Clear; if Filter.SubTypes.Count < 1 hide lblSubType and
cbSubType, else cbSubType.Items.Assign(SubTypes), ItemIndex := 0, show both. UnitHelper.Clear.
For i = 0..3: if Params.Count > i: bind edPar(i+1) to Params[i].Value (float, edit Tag 0 = no unit),
lblPar(i+1).Caption := Name, lblPar(i+1)Unit.Caption := Unit; then edPar/lblPar/lblParUnit
Visible := Params.Count > i (0x45cec0). Finally write all values into the edits (0x46a220):
FloatToStrF(v, ffFixed, 9, 3) -> "50.000".

Events:
- edPar1..4 OnChange (0x45cd40..): Changed := True; if not IsNew then ApplyChanges.
- cbTypeChange 0x45ce00: Changed := True; if IsNew: free Filter, Filter := create(ItemIndex, Project), SetLabels.
- cbSubTypeChange 0x45ce50: Changed := True; Filter.SubType := ItemIndex; if not IsNew ApplyChanges.
- ApplyChanges 0x45ccb0: if not Updating: read every bound edit into its value (0x469f80; parse
  accepts '.' and ','; invalid text -> 0 and ShowMessage "Can't convert floating point number");
  Filter.v8; if IsNew: Project.Filters.Add(Filter); if Changed: project modified (0x4633d0(p,True));
  refresh the project frame (0x463c30) and redraw the plot.
- btnAdd 0x45cc90: ApplyChanges; Close. (No validation beyond the v8 guards.)
- btnCancel 0x45c850: if IsNew: FreeAndNil(Filter); Close. Editing an existing filter is live:
  "Close" does not undo.
- No range validation anywhere: Order > 10 overflows the 11-term arrays in the original (the port
  drops terms above s^10), Bessel order outside 1..10 leaves stack garbage (the port keeps 1/1).

`ui/filtereditor.*` implements exactly this on the Qt widgets the LCL builder made (QComboBox,
QLineEdit, QLabel, QToolButton for TSpeedButton). Use:
```cpp
wisd::FilterEditorController ed(form.root(), [&](const QString &n){ return qobject_cast<QWidget*>(form.obj(n)); });
ed.markModified = ...; ed.refresh = ...; ed.showMessage = ...;
ed.open(&project.filters, selectedOrNull, &projectInfo);
```

## TfrmValueEditor (VMT 0x5d91e8)

Not used by the filters (the box Q menu items miQlrClick etc. use it). Fields: +0x464 edValue,
+0x468 Shape1, +0x46c/+0x470 last mouse X/Y, +0x474/+0x478 OnChange method, +0x480 MinValue,
+0x488 PDouble. Constructor 0x4525e0(pValue, onChange, minValue, caption): Caption := caption,
edValue.Text := FloatToStrF(value, ffFixed, 9, 3) (unit 0). Shape1 drag (left button):
value += 0.1 * (lastY - Y), clamped to MinValue, edValue updated, OnChange when Y moved.
edValueChange: parse (unit 0), clamp to MinValue, OnChange if value > 0. Return/Escape (KeyPreview)
and deactivation close the form.

## Signal generator

Project manager panel `pnlSignalGenerator`: chkSignalActive 'Generate', edFrequency (text '1000') + 'Hz'.
- Creation (main FormCreate): TSignalGenerator.Create; if no OpenAL device: pnlSignalGenerator
  hidden and pnlSignalGeneratorName.Caption := 'Signal generator disabled'.
- chkSignalActiveChange 0x467cf0: unchecked -> Stop. Checked -> the first time in a session a
  MessageBox "Start sound?" / "Signal generation is about to start, check the volume! OK to start,
  Cancel to cancel" (OK/Cancel); Cancel unchecks; then Start.
- edFrequencyChange 0x467d80: f := StrToFloatDef(edFrequency.Text, 1000.0) (locale decimal, no
  comma fix-up); generator.SetFrequency(f).
- The plot's pboxPlotMouseMove (0x462e20, TframePlotWindow) also calls SetFrequency with the cursor
  frequency and writes `%4.2f` into edFrequency.

TSignalGenerator (0x5ebf5c): +8 Frequency (default 1000.0 = DAT_005ebfd8), +0x10 TOpenALThread,
+0x14 state (0 no device, 1 ready, 3 playing, 2 stopped).
TOpenALThread (0x5ebedc, TThread created suspended): +0x30 TCriticalSection, +0x34 samples per
buffer = 14400, +0x38 buffer (GetMem), +0x40 frequency, +0x48 device ok, +0x4c two AL buffers,
+0x54 device, +0x58 context, +0x5c source, +0x60 TSignal_SineWave(48000), +100 command
(0 run, 1 start, 2 stop, 3 idle). Source AL_PITCH = AL_GAIN = 1.0. Execute (v4 0x4705a0): every
100 ms: cmd 0 -> refill processed buffers and re-play if stopped with buffers queued; cmd 1 ->
fill+queue both buffers, alSourcePlay, cmd 0; cmd 2 -> alSourceStop, AL_BUFFER 0, cmd 3, Suspend.
Each buffer: sine.Fill(buf, 14400) then alBufferData(AL_FORMAT_MONO16, buf, 28800 bytes, 48000).

TSignal_SineWave (0x5ec130): +8 Frequency, +0x10 SampleRate (int), +0x18 Phase.
Fill (0x470e10): s = Round(32767 sin(phase)) (int16), phase += 2 pi f / rate, if phase > 2 pi then
phase -= 2 pi. Ported in `signal.cpp` (`SineWave::fill`, `SignalGenerator::nextBuffer`).

macOS output: open a QAudioSink / AudioQueue for 48000 Hz, 1 channel, Int16, and feed
`nextBuffer()` (14400 samples = 300 ms) whenever the sink needs data; double-buffered latency
in the original is up to 600 ms. Full-scale amplitude (0 dBFS sine), gain 1.0.

## Ported functions

0x4564b0 PolyRatio::eval, 0x456640 polyMultiply, 0x456780 polyScaleFreq, 0x45d060/0x45d0a0 Bessel
prototypes, 0x55fb40 fpcArg, 0x55fc40 fpcAbs, 0x46df70 / 0x46dfa0 base response / group delay,
v5/v6/v7/v8/v9 of all 8 classes (addresses in code), 0x46d4e0 + 0x46d570 raised cosine,
0x46dde0 createFilter, 0x456200 / 0x456360 [Filters] section, 0x470e10 sine fill,
0x470ba0/0x470b60/0x470cf0/0x470d10 generator; editor 0x45c830-0x45ce90.

## Test results (test_filters.cpp)

- 2nd-order Butterworth HP at fc: -3.0103 dB (also BW3 HP, BW5 LP).
- LR4 HP and LP at fc: -6.0206 dB; |LP + HP| = 1 at fc; LR sets Order to 4.
- SOS HP |H(fc)| = Q.
- Bessel 2 LP |H(fc)| = 1/sqrt3 (b0 = b2 = 1 normalisation); Bessel 4 HP at fc: -7.578 dB.
- Linkwitz transform: closed box (50 Hz, Q 0.9) x LT(f0 50, Q0 0.9, fp 25, Qp 0.5) equals the
  (25 Hz, 0.5) highpass to 1e-9 over 5 Hz-2 kHz.
- PEQ: +6 dB / -4.5 dB exactly at fc. Peaking HP: max 6.000 dB at 30.00 Hz for (30 Hz, 6 dB).
- Allpass n=1: |H| = 1, gd(1 Hz) = t. n=2 t=2 ms Q=0.707: gd(1 Hz) = 2.83 ms (= t/Q).
- Static gain, raised cosine (fc: +Gain, fc*2^BW: 0 dB, half way: Gain/2), chain with active
  flags, .wpr round trip of all 8 types, comma decimals, sine samples (1 kHz: 0, 4277, 8481, ...).
- Default-parameter tables (|H| dB, phase, group delay at 10..1000 Hz) are printed by the test.

## Open questions

1. `TDriverObject+0xb8` and `TBox+0x20` used as initial Q0/f0 of a new Linkwitz transform when
   BType = 0 (likely Qtc and Fc of the closed box) - the project/box worker should confirm.
2. Exact digits of FPC `%e` (15 significant digits assumed).
3. Allpass cannot be saved by the original (Format exception); port writes the integer order.
4. Order > 10 / Bessel order outside 1..10: undefined in the original; port clamps.

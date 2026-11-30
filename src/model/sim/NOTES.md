# Project and acoustic simulation (WinISD 0.7.0.950) - port notes

Files: `sim.h` (API + data structs), `sim_core.cpp` (air, complex helpers, driver
simulation, vents, six box models, plot value), `project_io.cpp` (.wpr load/save,
new-project defaults, alignments), `test_sim.cpp` (JL Audio 12W4-D4 test).
Build: `clang++ -std=c++20 -O1 -o test_sim test_sim.cpp sim_core.cpp project_io.cpp`.

Main sources: `re/app_decomp_reg.c`, plus disassembly dumped with my own Ghidra
script (scratchpad `sim/gs/DumpAsm.java`). The decompile drops results of nested
procedures (FPC nested procs share the parent frame) and gets buffer offsets wrong
in the model functions; everything in the models was read from the asm.

## Architecture of the original

* Plot: `TPlotHelper` (0x46b720 ctor). 0x46b900 maps the plot type (popPlotType Tag)
  to a model *mode byte* and calls the model with it once (precompute, stores the mode
  in a global, reports derived values through a callback). Then per pixel column
  0x46bd30 sets `project.f` (+0x30) and calls the model with AL=0x0F (compute).
* Model function per box type: 0x566850 returns
  0 closed 0x4618f0, 1 vented 0x456800, 2 BP4 0x457a30, 3 BP6 0x5668c0,
  4 PR 0x45a960, 5 ABC 0x4591b0. Signature: AL=mode, EDX=project,
  ECX=&callback(method ptr), [esp]=out complex.
* Models work in the acoustic impedance analogy on top of a driver model kept in
  TDriverObject (0x45e090 prepare, 0x45e660 drive, 0x45e740 impedance,
  0x45e940 excursion). The driver is two rational functions of s=jw (record of
  0xb8 bytes: num coeffs +0, den +0x58, orders +0xb0/+0xb4, Horner 0x4564b0).

Mode bytes (plot type -> mode): 1,4,17,18 -> 0 (TF); 2 -> 0x0D (SPL); 3,19 -> 0x0C
(group delay); 5 -> 8 (excursion); 6,8,20 -> 0x0A (impedance); 7 -> 0x0B (max power);
9 -> 6 (rear port velocity); 10 -> 5 (front port vel.); 11 -> 3 (rear port gain);
12 -> 2 (front port gain); 13,14 -> 1 (PR TF); 15 -> 9 (PR excursion);
16 -> 0x0E (max SPL); 21 -> 7 (intra port velocity). Unsupported modes return 0.

Plot types (Tag): 1 TF magnitude, 2 SPL, 3 group delay, 4 TF phase, 5 cone excursion,
6 impedance, 7 max power, 8 impedance phase, 9 rear port velocity, 10 front port
velocity, 11 rear port gain, 12 front port gain, 13 TF magnitude (PR), 14 TF phase (PR),
15 excursion (PR), 16 max SPL, 17 filter magnitude, 18 filter phase, 19 filter group
delay, 20 amplifier VA, 21 intrachamber port velocity.

Plot value (0x46bd30): r = model; types 1,2,4,5,9,10,11,12,15,21 multiply by the
product of enabled filters (filter v25 +0x64); type 3 adds the sum of filter group
delays (v26 +0x68). |r|==0 -> 0. dB = 20 log10|r| (1,2,11,12,13,16); phase = arg deg
(4,14; 8 needs impedance flag); 3 = Re(r); 5,15 |r| (needs mass flag); 6 |r| (imp flag);
7 Re(r) (mass flag); 9,10,21 |r|; 17/18 from filters only; 19 = filter GD;
20 VA = P*|H|^2*Re/|Z+Rg|. Result times the helper scale (+0x18): 1000 for 3/19 (ms),
excursion/velocity unit factors for 5,15 and 9,10,21 (UI unit worker), 1 otherwise.
Driver flags (0x45e090): +0x18 impedance ok (BL&Sd known, or Re>0 and Qes>0),
+0x19 mass ok (Sd>0), +0x1a always 1.
Frequency grid (0x46b680): one point per pixel x in [left..right],
f = 10^(log10 fStart + (x-left)*(log10 fEnd - log10 fStart)/(width-1)) - note the
last pixel lands slightly above fEnd (as in the original). fStart/fEnd = settings
Plot.Limits FreqStart/FreqEnd.

## Common mode code (identical in all six models, per box type the "core" differs)
* TF (0): core(f, kTF=Mas/Res, *jw); closed/vented/PR then x piston directivity
  2*J1(ka sin th)/(ka sin th) with a = sqrt(Sd/pi) of ONE driver, k = 2 pi f / c, only
  if Sd>0 and angle!=0 (BP4/BP6/ABC have no directivity); Force flat: r *= 1/core(f,kTF).
* SPL (0x0D): core(f,kSPL)*sqrt(P)/d, directivity as above, then if "SPL is Xmax
  limited" and not flat: x = sqrt2*|excursion(P)|, if Xmax < x scale by Xmax/x; flat.
* Excursion (8): driver excursion with project P; flat.  Impedance (0x0A).
* Max power (0x0B): min(Nd*Pe (x2 isobarik), (Xmax/(sqrt2*|exc(1W)|))^2) as real part.
  Max SPL (0x0E): SPL with that power (directivity in closed/vented/PR, no limit/flat).
* Group delay (0x0C): df = (1e-10+f)-f, phases at f+df and f-df of core(kTF)
  (closed/vented/PR WITHOUT jw, BP4/BP6/ABC with jw); unwrap quirk kept: when
  |d|>pi and d>pi it subtracts then adds 2pi back (original logic); gd=(ph2-ph1)/(4 pi df).

Per model (Zload = what the driver sees; branch impedances):
* Closed: Cab=Vr/(c^2 rho); Ctot=1/(1/Cas+1/Cab); fc0=1/(2pi sqrt(Ctot Mas));
  Ra=sqrt(Mas/(Qar^2 Ctot)); Rl=Qlr/(2pi fc0 Cab); z1=Ra-j/(wCab); Zload=z1||Rl;
  core = drive(Zload)/z1. Derived: cubic s^3+a s^2+b s+c (0x5684b0, NR) -> Qtc, Fc
  (callback idx0 Qtc, idx1 Fc).
* Vented: Cab; Map=1/((2pi Fr)^2 Cab); Z0=sqrt(Cab/Map); Rl=Qlr/Z0, Ra=1/(Z0 Qar),
  Rp=1/(Z0 Qpr); zp=Rp+jwMap (TL ports: Rp + j(c rho/S) tan(wL/c), S/L of ONE rear vent,
  Num ignored); zb=Ra-j/(wCab); Zload=zb||Rl||zp; core = drive/zb.
  Rear port gain (3) = drive(kTF)/zp * w (real scale!), front port gain (4) = 1,
  rear velocity (6) = drive(kX/Sdrport)/zp*sqrt(P). No derived values.
* PR: SdP=Npr Sd_pr, Cap=Npr Vas_pr/(c^2 rho), Rap=1/(wp Qms Cap),
  Map=1/(Cap wp^2)+Npr Me/SdP^2, zp=Rap+j(wMap-1/(wCap)), zb, Rl, Ra from
  Ct=Cab||Cap; derived idx1 Fb=1/(2pi sqrt(Map Ct)), idx2 Fp=1/(2pi sqrt(Map Cap)).
  PR TF (1) = drive/zp*w; PR excursion (9) = drive(kX/SdP)/zp/(jw)*sqrt(P).
* BP4: Cr, Cf, Mf from Ff; Ct=Cas||Cr; fc (callback idx1); front Rlf/Raf/Rpf from
  sqrt(Cf/Mf); Ricl=Qiclfr/sqrt(Cas/Mas); Rlr=Qlr/(2pi fc Cr); Rar=sqrt(Mas/(Qar^2 Ct)).
  Zr=zcr||Rlr, Zf=zcf||Rlf||zpf, Zload=Ricl||(Zf+Zr). U=X/(Zf+Zr);
  core = U Zr/zcr - U Zf/zcf. Front port gain (2) = U Zf/zpf*jw; velocity (5)
  with kX/Sdfport.
* BP6: as BP4 but rear chamber also ported (Mr from Fr, Rlr/Rar/Rpr from sqrt(Cr/Mr));
  modes 2,3,5,6.
* ABC: rear chamber Zr (ported), front Zf (ported), intrachamber port
  zpi=0+jwMi, Mi=(len+2 k sqrt(Sdiport/pi)) rho/Sdiport, leak zli=Ricl;
  Zi=zli||zpi; Zload=Zr||(Zi+Zf); core = X/zcr + (X Zf/(Zf+Zi))/zcf (sum!).
  Modes 2,3,5,6,7 (7 = X/(zpi+Zf), ignores the leak).

Driver simulation 0x45e090 (TDriverObject fields): Rvc(+0x10)=alfaVC*Re*dTVC;
VasT(+0x4b0)=Nd Vas (/2 isobarik); SdT(+0x4d8)=Nd Sd; Qes'=(Re+Rg+Rvc)/Re*Qes
(Rg always raises Qes), Qms'=Qms (both 2Qts if Qes or Qms missing);
Cas(+0x2f0)=VasT/(c^2 rho); Mas(+0x2f8)=Nd Med/Sd^2 + 1/(w^2 Cas);
Rms_a(+0x2e8)=1/(w Qms' Cas); Res_a(+0x2e0)=1/(w Qes' Cas); Fs', Qms', Qes', Qts'
recomputed; Lea(+0x300)=Sd^2 Le/BL^2 only with "Simulate VC inductance";
Kp(+0x318)=BL/(sqrt(Nd Rtot) Sd) (or sqrt(c^2 rho/(VasT Qes' 2pi Fs')) without BL);
Kspl(+0x320)=Kp rho/(2e-5 2pi); Kz(+0x308)=BL^2/SdT^2 (or Re Res/Nd);
R1=(1+(Res Lea+Res Cas+Rms Cas)s+(Mas Cas+Cas Lea Res Rms)s^2+Cas Lea Mas Res s^3)/
(Cas s+Cas Lea Res s^2); R2=Res/(1+Res Lea s); kTF=Mas/Res, kX=Kp/Res, kSPL=Kspl/Res.
drive(Z,f,k)=k R2 Z/(R1+Z); impedance=Nd Kz/(Z+Rms+j(wMas-1/(wCas))) (x2 isobarik)
+Re+Rvc(+jwLe with VC inductance)(+Rg if "Rg is at driver side");
excursion=sqrt(P)*drive(Z,f,kX/SdT)/Z/(jw).
Air (0x452a00/0x452ae0/0x452b30): psat Hyland-Wexler (water above 273.15 K, ice
below), rho=(0.028965 p - 0.010945 psat phi)/(8.31451 T), c=sqrt(1.4 p/rho) (340 if
p==0 or rho<=0). Each model computes rho/c from the BOX's T, p, phi.

## Object field tables

TProject (0x5dde4c): +0x0c fileName, +0x10 TBox, +0x14 TDriverObject, +0x18 manager,
+0x1c filter list, +0x20 modified, +0x24 name, +0x28 byte (copied by Assign),
+0x30 f (current frequency), +0x38 Rg, +0x40 P [W], +0x48 U [V], +0x50 VCInd,
+0x51 FlatResponse, +0x52 TLPorts, +0x53 RgIsAtDriver, +0x54 SPLisXmaxLimited,
+0x58 color, +0x5c TProjectInfo. P/U: 0x463640 P=Nd U^2/Re or U=sqrt(P Re/Nd).
TProjectInfo: +0x10 CreateDate, +0x18 Creator, +0x1c Description, +0x20 ModifyDate.
TBox (0x5e8e7c): see struct `Box` in sim.h (all offsets annotated; +0x20 CurrFsc,
+0x28 CurrQtc, +0x120 rear vent, +0x124 front, +0x128 intra, +0x12c PR).
TVent (0x5e9370): +0x10 carea, +0x18 crosscalc, +0x20 dia1, +0x28 dia2, +0x30 Fb,
+0x38 first resonance, +0x40 endcorrection, +0x48 len, +0x50 Num, +0x54 Shape, +0x58 Vb.
TPassiveRadiator: +0x10 Fs, +0x18 Fsm, +0x20 Me, +0x28 Qms, +0x30 Sd, +0x38 Vas, +0x40 Xmax.
TDriverObject (record at +0x20, from 0x4541f0): Znom 48, Fs 50, Pe 58, SPL 60, Re 68,
Le 70, fLe 78, KLe 80, BL 88, Xmax 90, Cms a0, Qms a8, Qes b0, Qts b8, Rms c0, Mms c8,
Sd d0, Vd d8, Vas e0, Dia e8, Dd f0, no f8, numVC 100, Hc 108, Hg 110, SPLmax 118,
SPLmaxLF 120, USPL 128, alfaVC 130, Rt 138, Ct 140, gamma 148, EBP 150, Rme 158,
Mpow 160, Mcost 168, Gloss 170, c 178, roo 180, ..., VCCon 1c8. Sim fields
+0x2b0..+0x4ec listed above (+0x4e8 -> project+0x30, +0x4ec -> project+0x50).

## Vents (0x468c20, 0x465120)
A = pi/4 d^2 (Shape 1, UI TShape circle) or w*h (Shape 2); if len==0:
len = Num A/((2pi Fb/c)^2 Vb) - 2 k sqrt(A/pi); if Fb==0:
Fb = c/(2pi) sqrt(Num A/((len + 2k sqrt(A/pi)) Vb)); first resonance = c/(2 len).
0x465120 (called whenever the project frame changes): front vent (BP4, BP6, ABC)
Vb=Vf, Fb=Ff, len=0 -> recalc, Sdfport=Num*A; rear vent (vented, BP6, ABC) Vb=Vr,
Fb=Fr; intra vent (ABC) Vb=1.0, Fb=0 (tuning derived from len), Sdiport. So the port
length is always derived from the box tuning. `Simulator::select` calls it.
End correction k: default 0.732 ("One flanged end"). ASSUMED 0.613 / 0.849 for the
other two combo entries: only 0.732 exists as a constant; the combo is a TUnitHelper
"unit" (unit worker) - check its factors.

## .wpr format (TIniFile; writer 0x452dd0, reader 0x452f70)
Floats: written with WriteFloat/FloatToStr (Windows locale separator in the original;
this port writes '.'), read with ReadString + 0x450840 (',' and '.' accepted, junk -> 0).
Bools 1/0. Dates "yyyymmdd". Save first sets ModifyDate=Now.
```
[ProjectInfo] Description, Creator, CreateDate, ModifyDate
[Driver]      full driver section (0x453920, driver worker; kept verbatim here)
[Box]   BType Vf Ff Qlf Qaf Qpf Vr Fr Qlr Qar Qpr Vc Fc Qlc Qac Qpc Qiclfr Qiclfc Qiclcr
        T p phi d Med Nd Angle Isobarik alfaVC dTVC Sdfport Sdrport [Npr if BType=4]
[VentFront]/[VentRear]/[VentIntra]  Num Shape Fb Vb dia1 dia2 carea len endcorrection crosscalc
[PlotSettings] Color, Width (always 1; not read back)
[SignalSource] Rg, P
[Filters] Count, filter%dtype (TypeID), filter%dparams (filter v28 string)
[PassiveRadiator] Vas Qms Fs Sd Xmax Me   (only BType=4)
[SimulatorOptions] VCInd FlatResponse TLPorts
```
Read defaults: BType 0, floats 0 except T 293.15, p 101325, phi 0.3, d 1,
alfaVC 0.0039, endcorrection 0.732, P 1, Rg 0; Nd 1, Npr 1, Num 1, Shape 1.
Read order: Driver, Box, Filters, vents, ProjectInfo, Color, SignalSource,
SimulatorOptions, PR. RgIsAtDriver, SPLisXmaxLimited and Sdiport are not saved.

## New project (FinishNewProject 0x44e9b0)
P=1 W, Rg=0.1, d=1 m, VCInd/Flat off, alfaVC = driver's (else 0.0039), dTVC 0,
Ql=10, Qa=100, Qp=100 (front and rear), Qicl(fr)=100, Angle 0, Isobarik/Nd/PR from the
wizard; per type: closed 0x45c140 (Qtc list, Vr=VasT/((Qtc/Qt')^2-1),
Qt'=Qa||Qts'), color 0xff1f1f; vented 0x46afd0 (QB3/BB4/C4/EBS3/EBS6 polynomials in
ln Qts', Vr=VasT/alpha, Fr=h Fs'), 0x14af14; BP4 0x45c4a0/0x45c6b0 (S=0.7/0.6/0.5/0.4,
gain 0/-3 dB, Vf, Vr, Ff), 0x1f1fff; BP6 Vf 20 L, Vr 30 L, Ff 25, Fr 35, 0xcfcf00;
PR Vr 50 L, Npr 1, 0xcfcf; ABC as BP6 plus intra vent len 0.05 m, 0xcf00.
Alignment index from the combo text; unmatched text: closed -> 1.5, others -> 0.
The wizard reads the driver's Qts' (+0x4b8) after 0x45e090 with only Nd/isobarik set;
Rg/dTVC in the driver object are whatever was there (0 for a fresh driver) - assumed 0.
Box T/p/phi come from Settings.Environment on TBox creation (0x468760); this port
uses the INI defaults 293.15 K / 101325 Pa / 0.3.

Derived values (callback 0x466970): idx0 Qtc -> pnlQtc, box CurrQtc (+0x28);
idx1 Fc -> box CurrFsc (+0x20) and, for closed/BP4/PR, box Fr; idx2 -> PR Fsm.
`applyDerived()` reproduces it.

## Test (JL Audio 12W4-D4, Fs 23.1, Qts .392, Vas 135.1 L, Re 1.61, Xmax 10.2 mm)
* Closed, "0.707" alignment: Vr 59.19 L (textbook Vas/((.707/.392)^2-1) = 59.97 L; the
  original uses Qa=100 in parallel). Sim Qtc 0.740 / Fc 43.7 Hz (Rg 0.1 ohm raises
  Qes to .443, Ql=10 leakage), impedance peak 41.9 Hz = Fs sqrt(1+Vas/Vb) (41.85),
  f3 42.0 Hz, TF -0.03 dB at 100 Hz, SPL 1 W/1 m 87.8 dB (driver file SPL 88.05),
  max power limited to Pe 200 W above ~25 Hz.
* Vented QB3: Vr 113.4 L, Fb 23.66 Hz, f3 23.7 Hz; 10.2 cm port length 0.3105 m
  (hand Helmholtz with 1.464 r end correction gives the same), impedance peaks
  13.9 / 39.3 Hz with the dip 23.6 Hz = Fb; port velocity 1.5 m/s at 1 W.
* Vented 50 L @ 32 Hz: f3 33.9 Hz, port 0.403 m, peaks 13.9/53.1 Hz, dip 31.2 Hz.
* Save/load round trip reproduces SPL bit-identically.
* BP4/BP6/PR/ABC run and give plausible bandpass / PR curves (not cross-checked
  against the original program).

## Open questions / not done
* No numbers from the original exe to compare against (needs running WinISD).
* BP6 group delay / max power and ABC max power were assumed to follow the BP4 pattern
  (the asm sections were only skimmed: same call sequence). Closed, vented and BP4
  were read fully; PR TF/PR-TF/PR-excursion/GD fully, its SPL/max sections only
  checked for the same call sequence (directivity calls present).
* End-correction values for "Two free ends"/"Two flanged ends" (see above).
* Unit scaling of excursion/velocity plots (helper +0x18 from unit settings) is left to
  the UI; values here are SI (m, m/s), group delay in ms.
* Voice-coil series/parallel (cbVCConnection -> 0x461240) belongs to the driver
  worker; the simulation reads Re/BL/Le as the driver object holds them.
* Driver object state persisting between simulations (the original reuses stale
  fields when a precondition fails) is not reproduced: a failed precondition gives 0.
* Filters: hook `FilterHook` (response product, group delay sum, saved type/params).
* Phase-plot line breaks (0x46bb40 draws a gap when the phase jumps >= 90 deg for
  types 4, 14, 18) are a drawing detail for the plot worker.

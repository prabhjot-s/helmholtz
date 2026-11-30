<img src="docs/icon.png" width="96" align="right" alt="">

# Helmholtz

**Loudspeaker enclosure designer for macOS.** Pick a driver, choose a box (sealed, vented,
4th/6th-order bandpass, passive radiator, ABC), and see its frequency response, excursion,
port air speed, impedance, group delay, maximum power and SPL. Add EQ/filters, compare
several designs on one graph, and play a test tone from the mouse position on the graph.

Helmholtz is a native macOS port of **WinISD 0.7.0.950** by Juha Hartikainen and Janne Ahonen
(LinearTeam). The simulation, driver maths, file formats and window layouts follow WinISD;
all credit for them goes to its authors. Helmholtz is **not made or endorsed by LinearTeam**.
It opens and saves WinISD project (`.wpr`) and driver (`.wdr`) files.

![Helmholtz main window](docs/screenshot.png)

## Download

Get `Helmholtz-macOS-arm64.zip` from [Releases](../../releases), unzip, and move
`Helmholtz.app` to Applications. Apple Silicon, macOS 14.4 or later. The app is not notarised:
the first time, right-click it and choose **Open**.

Your drivers, projects and settings live in `~/Library/Application Support/Helmholtz`
(`drivers/`, `projects/`, `settings/`). The 1,121 drivers of WinISD's database are copied there
on first start.

## What is in it

- **Driver editor** with "calculate unknowns" (Thiele/Small, electro-mechanical and
  large-signal parameters; entered / calculated / not available colours), unit switching by
  clicking a unit label.
- **New project wizard**: driver database tree, number of drivers, iso-barik, box type
  suggestion from EBP, alignments (Qtc, QB3/BB4/C4/EBS, bandpass ripple).
- **Project panel**: box volumes and tunings (also by dragging on the box picture), vents with
  end correction, passive radiator, signal (power / voltage / series resistance / distance),
  environment (temperature, humidity, pressure), losses (Ql/Qa/Qp/Qicl), filters.
- **Graph**: 21 plot types, several projects at once, cursor read-out, relative mode.
- **Filters/EQ**: high/low-pass (Butterworth, Linkwitz-Riley, Bessel, user Q), all-pass,
  Linkwitz transform, parametric EQ, peaking high-pass, raised cosine, gain.
- **Signal generator** through the Mac's audio output.

## How it was made

WinISD 0.7 is a Free Pascal / Lazarus program. Its 11 window layouts were decoded from the
form streams inside `winisd.exe` (`tools/lfm_extract.py` → `assets/forms/*.lfm`) and are
built at run time into native Qt widgets at the original positions (`src/lcl.*`). The program
logic was decompiled with Ghidra and ported to C++ routine by routine; each ported function
names its original address. `re/` holds the decompiler output and notes used for the port.

| Folder | Contents |
|---|---|
| `src/model/driver` | driver object, calculate unknowns, `.wdr` files, air, units |
| `src/model/sim` | box/vent/passive-radiator models, plot values, `.wpr` files |
| `src/model/filters` | filters, EQ and the signal generator |
| `src/plot` | the graph and the program settings |
| `src/ui` | the windows (main, project panel, wizard, driver editor, options, ...) |

## Build

```sh
brew install qt cmake ninja
cmake -S . -B build -G Ninja -DCMAKE_PREFIX_PATH=/opt/homebrew
cmake --build build
open build/Helmholtz.app
```

A click-through test drives the real window with mouse and keyboard events:

```sh
WINISD_TEST=clickthrough build/Helmholtz.app/Contents/MacOS/Helmholtz
```

## Credits and rights

WinISD © 1996–2016 Juha Hartikainen, Janne Ahonen (LinearTeam, http://www.linearteam.org/).
The window layouts, icons, help pages and driver database in `assets/` come from WinISD 0.7.0.950.
The toolbar icons are from the Open Icon Library. If you like WinISD, support its authors:
http://www.linearteam.org/winisd/donations

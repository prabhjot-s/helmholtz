#!/bin/sh
# Build and run the plot/settings test with Homebrew Qt 6.  Usage: src/plot/build_test.sh [outdir]
set -e
here=$(cd "$(dirname "$0")" && pwd)
out=${1:-$here/test_out}
mkdir -p "$out"
if command -v pkg-config >/dev/null 2>&1 && pkg-config --exists Qt6Widgets; then
  qt=$(PKG_CONFIG_PATH=/opt/homebrew/lib/pkgconfig pkg-config --cflags --libs Qt6Widgets)
else # Homebrew Qt frameworks directly
  F=/opt/homebrew/lib
  qt="-F$F -iframework $F -I$F/QtCore.framework/Headers -I$F/QtGui.framework/Headers -I$F/QtWidgets.framework/Headers -framework QtWidgets -framework QtGui -framework QtCore -Wl,-rpath,$F"
fi
clang++ -std=c++20 -O1 -fPIC -o "$out/test_plot" "$here/test_plot.cpp" "$here/plotview.cpp" "$here/settings.cpp" "$here/../model/driver/air.cpp" $qt
QT_QPA_PLATFORM=offscreen "$out/test_plot" "$out"

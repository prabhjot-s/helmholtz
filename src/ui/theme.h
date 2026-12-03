#pragma once

#include <QColor>
#include <QFont>
#include <QIcon>
#include <QPixmap>
#include <QSize>
#include <QString>

class QAbstractButton;
class QApplication;

namespace wisd::ui {

enum class IconId {
    OpenFolder,
    NewProject,
    ImportImage,
    Save,
    SaveAs,
    SaveAll,
    DriverEditor,
    Options,
    HelpInfo,
    PlotChart,
    Plus,
    Trash,
    EditPencil,
    Check,
    CloseX,
    ArrowLeft,
    ArrowRight,
    Refresh,
    Search,
    WarningTriangle,
};

// Installs the shared macOS light theme stylesheet and base font polish.
void applyAppTheme(QApplication &app);

// Enables tabular numerals ('tnum') so numbers stay aligned without horizontal jitter.
QFont tabularFont(const QFont &base);

// Marks a button as primary macOS accent CTA (#007AFF) and refreshes style polish.
void markPrimaryButton(QAbstractButton *b, bool primary = true);

// Standardizes scientific unit display strings (e.g. ohm -> Ω, cm^2 -> cm², l -> L, um/N -> µm/N).
QString prettyUnit(const QString &raw);

// Renders a crisp HiDPI (1x + 2x) monochrome vector icon with 1.5px stroke weight.
QIcon vectorIcon(IconId id, const QColor &color = QColor(45, 55, 72), int logicalSize = 18);

// Maps legacy WinISD TfrmMain imgButtons index (0..9) to a crisp vector icon.
QIcon toolbarIconByIndex(int index);

// Maps legacy LFM {@bin/...} glyph reference to a crisp vector icon (returns null icon if unmapped).
QIcon legacyGlyphIcon(const QString &binRef);

// Renders anti-aliased vector enclosure schematics (0..5: Closed, Vented, BP4, BP6, PR, ABC).
QPixmap boxSchematic(int boxType, const QSize &logicalSize);

// Renders anti-aliased vector driver placement diagram (normal vs isobaric).
QPixmap placementSchematic(bool isobaric, const QSize &logicalSize);

// Renders an anti-aliased vector driver dimension schematic for Driver Editor.
QPixmap driverDimensionSchematic(const QSize &logicalSize);

} // namespace wisd::ui

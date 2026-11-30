// Builds Qt widgets from a recovered Lazarus form (.lfm) and lays them out the way the
// LCL does: Left/Top/Width/Height, Align (alTop/alBottom/alLeft/alRight/alClient),
// Anchors and BorderSpacing. Each form class below wraps one recovered form; the
// behaviour (what WinISD's Pascal event handlers did) lives in the form classes.
#pragma once
#include "lfm.h"
#include <QAction>
#include <QFrame>
#include <QHash>
#include <QMenu>
#include <QPixmap>
#include <QPointer>
#include <QToolButton>
#include <QWidget>
#include <functional>

class QAbstractButton;

QColor lclColor(const QString &ident, const QColor &fallback = QColor());
QFont lclFont(const LfmNode *n, const QFont &base);

// Every LCL control becomes a QWidget with this record attached.
struct LclInfo {
    LfmNode *node = nullptr;
    QRect design;            // Left/Top/Width/Height from the form
    QString align;           // alNone, alTop, ...
    QStringList anchors;     // akLeft, akTop, ...
    QSize parentDesign;      // the parent's client size at design time
    int bsAround = 0, bsLeft = 0, bsTop = 0, bsRight = 0, bsBottom = 0;
    bool autoSize = false;
};

// A container that positions its LCL children (TPanel, TTabSheet, form client area...).
class LclPanel : public QFrame {
    Q_OBJECT
public:
    explicit LclPanel(QWidget *parent = nullptr) : QFrame(parent) {}
    QString caption;
    Qt::Alignment captionAlign = Qt::AlignCenter;
    QColor captionColor;
    int borderWidth = 0;
    QSize designClient;      // ClientWidth/ClientHeight
    QColor fill;             // explicit Color
    bool toolbar = false;    // TToolBar: buttons flow left to right
    int buttonW = 23, buttonH = 22;
    void relayout();
    QSize sizeHint() const override;
private:
    bool m_relayoutQueued = false;
protected:
    void resizeEvent(QResizeEvent *) override;
    void showEvent(QShowEvent *) override;
    void paintEvent(QPaintEvent *) override;
    bool event(QEvent *e) override;   // a child's text changed (LayoutRequest): fit again
    void childEvent(QChildEvent *) override;
};

// TShape
class LclShape : public QWidget {
public:
    using QWidget::QWidget;
    QString shape = "stRectangle";
    QColor brush = Qt::white, pen = Qt::black;
protected:
    void paintEvent(QPaintEvent *) override;
};

// TSpeedButton / TToolButton drawn the Mac way: Qt's macOS style turns a QToolButton that is
// not the system height into a square "bevel" button, which looked like Windows 98. These
// paint a rounded, native-coloured button at any size (hover, pressed, checked, disabled,
// drop-down arrow), keeping the original geometry.
class LclToolButton : public QToolButton {
    Q_OBJECT
public:
    explicit LclToolButton(QWidget *parent = nullptr);
    bool flat = false;        // TSpeedButton.Flat / toolbar button: no face until hovered
    QSize sizeHint() const override;
protected:
    void paintEvent(QPaintEvent *) override;
    bool event(QEvent *e) override;
};

// TPaintBox: painting is delegated to the owner.
class PaintBox : public QWidget {
    Q_OBJECT
public:
    using QWidget::QWidget;
    std::function<void(QPainter &)> onPaint;
    std::function<void(QMouseEvent *)> onMouseDown, onMouseMove, onDblClick;
protected:
    void paintEvent(QPaintEvent *) override;
    void mousePressEvent(QMouseEvent *e) override { if (onMouseDown) onMouseDown(e); }
    void mouseMoveEvent(QMouseEvent *e) override { if (onMouseMove) onMouseMove(e); }
    void mouseDoubleClickEvent(QMouseEvent *e) override { if (onDblClick) onDblClick(e); }
};

// TSplitter: resizes the control it is aligned against.
class LclSplitter : public QWidget {
public:
    using QWidget::QWidget;
protected:
    void mousePressEvent(QMouseEvent *) override;
    void mouseMoveEvent(QMouseEvent *) override;
    void paintEvent(QPaintEvent *) override;
private:
    QPoint m_press;
    int m_start = 0;
    QPointer<QWidget> m_target;
};

LclInfo *lclInfo(QWidget *w);

// One built form or frame.
class LclForm : public QObject {
    Q_OBJECT
public:
    // host: for a frame, the panel it is placed in (it fills it); for a form, nullptr
    // (a top-level window is created).
    LclForm(const QString &formClass, QWidget *host = nullptr, QObject *owner = nullptr);
    ~LclForm() override;

    QWidget *root() const { return m_root; }
    LfmNode *tree() const { return m_tree.get(); }
    QObject *obj(const QString &name) const { return m_byName.value(name.toLower()); }
    template <class T> T *w(const QString &name) const {
        auto *o = qobject_cast<T *>(obj(name));
        if (!o) qWarning("LclForm %s: no %s of the wanted type", qPrintable(m_class), qPrintable(name));
        return o;
    }
    QAction *action(const QString &name) const { return m_actions.value(name.toLower()); }
    QMenu *menu(const QString &name) const { return m_menus.value(name.toLower()); }
    QList<QPixmap> imageList(const QString &name) const { return m_imageLists.value(name.toLower()); }
    LfmNode *node(const QString &name) const { return m_tree ? m_tree->find(name) : nullptr; }

    // Resolve "frmMain.actSaveAs" style references across forms.
    static QHash<QString, LclForm *> &registry();
    static QPixmap glyph(const QString &binRef);   // assets/images from a {@bin/...} reference

private:
    QWidget *build(LfmNode *n, QWidget *parent);
    void buildNonVisual(LfmNode *n);
    void finish(LfmNode *n);
    void applyCommon(QWidget *w, LfmNode *n, QWidget *parent);

    QString m_class;
    std::unique_ptr<LfmNode> m_tree;
    QWidget *m_root = nullptr;
    QHash<QString, QObject *> m_byName;
    QHash<QString, QAction *> m_actions;
    QHash<QString, QMenu *> m_menus;
    QHash<QString, QList<QPixmap>> m_imageLists;
    QList<QPair<QAbstractButton *, LfmNode *>> m_pendingAction;
};

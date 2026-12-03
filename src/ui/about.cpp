#include "about.h"
#include "../lcl.h"
#include "../testhooks.h"
#include "appenv.h"
#include "theme.h"
#include <QAbstractButton>
#include <QApplication>
#include <QCoreApplication>
#include <QDesktopServices>
#include <QDir>
#include <QFile>
#include <QFontDatabase>
#include <QKeyEvent>
#include <QLabel>
#include <QPlainTextEdit>
#include <QPointer>
#include <QUrl>

// The installer's readme.txt (program folder), shown when the file is not next to the app.
// ASSUMED: the Mac bundle does not ship readme.txt (assets/ has none), so the original text is
// built in; the original shows "File not found : readme.txt" only when the file is missing.
static const char *kReadme = R"RM(
 WinISD
 (C)1996-2016 Juha Hartikainen, Janne Ahonen
 ----------------------------------------------------

 NOTE! Read DISCLAIMER before continuing
       (located at end of this file)


 Credits:

   Programming,
   Project coordinating:

                Juha Hartikainen
                juha at linearteam dot org

   Electroacoustic models,
   General Mathematics,
   Programming :

                Janne Ahonen
                janne at linearteam dot org

   Database:
                Choong Keat Yian.
                choong at linearteam dot org

   Help files:
                Juha Hartikainen
                Janne Ahonen
   
   Toolbar+button icons:
				Open Icon Library (CC version)
				http://openiconlibrary.sourceforge.net/
				
 Thanks to all other beta testers and people who have helped
 me with this freeware project.

 You have just downloaded freeware speaker design
 program for Windows. This program allows you to mainly 
 work with subwoofer boxes.

 I hope this can help you on your way to build better
 speakers. If you have something to ask about program
 or you are willing to help me on my way to make this
 program even better, don't hesitate to contact me.

 I want to say thanks to all betatesters, who have helped me
 alot with good ideas and bug hunting. Also thanks to my
 wife for being relatively nice to me under all those
 endless coding sessions.

 DISCLAIMER:
 You can use this program for either personal or
 commercial manner with no cost. Distribution of this
 program is NOT allowed by anyone else than author(Juha
 Hartikainen), so you can't include it to your company's
 homepages, or any other media like CD-Rom, WITHOUT permission
 of Juha Hartikainen.

 As this program is provided freeware, I can't take any
 responsibility about it. I don't take any responsibility
 about program, or other files included here, if they cause
 directly or indirectly harms to you or to your computer
 equipment or anyone else. I don't take any responsibility
 about data in driver database, use it at your own risk.)RM";

static const char *kVersion = "0.7.0.950";   // version.ini [Version] Number, read by TfrmMain.FormCreate into DAT_00641cb0

namespace {
QPointer<QWidget> g_about;   // DAT_00641600

class AboutKeys : public QObject {
public:
    using QObject::QObject;
protected:
    bool eventFilter(QObject *o, QEvent *e) override {
        auto *w = qobject_cast<QWidget *>(o);
        if (e->type() == QEvent::KeyPress && static_cast<QKeyEvent *>(e)->key() == Qt::Key_Escape) {
            if (g_about) g_about->close();   // 0x449300 FormKeyDown (KeyPreview): Esc closes
            return true;
        }
        if (e->type() == QEvent::Close && w == g_about) {   // 0x4492e0 FormClose: caFree, DAT_00641600 := nil
            w->deleteLater();
            g_about = nullptr;
        }
        return QObject::eventFilter(o, e);
    }
};
}  // namespace

namespace AboutDialog {

QWidget *window() { return g_about; }

void show(QWidget *parent) {
    if (!g_about) {
        auto *form = new LclForm("TfrmAbout");      // FormCreate 0x449120: DPI scaling only
        QWidget *w = form->root();
        form->setParent(w);
        // BorderStyle bsToolWindow, BorderIcons [biSystemMenu, biMinimize], fsStayOnTop, ShowInTaskBar stNever
        w->setWindowFlags(Qt::Tool | Qt::WindowStaysOnTopHint | Qt::WindowTitleHint | Qt::WindowCloseButtonHint |
                          Qt::WindowMinimizeButtonHint);
        auto *keys = new AboutKeys(w);
        w->installEventFilter(keys);
        for (QWidget *c : w->findChildren<QWidget *>()) c->installEventFilter(keys);
        // 0x449330 TBXButton1Click: Close
        if (auto *closeBtn = form->w<QAbstractButton>("TBXButton1")) {
            wisd::ui::markPrimaryButton(closeBtn, true);
            QObject::connect(closeBtn, &QAbstractButton::clicked, w, &QWidget::close);
        }
        // 0x449340 TBXButton2Click
        QObject::connect(form->w<QAbstractButton>("TBXButton2"), &QAbstractButton::clicked, w,
                         [] { QDesktopServices::openUrl(QUrl("http://www.linearteam.org/winisd/donations")); });
        // 0x449320 lblProgramClick (Cursor crHandPoint, Hint "Go to Linearteam web-site")
        auto *prog = form->w<QLabel>("lblProgram");
        prog->setCursor(Qt::PointingHandCursor);
        struct Click : QObject {
            using QObject::QObject;
            bool eventFilter(QObject *, QEvent *e) override {
                if (e->type() == QEvent::MouseButtonRelease) QDesktopServices::openUrl(QUrl("http://www.linearteam.org/"));
                return false;
            }
        };
        prog->installEventFilter(new Click(prog));
        // lblAuthor Font.Color clInactiveCaption
        if (auto *a = form->w<QLabel>("lblAuthor")) {
            // Caption #194#169: UTF-8 bytes of the copyright sign, which src/lfm.cpp reads as two
            // Latin-1 characters; decode them as UTF-8.
            a->setText(QStringLiteral("Based on WinISD ") + kVersion + QStringLiteral(" \u00a9 Juha Hartikainen, Janne Ahonen"));
            QPalette p = a->palette();
            p.setColor(QPalette::WindowText, lclColor("clInactiveCaption", QColor(191, 205, 219)));
            a->setPalette(p);
        }
        // MProgram: Terminal -8 (OEM bitmap font), no border, parent colour
        auto *memo = form->w<QPlainTextEdit>("MProgram");
        QFont mono = QFontDatabase::systemFont(QFontDatabase::FixedFont);
        mono.setPixelSize(9);   // ASSUMED: nearest Mac stand-in for the 8 px Terminal font
        memo->setFont(mono);
        memo->setFrameStyle(QFrame::NoFrame);
        memo->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOn);   // ScrollBars = ssVertical
        QPalette mp = memo->palette();
        mp.setColor(QPalette::Base, lclColor("clWindow", Qt::white));
        mp.setColor(QPalette::Text, Qt::black);
        memo->setPalette(mp);
        w->setProperty("lclForm", QVariant::fromValue<QObject *>(form));
        g_about = w;

        // 0x449130 FormShow
        const QString appDir = QCoreApplication::applicationDirPath() + "/";     // Settings.AppDir (+0x10)
        const QString dataDir = AppEnv::get().root + "/";                          // Settings.DataDir (+0x14)
        // Mac paths are much longer than the Windows ones the labels were sized for: elide the
        // middle so the text stops before the buttons; the full path is in the tooltip.
        auto setPath = [form](const char *name, const QString &caption, const QString &path) {
            QLabel *l = form->w<QLabel>(name);
            QString full = caption + QDir::toNativeSeparators(path);
            QWidget *btn = form->root()->findChild<QWidget *>("TBXButton2");
            int avail = (btn ? btn->geometry().left() : form->root()->width()) - l->geometry().left() - 6;
            l->setText(QFontMetrics(l->font()).elidedText(full, Qt::ElideMiddle, qMax(80, avail)));
            l->setToolTip(full);
        };
        setPath("lblDataPath", "All Users: ", appDir);
        setPath("lblSettingsPath", "Current User: ", dataDir);
        for (const char *n : {"lblDataPath", "lblSettingsPath"}) form->w<QLabel>(n)->adjustSize();   // AutoSize
        prog->setText(QStringLiteral("Helmholtz " HELMHOLTZ_VERSION));
        prog->adjustSize();
        memo->clear();                                                              // Lines.Clear
        QString text;
        for (const QString &f : {appDir + "readme.txt", appDir + "../Resources/readme.txt"}) {
            QFile file(f);
            if (file.open(QIODevice::ReadOnly)) { text = QString::fromLatin1(file.readAll()); break; }   // LoadFromFile
        }
        if (text.isNull()) text = QString::fromLatin1(kReadme);
        text = QStringLiteral(
            " Helmholtz " HELMHOLTZ_VERSION " for macOS\n"
            " Loudspeaker enclosure designer.\n\n"
            " A native macOS port of WinISD 0.7.0.950 by Juha Hartikainen and\n"
            " Janne Ahonen (LinearTeam). The simulation, driver maths, file\n"
            " formats and window layouts follow WinISD; all credit for them\n"
            " goes to its authors. Helmholtz is not made or endorsed by\n"
            " LinearTeam. WinISD's own readme follows.\n"
            " ----------------------------------------------------------------\n\n") + text;
        memo->setPlainText(text);
    }
    // Position = poMainFormCenter
    QWidget *main = parent ? parent->window() : nullptr;
    if (main) g_about->move(main->geometry().center() - g_about->rect().center());
    g_about->show();
    g_about->raise();
    g_about->activateWindow();
}

}  // namespace AboutDialog

// WINISD_TEST=about
static TestHooks::Add hookAbout("about", [] {
    AboutDialog::show(nullptr);
    return AboutDialog::window();
});

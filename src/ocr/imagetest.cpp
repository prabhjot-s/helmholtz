#include "../mainwindow.h"
#include "../testhooks.h"
#include "../ui/appenv.h"
#include "../ui/imageimport.h"
#include "../ui/projectdoc.h"
#include "imageocr.h"
#include "tsparser.h"

#include <QApplication>
#include <QDir>
#include <QFileDialog>
#include <QFileInfo>
#include <QImage>
#include <QLabel>
#include <QLineEdit>
#include <QListWidget>
#include <QPainter>
#include <QPointer>
#include <QPushButton>
#include <QTest>
#include <QTimer>
#include <cmath>
#include <functional>
#include <vector>

namespace {

using namespace wisd;
using namespace wisd::ocr;

int g_pass = 0, g_fail = 0;

void chk(bool cond, const QString &msg) {
    if (cond) ++g_pass;
    else ++g_fail;
    printf("%s  %s\n", cond ? "PASS" : "FAIL", qPrintable(msg));
    fflush(stdout);
}

bool near(double a, double b, double rel = 0.02) {
    if (b == 0.0) return std::abs(a) < 1e-9;
    return std::abs(a - b) <= rel * std::abs(b);
}

QImage renderDatasheetImage() {
    QImage img(1000, 720, QImage::Format_RGB32);
    img.fill(Qt::white);
    QPainter p(&img);
    p.setRenderHint(QPainter::TextAntialiasing);

    QFont titleFont(QStringLiteral("Helvetica"), 26, QFont::Bold);
    p.setFont(titleFont);
    p.setPen(QColor(20, 30, 45));
    p.drawText(40, 58, QStringLiteral("Dayton Audio RSS315HF-4"));

    QFont subFont(QStringLiteral("Helvetica"), 16, QFont::Bold);
    p.setFont(subFont);
    p.setPen(QColor(50, 70, 95));
    p.drawText(40, 96, QStringLiteral("THIELE-SMALL PARAMETERS"));

    p.setPen(QPen(QColor(200, 210, 220), 2));
    p.drawLine(40, 110, 960, 110);

    struct Row { QString name, sym, val; };
    const Row leftRows[] = {
        {QStringLiteral("Resonant Frequency"), QStringLiteral("Fs"), QStringLiteral("23.5 Hz")},
        {QStringLiteral("DC Resistance"), QStringLiteral("Re"), QStringLiteral("3.20 ohm")},
        {QStringLiteral("Voice Coil Inductance"), QStringLiteral("Le"), QStringLiteral("1.45 mH")},
        {QStringLiteral("Mechanical Q"), QStringLiteral("Qms"), QStringLiteral("4.80")},
        {QStringLiteral("Electrical Q"), QStringLiteral("Qes"), QStringLiteral("0.41")},
        {QStringLiteral("Total Q"), QStringLiteral("Qts"), QStringLiteral("0.38")},
        {QStringLiteral("Nominal Impedance"), QStringLiteral("Znom"), QStringLiteral("4 ohm")},
    };
    const Row rightRows[] = {
        {QStringLiteral("Compliance Equivalent Volume"), QStringLiteral("Vas"), QStringLiteral("98.5 L")},
        {QStringLiteral("Surface Area of Cone"), QStringLiteral("Sd"), QStringLiteral("506.7 cm2")},
        {QStringLiteral("BL Product"), QStringLiteral("BL"), QStringLiteral("14.8 Tm")},
        {QStringLiteral("Diaphragm Mass Inc. Airload"), QStringLiteral("Mms"), QStringLiteral("172.0 g")},
        {QStringLiteral("Maximum Linear Excursion"), QStringLiteral("Xmax"), QStringLiteral("14.0 mm")},
        {QStringLiteral("Power Handling (RMS)"), QStringLiteral("Pe"), QStringLiteral("400 W")},
        {QStringLiteral("Sensitivity (1W/1m)"), QStringLiteral("SPL"), QStringLiteral("88.4 dB")},
    };

    QFont rowFont(QStringLiteral("Helvetica"), 15);
    QFont valFont(QStringLiteral("Helvetica"), 15, QFont::Bold);
    for (int i = 0; i < 7; ++i) {
        int y = 160 + i * 54;
        p.setFont(rowFont);
        p.setPen(QColor(35, 35, 35));
        p.drawText(45, y, leftRows[i].name);
        p.drawText(300, y, leftRows[i].sym);
        p.setFont(valFont);
        p.drawText(365, y, leftRows[i].val);

        p.setFont(rowFont);
        p.drawText(520, y, rightRows[i].name);
        p.drawText(805, y, rightRows[i].sym);
        p.setFont(valFont);
        p.drawText(860, y, rightRows[i].val);

        p.setPen(QColor(232, 236, 240));
        p.drawLine(40, y + 16, 960, y + 16);
    }

    p.end();
    return img;
}

void runParserUnitTests(const Air &air) {
    const QString text1 = QStringLiteral(
        "Manufacturer: Scan-Speak\n"
        "Model: 26W/4534G00\n"
        "Resonant Frequency (Fs): 23,5 Hz\n"
        "DC Resistance (Re): 3.4 Ω\n"
        "Voice Coil Inductance (Le @ 1kHz): 0.85 mH\n"
        "Mechanical Q (Qms): 5.12\n"
        "Electrical Q (Qes): 0.44\n"
        "Total Q (Qts): 0.405\n"
        "Equivalent Volume (Vas): 3.55 ft³\n"
        "Cone Area (Sd): 54.4 sq. in.\n"
        "Moving Mass (Mms): 74.5 g\n"
        "Mechanical Compliance (Cms): 6.1 x 10^-4 m/N\n"
        "Mechanical Resistance (Rms): 2.15 Ns/m\n"
        "Force Factor (BL): 10.6 Tm\n"
        "Maximum Linear Excursion (Xmax): ± 9.5 mm\n"
        "Power Handling: 250 W RMS\n"
        "Sensitivity (2.83V/1m): 90.2 dB\n");

    ParseResult r1 = parseTSParametersFromText(text1, air, QStringLiteral("fallback"));
    chk(r1.brand == "Scan-Speak" || r1.manufacturer == "Scan-Speak", "parses manufacturer Scan-Speak");
    chk(r1.model == "26W/4534G00", "parses model 26W/4534G00");
    chk(near(r1.driver[Fs], 23.5), QString("Fs = %1 Hz").arg(r1.driver[Fs]));
    chk(near(r1.driver[Re], 3.4), QString("Re = %1 ohm").arg(r1.driver[Re]));
    chk(near(r1.driver[Le], 0.00085), QString("Le = %1 H").arg(r1.driver[Le]));
    chk(near(r1.driver[Qms], 5.12), QString("Qms = %1").arg(r1.driver[Qms]));
    chk(near(r1.driver[Qes], 0.44), QString("Qes = %1").arg(r1.driver[Qes]));
    chk(near(r1.driver[Qts], 0.405), QString("Qts = %1").arg(r1.driver[Qts]));
    chk(near(r1.driver[Vas], 3.55 / 35.3147), QString("Vas (ft3->m3) = %1").arg(r1.driver[Vas]));
    chk(near(r1.driver[Sd], 54.4 / 1550.0), QString("Sd (in2->m2) = %1").arg(r1.driver[Sd]));
    chk(near(r1.driver[Mms], 0.0745), QString("Mms = %1 kg").arg(r1.driver[Mms]));
    chk(near(r1.driver[Cms], 6.1e-4), QString("Cms (sci) = %1 m/N").arg(r1.driver[Cms]));
    chk(near(r1.driver[Rms], 2.15), QString("Rms = %1 Ns/m (not 250 W RMS)").arg(r1.driver[Rms]));
    chk(near(r1.driver[BL], 10.6), QString("BL = %1 Tm").arg(r1.driver[BL]));
    chk(near(r1.driver[Xmax], 0.0095), QString("Xmax (±mm->m) = %1").arg(r1.driver[Xmax]));
    chk(near(r1.driver[Pe], 250.0), QString("Pe = %1 W").arg(r1.driver[Pe]));
    chk(near(r1.driver[USPL], 90.2), QString("USPL (2.83V/1m) = %1 dB").arg(r1.driver[USPL]));
    chk(r1.driver[SPL] > 84.0 && r1.driver[SPL] < 89.0, QString("SPL derived from USPL = %1 dB").arg(r1.driver[SPL]));
    chk(r1.hasMinimumForProject(), "hasMinimumForProject is true");

    std::vector<OcrLine> stacked = {
        {"Fs",      0.10, 0.20, 0.08, 0.04, 0.99f},
        {"Qts",     0.30, 0.20, 0.08, 0.04, 0.99f},
        {"Vas",     0.50, 0.20, 0.08, 0.04, 0.99f},
        {"Re",      0.70, 0.20, 0.08, 0.04, 0.99f},
        {"34.2 Hz", 0.09, 0.27, 0.12, 0.04, 0.99f},
        {"0.35",    0.30, 0.27, 0.08, 0.04, 0.99f},
        {"72.0 L",  0.49, 0.27, 0.10, 0.04, 0.99f},
        {"5.6 ohm", 0.69, 0.27, 0.12, 0.04, 0.99f},
    };
    ParseResult r2 = parseTSParameters(stacked, air, QStringLiteral("Stacked Driver"));
    chk(near(r2.driver[Fs], 34.2), "stacked Fs = 34.2 Hz");
    chk(near(r2.driver[Qts], 0.35), "stacked Qts = 0.35");
    chk(near(r2.driver[Vas], 0.072), "stacked Vas = 72 L");
    chk(near(r2.driver[Re], 5.6), "stacked Re = 5.6 ohm");

    // 3) Tall 2-line value cell where centered label sits between top/bottom value lines + "dB SPL"
    std::vector<OcrLine> jl10tw1 = {
        {"SUBWOOFER",                      0.25, 0.05, 0.14, 0.03, 0.99f},
        {"10TW1-4",                        0.72, 0.05, 0.10, 0.03, 0.99f},
        {"Free Air Resonance (Fs):",       0.32, 0.13, 0.28, 0.025, 0.99f},
        {"38.09 Hz",                       0.72, 0.13, 0.10, 0.025, 0.99f},
        {"Electrical \"Q\" (Qes):",        0.38, 0.20, 0.22, 0.025, 0.99f},
        {"0.639",                          0.75, 0.20, 0.06, 0.025, 0.99f},
        {"Mechanical \"Q\" (Qms):",        0.35, 0.27, 0.25, 0.025, 0.99f},
        {"10.070",                         0.74, 0.27, 0.07, 0.025, 0.99f},
        {"Total Speaker \"Q\" (Qts):",     0.34, 0.34, 0.26, 0.025, 0.99f},
        {"0.601",                          0.75, 0.34, 0.06, 0.025, 0.99f},
        {"0.429 ft",                       0.73, 0.41, 0.09, 0.024, 0.99f},
        {"Equivalent Compliance (Vas):",   0.27, 0.435, 0.33, 0.025, 0.99f},
        {"12.15 litres",                   0.72, 0.46, 0.12, 0.024, 0.99f},
        {"0.40 in..",                      0.73, 0.51, 0.09, 0.024, 0.99f},
        {"One-way, Linear Excursion (Xmax)*:", 0.20, 0.535, 0.40, 0.025, 0.99f},
        {"10 mm",                          0.74, 0.555, 0.07, 0.024, 0.99f},
        {"Efficiency (1W/1m)**:",          0.36, 0.62, 0.24, 0.025, 0.99f},
        {"82.2 dB SPL",                    0.71, 0.62, 0.13, 0.025, 0.99f},
        {"Effective Piston Area (Sd):",    0.32, 0.69, 0.28, 0.025, 0.99f},
        {"41.602 in2",                     0.72, 0.69, 0.11, 0.024, 0.99f},
        {"0.0268 m2",                      0.72, 0.725, 0.11, 0.024, 0.99f},
        {"DC Resistance (Re):",            0.39, 0.79, 0.21, 0.025, 0.99f},
        {"3.516 ohm",                      0.73, 0.79, 0.10, 0.025, 0.99f},
        {"Nominal Impedance:",             0.39, 0.86, 0.21, 0.025, 0.99f},
        {"4 ohm",                          0.75, 0.86, 0.06, 0.025, 0.99f},
        {"Power Handling (continuous):",   0.26, 0.93, 0.34, 0.025, 0.99f},
        {"300 W",                          0.75, 0.93, 0.07, 0.025, 0.99f},
    };
    ParseResult r3 = parseTSParameters(jl10tw1, air, QStringLiteral("10TW1-4"));
    chk(near(r3.driver[Fs], 38.09), QString("10TW1-4 Fs = %1").arg(r3.driver[Fs]));
    chk(near(r3.driver[Qts], 0.601), QString("10TW1-4 Qts = %1").arg(r3.driver[Qts]));
    chk(near(r3.driver[Vas], 0.01215), QString("10TW1-4 Vas = %1 m3 (12.15 L)").arg(r3.driver[Vas]));
    chk(near(r3.driver[SPL], 82.2), QString("10TW1-4 SPL = %1 dB").arg(r3.driver[SPL]));
    chk(near(r3.driver[Sd], 0.02684), QString("10TW1-4 Sd = %1 m2").arg(r3.driver[Sd]));
    chk(near(r3.driver[Re], 3.516), QString("10TW1-4 Re = %1 ohm").arg(r3.driver[Re]));
    chk(near(r3.driver[Pe], 300.0), QString("10TW1-4 Pe = %1 W").arg(r3.driver[Pe]));
    chk(r3.hasMinimumForProject(), "10TW1-4 hasMinimumForProject is true");
}

struct StepRunner : QObject {
    std::vector<std::function<bool()>> steps;
    size_t idx = 0;
    int retries = 0;
    QTimer timer;

    void tick() {
        if (idx >= steps.size()) {
            timer.stop();
            printf("\n%d passed, %d failed\n", g_pass, g_fail);
            fflush(stdout);
            QTimer::singleShot(50, qApp, [] { qApp->exit(g_fail ? 1 : 0); });
            return;
        }
        bool ok = steps[idx]();
        if (!ok) {
            if (++retries < 25) return;
            chk(false, QString("step %1 timed out").arg(idx));
        }
        retries = 0;
        ++idx;
    }
};

QWidget *imageImportTest() {
    QApplication::setAttribute(Qt::AA_DontUseNativeDialogs);

    QString tmp = QDir::tempPath() + "/winisd-imagetest";
    QDir(tmp).removeRecursively();
    QDir().mkpath(tmp + "/projects");
    QDir().mkpath(tmp + "/drivers");
    AppEnv::get().projectsDir = tmp + "/projects";
    AppEnv::get().driversDir = tmp + "/drivers";

    runParserUnitTests(AppEnv::get().air);

    QImage sheet = renderDatasheetImage();
    QString imgPath = tmp + "/Dayton_RSS315HF4.png";
    chk(sheet.save(imgPath), "saved synthetic datasheet PNG");

    OcrResult ocr = recognizeTextFromImage(sheet);
    chk(ocr.ok && !ocr.lines.empty(), QString("Vision OCR returned %1 lines").arg(ocr.lines.size()));

    ParseResult parsed = parseTSParameters(ocr.lines, AppEnv::get().air, QStringLiteral("Dayton_RSS315HF4"));
    chk(parsed.suggestedProjectName() == QStringLiteral("Dayton Audio RSS315HF-4"),
        QString("OCR project name: %1").arg(parsed.suggestedProjectName()));
    chk(near(parsed.driver[Fs], 23.5), QString("OCR Fs = %1").arg(parsed.driver[Fs]));
    chk(near(parsed.driver[Re], 3.2), QString("OCR Re = %1").arg(parsed.driver[Re]));
    chk(near(parsed.driver[Le], 0.00145), QString("OCR Le = %1").arg(parsed.driver[Le]));
    chk(near(parsed.driver[Qms], 4.8), QString("OCR Qms = %1").arg(parsed.driver[Qms]));
    chk(near(parsed.driver[Qes], 0.41), QString("OCR Qes = %1").arg(parsed.driver[Qes]));
    chk(near(parsed.driver[Qts], 0.38), QString("OCR Qts = %1").arg(parsed.driver[Qts]));
    chk(near(parsed.driver[Vas], 0.0985), QString("OCR Vas = %1").arg(parsed.driver[Vas]));
    chk(near(parsed.driver[Sd], 0.05067), QString("OCR Sd = %1").arg(parsed.driver[Sd]));
    chk(near(parsed.driver[BL], 14.8), QString("OCR BL = %1").arg(parsed.driver[BL]));
    chk(near(parsed.driver[Mms], 0.172), QString("OCR Mms = %1").arg(parsed.driver[Mms]));
    chk(near(parsed.driver[Xmax], 0.014), QString("OCR Xmax = %1").arg(parsed.driver[Xmax]));
    chk(near(parsed.driver[Pe], 400.0), QString("OCR Pe = %1").arg(parsed.driver[Pe]));
    chk(near(parsed.driver[SPL], 88.4), QString("OCR SPL = %1").arg(parsed.driver[SPL]));
    chk(parsed.hasMinimumForProject(), "OCR parsed minimum TS parameters");

    auto *main = new MainWindow;
    main->show();
    main->raise();
    main->activateWindow();

    auto *sr = new StepRunner;
    QString shotDir = qEnvironmentVariable("WINISD_SHOTDIR");
    if (!shotDir.isEmpty()) QDir().mkpath(shotDir);

    // Step 0: click toolbar button (queued so exec() doesn't block tick)
    sr->steps.push_back([main] {
        auto *btn = main->findChild<QWidget *>("btnImportImage");
        chk(btn != nullptr, "MainWindow has btnImportImage toolbar button");
        if (!btn) return true;
        QPointer<QWidget> pb(btn);
        QTimer::singleShot(0, qApp, [pb] { if (pb) QTest::mouseClick(pb, Qt::LeftButton); });
        return true;
    });

    // Step 1: verify ImageImportDialog opened and click Upload Image...
    sr->steps.push_back([shotDir] {
        QWidget *modal = QApplication::activeModalWidget();
        auto *btnUp = modal ? modal->findChild<QPushButton *>("btnUploadImage") : nullptr;
        if (!btnUp) return false;
        chk(true, "ImageImportDialog opened with Upload button");
        if (!shotDir.isEmpty()) modal->grab().save(shotDir + "/image_import_empty.png");
        QPointer<QPushButton> pUp(btnUp);
        QTimer::singleShot(0, qApp, [pUp] { if (pUp) QTest::mouseClick(pUp, Qt::LeftButton); });
        return true;
    });

    // Step 2: drive non-native QFileDialog
    sr->steps.push_back([imgPath] {
        auto *fd = qobject_cast<QFileDialog *>(QApplication::activeModalWidget());
        if (!fd) return false;
        chk(true, "File dialog opened for image upload");
        QFileInfo fi(imgPath);
        fd->setDirectory(fi.absolutePath());
        QPointer<QFileDialog> pfd(fd);
        QString fname = fi.fileName();
        QTimer::singleShot(150, qApp, [pfd, fname] {
            if (!pfd) return;
            if (auto *e = pfd->findChild<QLineEdit *>("fileNameEdit")) {
                e->clear();
                QTest::keyClicks(e, fname);
            } else {
                pfd->selectFile(fname);
            }
            QMetaObject::invokeMethod(pfd, "accept", Qt::QueuedConnection);
        });
        return true;
    });

    // Step 3: wait for QFileDialog to close and OCR fields to populate, then click Save & Render
    sr->steps.push_back([shotDir] {
        if (qobject_cast<QFileDialog *>(QApplication::activeModalWidget())) return false;
        QWidget *modal = QApplication::activeModalWidget();
        auto *edName = modal ? modal->findChild<QLineEdit *>("edImportProjectName") : nullptr;
        auto *edFs = modal ? modal->findChild<QLineEdit *>("edTS_edFs") : nullptr;
        auto *btnSave = modal ? modal->findChild<QPushButton *>("btnImportSaveRender") : nullptr;
        if (!edName || edName->text().isEmpty()) return false;
        chk(edName->text() == QStringLiteral("Dayton Audio RSS315HF-4"),
            QString("Dialog populated project name: %1").arg(edName->text()));
        chk(edFs && edFs->text().startsWith(QStringLiteral("23.5")),
            QString("Dialog populated Fs: %1").arg(edFs ? edFs->text() : QString()));
        chk(btnSave && btnSave->isEnabled(), "Save & Render button enabled");
        if (!shotDir.isEmpty()) modal->grab().save(shotDir + "/image_import_populated.png");
        if (btnSave) {
            QPointer<QPushButton> pSave(btnSave);
            QTimer::singleShot(50, qApp, [pSave] { if (pSave) QTest::mouseClick(pSave, Qt::LeftButton); });
        }
        return true;
    });

    // Step 4: verify project created, auto-saved (.wpr + .wdr), and rendered on pboxPlot
    sr->steps.push_back([main, tmp, shotDir] {
        if (QApplication::activeModalWidget()) return false;
        auto &all = Projects::get().all();
        chk(all.size() == 1, QString("Projects list has %1 project").arg(all.size()));
        if (!all.empty()) {
            OpenProject *op = all[0].get();
            chk(op->p.box.type == BoxType::Vented, "EBP 57.3 -> Vented box");
            chk(!op->p.modified, "Project auto-saved (modified == false)");
            chk(!op->path().isEmpty() && QFile::exists(op->path()),
                QString("Saved .wpr exists: %1").arg(op->path()));
            QString wdr = tmp + "/drivers/Dayton Audio RSS315HF-4.wdr";
            chk(QFile::exists(wdr), QString("Saved .wdr exists: %1").arg(wdr));

            QApplication::processEvents();
            auto *box = main->findChild<QWidget *>("pboxPlot");
            int px = 0;
            if (box) {
                QImage plotBefore = box->grab().toImage();
                int px = 0;
                if (!plotBefore.isNull()) {
                    QColor c = op->color();
                    for (int y = 0; y < plotBefore.height(); ++y)
                        for (int x = 0; x < plotBefore.width(); ++x) {
                            QColor q = plotBefore.pixelColor(x, y);
                            if (qAbs(q.red() - c.red()) < 40 && qAbs(q.green() - c.green()) < 40 && qAbs(q.blue() - c.blue()) < 40)
                                ++px;
                        }
                }
                chk(px > 200, QString("Rendered curve drawn (%1 px)").arg(px));

                // Click the graph and verify readout + dotted x/y axis crosshair lines are drawn
                QPoint clickPt(box->width() / 2, box->height() / 2);
                QTest::mouseClick(box, Qt::LeftButton, {}, clickPt);
                QApplication::processEvents();
                auto *lblF = main->findChild<QLabel *>("lblPlotFrequency");
                auto *lblV = main->findChild<QLabel *>("lblPlotValue");
                chk(lblF && lblF->text().endsWith(QStringLiteral("Hz")),
                    QString("Click graph updated frequency readout: %1").arg(lblF ? lblF->text() : QString()));
                chk(lblV && lblV->text().endsWith(QStringLiteral("dB")),
                    QString("Click graph updated value readout: %1").arg(lblV ? lblV->text() : QString()));
                QImage plotAfter = box->grab().toImage();
                int darkCrossPixels = 0;
                if (!plotBefore.isNull() && plotAfter.size() == plotBefore.size()) {
                    const double dpr = plotAfter.devicePixelRatio();
                    const int pxX = qBound(0, int(std::round(clickPt.x() * dpr)), plotAfter.width() - 1);
                    for (int y = 5; y < plotAfter.height() - int(20 * dpr); ++y) {
                        bool foundDark = false;
                        for (int dx = -1; dx <= 1; ++dx) {
                            int x = qBound(0, pxX + dx, plotAfter.width() - 1);
                            QColor qa = plotAfter.pixelColor(x, y);
                            QColor qb = plotBefore.pixelColor(x, y);
                            if (qa != qb && qa.lightness() < 120) { foundDark = true; break; }
                        }
                        if (foundDark) ++darkCrossPixels;
                    }
                }
                chk(darkCrossPixels >= 30,
                    QString("Click graph drew vertical dotted crosshair (%1 new dark px)").arg(darkCrossPixels));

                auto op2 = std::make_unique<OpenProject>();
                op2->driver = op->driver;
                op2->syncDriver();
                op2->p = wisd::newProject(op2->p.driver, BoxType::Closed, 1, false);
                op2->p.name = "Second Project";
                Projects::get().add(std::move(op2));
                QApplication::processEvents();

                auto *lb = main->findChild<QListWidget *>("lbProjects");
                chk(lb && lb->count() == 2, "lbProjects lists 2 projects");
                if (lb && lb->count() == 2) {
                    lb->setCurrentRow(0);
                    QApplication::processEvents();
                    QStyleOptionViewItem opt;
                    opt.initFrom(lb);
                    opt.rect = lb->visualItemRect(lb->item(1));
                    opt.features |= QStyleOptionViewItem::HasCheckIndicator;
                    QRect chkRect = lb->style()->subElementRect(QStyle::SE_ItemViewItemCheckIndicator, &opt, lb);
                    QTest::mouseClick(lb->viewport(), Qt::LeftButton, {}, chkRect.center());
                    QApplication::processEvents();
                    chk(lb->item(1)->checkState() == Qt::Unchecked && !Projects::get().all()[1]->visible,
                        "Clicking checkbox on 2nd item unticks it");
                    QTest::mouseClick(lb->viewport(), Qt::LeftButton, {}, chkRect.center());
                    QApplication::processEvents();
                    chk(lb->item(1)->checkState() == Qt::Checked && Projects::get().all()[1]->visible,
                        "Clicking checkbox on 2nd item re-ticks it");
                    if (!shotDir.isEmpty()) main->grab().save(shotDir + "/main_two_projects_crosshair.png");
                }
            }
        }
        return true;
    });

    QObject::connect(&sr->timer, &QTimer::timeout, sr, [sr] { sr->tick(); });
    sr->timer.start(250);
    return main;
}

TestHooks::Add hookImageImport("imageimport", imageImportTest);

TestHooks::Add hookOcrImage("ocrimage", []() -> QWidget * {
    QString path = qEnvironmentVariable("WINISD_TEST_IMAGE");
    QString err;
    QImage img = loadImageFile(path, &err);
    if (img.isNull()) {
        fprintf(stderr, "Failed to load %s: %s\n", qPrintable(path), qPrintable(err));
        return nullptr;
    }
    OcrResult ocr = recognizeTextFromImage(img);
    ParseResult parsed = parseTSParameters(ocr.lines, AppEnv::get().air, QFileInfo(path).completeBaseName());
    printf("OCR lines (%zu):\n%s\n---\n", ocr.lines.size(), qPrintable(parsed.rawOcrText));
    printf("Brand='%s' Model='%s' Project='%s'\n",
           qPrintable(parsed.brand), qPrintable(parsed.model), qPrintable(parsed.suggestedProjectName()));
    printf("Fs=%.3f Qts=%.3f Qes=%.3f Qms=%.3f Vas=%.2fL Sd=%.1fcm2 Re=%.3f Znom=%.1f Xmax=%.2fmm Pe=%.1f SPL=%.2f\n",
           parsed.driver[Fs], parsed.driver[Qts], parsed.driver[Qes], parsed.driver[Qms],
           parsed.driver[Vas] * 1000.0, parsed.driver[Sd] * 10000.0, parsed.driver[Re],
           parsed.driver[Znom], parsed.driver[Xmax] * 1000.0, parsed.driver[Pe], parsed.driver[SPL]);
    printf("MinimumForProject=%d\n", parsed.hasMinimumForProject() ? 1 : 0);
    fflush(stdout);
    return nullptr;
});

} // namespace

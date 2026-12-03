#include "imageimport.h"
#include "../model/driver/air.h"
#include "../model/driver/units.h"
#include "../ocr/imageocr.h"
#include "../ocr/tsparser.h"
#include "appenv.h"
#include "newproject.h"
#include "theme.h"
#include <QApplication>
#include <QCheckBox>
#include <QClipboard>
#include <QComboBox>
#include <QDialog>
#include <QDragEnterEvent>
#include <QDropEvent>
#include <QFileDialog>
#include <QFileInfo>
#include <QGridLayout>
#include <QGroupBox>
#include <QHBoxLayout>
#include <QKeySequence>
#include <QLabel>
#include <QLineEdit>
#include <QMessageBox>
#include <QMimeData>
#include <QPlainTextEdit>
#include <QPushButton>
#include <QScrollArea>
#include <QSettings>
#include <QShortcut>
#include <QSpinBox>
#include <QUrl>
#include <QVBoxLayout>
#include <cmath>

using namespace wisd;

namespace ImageImport {

namespace {

QString sanitizeFileStem(QString s, const QString &fallback) {
    for (QChar c : QStringLiteral("\"*/:<>?\\|")) s.replace(c, '_');
    s = s.simplified();
    return s.isEmpty() ? fallback : s;
}

QString uniqueFilePath(const QString &dir, const QString &stem, const QString &ext,
                       bool checkOpenProjects) {
    QString base = sanitizeFileStem(stem, QStringLiteral("Imported Driver"));
    for (int n = 1; n < 1000; ++n) {
        QString candidateStem = (n == 1) ? base : QStringLiteral("%1 (%2)").arg(base).arg(n);
        QString path = dir + "/" + candidateStem + ext;
        bool exists = QFileInfo::exists(path);
        if (!exists && checkOpenProjects) {
            for (const auto &op : Projects::get().all()) {
                if (QString::compare(op->path(), path, Qt::CaseInsensitive) == 0 ||
                    QString::compare(op->name(), candidateStem, Qt::CaseInsensitive) == 0) {
                    exists = true;
                    break;
                }
            }
        }
        if (!exists) return path;
    }
    return dir + "/" + base + ext;
}

double computeEBP(const Driver &d) {
    if (d[Fs] <= 0.0) return 0.0;
    double qes = d[Qes];
    if (qes <= 0.0) {
        if (d[Qts] <= 0.0) return 0.0;
        double qms = (d[Qms] > 0.0) ? d[Qms] : 4.0;
        double denom = 1.0 / d[Qts] - 1.0 / qms;
        if (denom <= 0.0) return 0.0;
        qes = 1.0 / denom;
    }
    return d[Fs] / qes;
}

std::string defaultAlignmentFor(BoxType t, double qts) {
    switch (t) {
    case BoxType::Closed: {
        static const double qtc[9] = {0.5, 0.577, 0.707106781188, 0.8, 0.9, 1.0, 1.1, 1.2, 1.5};
        // Prefer 0.707 when valid, else smallest alignment above qts
        if (qts < qtc[2]) return kClosedAlignments[2];
        for (int i = 0; i < 9; ++i)
            if (qts < qtc[i]) return kClosedAlignments[i];
        return kClosedAlignments[8];
    }
    case BoxType::Vented: {
        if (qts < 0.2) return kVentedAlignments[4];       // EBS6
        if (qts <= 0.35) return kVentedAlignments[1];     // BB4
        if (qts <= 0.4) return kVentedAlignments[0];      // QB3
        return kVentedAlignments[2];                      // C4
    }
    case BoxType::BP4:
        return kBP4Alignments[0];
    default:
        return {};
    }
}

struct ParamFieldSpec {
    Param param;
    const char *label;
    const char *unit;
    double toDisplayFactor; // display = SI * toDisplayFactor
    int decimals;
    bool isInt = false;
};

const ParamFieldSpec kFields[] = {
    {Fs, "Fs", "Hz", 1.0, 2},
    {Qts, "Qts", "", 1.0, 3},
    {Qes, "Qes", "", 1.0, 3},
    {Qms, "Qms", "", 1.0, 3},
    {Vas, "Vas", "L", 1000.0, 2},
    {Sd, "Sd", "cm²", 10000.0, 1},
    {Re, "Re", "Ω", 1.0, 2},
    {Le, "Le", "mH", 1000.0, 3},
    {BL, "BL", "Tm", 1.0, 2},
    {Mms, "Mms", "g", 1000.0, 2},
    {Cms, "Cms", "mm/N", 1000.0, 4},
    {Rms, "Rms", "Ns/m", 1.0, 3},
    {Xmax, "Xmax", "mm", 1000.0, 2},
    {Pe, "Pe", "W", 1.0, 1},
    {SPL, "SPL (1W/1m)", "dB", 1.0, 2},
    {USPL, "SPL (2.83V)", "dB", 1.0, 2},
    {Znom, "Znom", "Ω", 1.0, 1},
    {Dd, "Dd", "cm", 100.0, 2},
    {Dia, "Dia", "in", 39.37007874015748, 2},
    {NumVC, "Voice coils", "", 1.0, 0, true},
};

class DropPreviewLabel : public QLabel {
public:
    std::function<void(const QString &)> onFileDropped;
    std::function<void(const QImage &)> onImageDropped;

    explicit DropPreviewLabel(QWidget *parent = nullptr) : QLabel(parent) {
        setAcceptDrops(true);
        setAlignment(Qt::AlignCenter);
        setWordWrap(true);
        setMinimumSize(280, 210);
        setStyleSheet(QStringLiteral(
            "QLabel { border: 2px dashed #9aa4b2; border-radius: 8px; background: #f6f8fa; color: #3d4754; padding: 12px; }"));
    }

protected:
    void dragEnterEvent(QDragEnterEvent *e) override {
        if (e->mimeData()->hasImage()) { e->acceptProposedAction(); return; }
        if (e->mimeData()->hasUrls()) {
            for (const QUrl &u : e->mimeData()->urls()) {
                if (u.isLocalFile() && isSupportedImageFile(u.toLocalFile())) {
                    e->acceptProposedAction();
                    return;
                }
            }
        }
    }
    void dropEvent(QDropEvent *e) override {
        if (e->mimeData()->hasImage()) {
            QImage img = qvariant_cast<QImage>(e->mimeData()->imageData());
            if (!img.isNull() && onImageDropped) {
                onImageDropped(img);
                e->acceptProposedAction();
                return;
            }
        }
        if (e->mimeData()->hasUrls()) {
            for (const QUrl &u : e->mimeData()->urls()) {
                if (u.isLocalFile() && isSupportedImageFile(u.toLocalFile())) {
                    if (onFileDropped) onFileDropped(u.toLocalFile());
                    e->acceptProposedAction();
                    return;
                }
            }
        }
    }
};

class ImageImportDialog : public QDialog {
public:
    ImageImportDialog(QWidget *parent, const QImage &initialImage, const QString &initialFilePath);
    std::unique_ptr<OpenProject> resultProject;

private:
    void loadFromFile(const QString &path);
    void loadFromImage(const QImage &img, const QString &nameHint);
    void pasteFromClipboard();
    void runOcrAndParse(const QImage &img, const QString &nameHint);
    void populateFieldsFromDriver();
    void readFieldsIntoDriver();
    void recalculate();
    void updateStatusBanner();
    void createAndAccept();

    Driver m_driver;
    QImage m_currentImage;
    QString m_sourceNameHint;
    bool m_updating = false;

    DropPreviewLabel *m_preview = nullptr;
    QLabel *m_imageInfo = nullptr;
    QPlainTextEdit *m_rawOcr = nullptr;

    QLineEdit *m_edProjectName = nullptr;
    QLineEdit *m_edBrand = nullptr;
    QLineEdit *m_edModel = nullptr;
    QComboBox *m_cbBoxType = nullptr;
    QSpinBox *m_spDrivers = nullptr;
    QCheckBox *m_chkIsobaric = nullptr;
    QLabel *m_lblEbpInfo = nullptr;
    QLabel *m_lblStatus = nullptr;
    QCheckBox *m_chkSaveProject = nullptr;
    QCheckBox *m_chkSaveDriver = nullptr;
    QCheckBox *m_chkAutoCreate = nullptr;
    QPushButton *m_btnCreate = nullptr;

    struct EditRow {
        ParamFieldSpec spec;
        QLineEdit *edit = nullptr;
    };
    std::vector<EditRow> m_rows;
};

ImageImportDialog::ImageImportDialog(QWidget *parent, const QImage &initialImage, const QString &initialFilePath)
    : QDialog(parent), m_driver(AppEnv::get().air) {
    setWindowTitle(QStringLiteral("Import TS Parameters from Image"));
    setWindowModality(Qt::ApplicationModal);
    resize(860, 620);

    auto *root = new QVBoxLayout(this);
    auto *split = new QHBoxLayout();
    split->setSpacing(12);
    root->addLayout(split, 1);

    // ---- Left column: image upload / drop / preview + OCR text ----
    auto *leftCol = new QVBoxLayout();
    split->addLayout(leftCol, 4);

    m_preview = new DropPreviewLabel(this);
    m_preview->setText(QStringLiteral(
        "Drop a loudspeaker datasheet or screenshot here\n\n"
        "Or click Upload Image / Paste Screenshot (⌘V)\n"
        "(PNG, JPG, HEIC, WebP, TIFF, BMP)"));
    m_preview->onFileDropped = [this](const QString &p) { loadFromFile(p); };
    m_preview->onImageDropped = [this](const QImage &img) { loadFromImage(img, QStringLiteral("Screenshot")); };
    leftCol->addWidget(m_preview, 3);

    m_imageInfo = new QLabel(QStringLiteral("No image loaded."), this);
    m_imageInfo->setStyleSheet(QStringLiteral("color: #57606a;"));
    m_imageInfo->setWordWrap(true);
    leftCol->addWidget(m_imageInfo);

    auto *srcBtns = new QHBoxLayout();
    auto *btnUpload = new QPushButton(QStringLiteral("Upload Image..."), this);
    btnUpload->setObjectName(QStringLiteral("btnUploadImage"));
    auto *btnPaste = new QPushButton(QStringLiteral("Paste Screenshot (⌘V)"), this);
    btnPaste->setObjectName(QStringLiteral("btnPasteImage"));
    srcBtns->addWidget(btnUpload);
    srcBtns->addWidget(btnPaste);
    leftCol->addLayout(srcBtns);

    auto *ocrLabel = new QLabel(QStringLiteral("Recognized OCR Text:"), this);
    ocrLabel->setStyleSheet(QStringLiteral("font-weight: 600; margin-top: 6px;"));
    leftCol->addWidget(ocrLabel);

    m_rawOcr = new QPlainTextEdit(this);
    m_rawOcr->setObjectName(QStringLiteral("txtRawOcr"));
    m_rawOcr->setReadOnly(true);
    m_rawOcr->setPlaceholderText(QStringLiteral("OCR output from the uploaded image will appear here..."));
    leftCol->addWidget(m_rawOcr, 2);

    // ---- Right column: project metadata + TS parameters ----
    auto *rightCol = new QVBoxLayout();
    split->addLayout(rightCol, 5);

    auto *projGroup = new QGroupBox(QStringLiteral("New Project & Enclosure"), this);
    auto *projGrid = new QGridLayout(projGroup);
    m_edProjectName = new QLineEdit(this);
    m_edProjectName->setObjectName(QStringLiteral("edImportProjectName"));
    m_edProjectName->setPlaceholderText(QStringLiteral("Project name"));
    m_edBrand = new QLineEdit(this);
    m_edBrand->setObjectName(QStringLiteral("edImportBrand"));
    m_edModel = new QLineEdit(this);
    m_edModel->setObjectName(QStringLiteral("edImportModel"));

    m_cbBoxType = new QComboBox(this);
    m_cbBoxType->setObjectName(QStringLiteral("cbImportBoxType"));
    m_cbBoxType->addItem(QStringLiteral("Auto (from EBP)"), -1);
    m_cbBoxType->addItem(QStringLiteral("Closed"), int(BoxType::Closed));
    m_cbBoxType->addItem(QStringLiteral("Vented"), int(BoxType::Vented));
    m_cbBoxType->addItem(QStringLiteral("4th order bandpass"), int(BoxType::BP4));
    m_cbBoxType->addItem(QStringLiteral("6th order bandpass"), int(BoxType::BP6));
    m_cbBoxType->addItem(QStringLiteral("Passive radiator"), int(BoxType::PassiveRadiator));
    m_cbBoxType->addItem(QStringLiteral("ABC"), int(BoxType::ABC));

    m_spDrivers = new QSpinBox(this);
    m_spDrivers->setRange(1, 32);
    m_spDrivers->setValue(1);
    m_chkIsobaric = new QCheckBox(QStringLiteral("Isobarik"), this);
    m_lblEbpInfo = new QLabel(QStringLiteral("EBP: -"), this);
    m_lblEbpInfo->setStyleSheet(QStringLiteral("color: #0969da; font-weight: 500;"));

    projGrid->addWidget(new QLabel(QStringLiteral("Project Name:"), this), 0, 0);
    projGrid->addWidget(m_edProjectName, 0, 1, 1, 3);
    projGrid->addWidget(new QLabel(QStringLiteral("Brand:"), this), 1, 0);
    projGrid->addWidget(m_edBrand, 1, 1);
    projGrid->addWidget(new QLabel(QStringLiteral("Model:"), this), 1, 2);
    projGrid->addWidget(m_edModel, 1, 3);
    projGrid->addWidget(new QLabel(QStringLiteral("Box Type:"), this), 2, 0);
    projGrid->addWidget(m_cbBoxType, 2, 1);
    projGrid->addWidget(new QLabel(QStringLiteral("Drivers:"), this), 2, 2);
    auto *drvCfg = new QHBoxLayout();
    drvCfg->addWidget(m_spDrivers);
    drvCfg->addWidget(m_chkIsobaric);
    projGrid->addLayout(drvCfg, 2, 3);
    projGrid->addWidget(m_lblEbpInfo, 3, 0, 1, 4);
    rightCol->addWidget(projGroup);

    auto *tsGroup = new QGroupBox(QStringLiteral("Thiele / Small Parameters (Green = Extracted/Entered, Blue = Calculated)"), this);
    auto *tsOuter = new QVBoxLayout(tsGroup);
    auto *scroll = new QScrollArea(this);
    scroll->setWidgetResizable(true);
    scroll->setFrameShape(QFrame::NoFrame);
    auto *gridHost = new QWidget(scroll);
    auto *tsGrid = new QGridLayout(gridHost);
    tsGrid->setHorizontalSpacing(8);
    tsGrid->setVerticalSpacing(4);

    const int nFields = int(sizeof(kFields) / sizeof(kFields[0]));
    const int half = (nFields + 1) / 2;
    for (int i = 0; i < nFields; ++i) {
        const auto &spec = kFields[i];
        int colBase = (i < half) ? 0 : 3;
        int rowIdx = (i < half) ? i : (i - half);

        auto *lbl = new QLabel(QString::fromUtf8(spec.label) + QStringLiteral(":"), gridHost);
        auto *ed = new QLineEdit(gridHost);
        ed->setObjectName(QStringLiteral("edTS_") + QString::fromUtf8(paramEdit(spec.param)));
        ed->setMinimumWidth(78);
        auto *unitLbl = new QLabel(QString::fromUtf8(spec.unit), gridHost);
        unitLbl->setStyleSheet(QStringLiteral("color: #57606a;"));

        tsGrid->addWidget(lbl, rowIdx, colBase);
        tsGrid->addWidget(ed, rowIdx, colBase + 1);
        tsGrid->addWidget(unitLbl, rowIdx, colBase + 2);

        m_rows.push_back({spec, ed});
        connect(ed, &QLineEdit::editingFinished, this, [this, i] {
            if (m_updating) return;
            readFieldsIntoDriver();
            recalculate();
        });
        connect(ed, &QLineEdit::textEdited, this, [this, i] {
            if (m_updating) return;
            // Mark edited immediately in green
            m_rows[size_t(i)].edit->setStyleSheet(QStringLiteral("color: #008000;"));
        });
    }
    tsGrid->setColumnStretch(1, 1);
    tsGrid->setColumnStretch(4, 1);
    scroll->setWidget(gridHost);
    tsOuter->addWidget(scroll);
    rightCol->addWidget(tsGroup, 1);

    // ---- Status & Save Options ----
    m_lblStatus = new QLabel(QStringLiteral("Upload or paste an image containing Thiele/Small parameters."), this);
    m_lblStatus->setWordWrap(true);
    m_lblStatus->setStyleSheet(QStringLiteral("padding: 6px; border-radius: 4px; background: #f0f3f6; color: #24292f;"));
    rightCol->addWidget(m_lblStatus);

    auto *saveOpts = new QHBoxLayout();
    m_chkSaveProject = new QCheckBox(QStringLiteral("Auto-save project (.wpr)"), this);
    m_chkSaveProject->setChecked(true);
    m_chkSaveDriver = new QCheckBox(QStringLiteral("Save driver (.wdr)"), this);
    m_chkSaveDriver->setChecked(true);
    m_chkAutoCreate = new QCheckBox(QStringLiteral("Auto-create on upload"), this);
    QSettings qs;
    m_chkAutoCreate->setChecked(qs.value(QStringLiteral("ImageImport/AutoCreate"), false).toBool());
    connect(m_chkAutoCreate, &QCheckBox::toggled, this, [](bool on) {
        QSettings s;
        s.setValue(QStringLiteral("ImageImport/AutoCreate"), on);
    });
    saveOpts->addWidget(m_chkSaveProject);
    saveOpts->addWidget(m_chkSaveDriver);
    saveOpts->addWidget(m_chkAutoCreate);
    saveOpts->addStretch();
    rightCol->addLayout(saveOpts);

    // ---- Bottom Buttons ----
    auto *bottom = new QHBoxLayout();
    auto *btnRecalc = new QPushButton(QStringLiteral("Calculate Unknowns"), this);
    auto *btnCancel = new QPushButton(QStringLiteral("Cancel"), this);
    m_btnCreate = new QPushButton(QStringLiteral("Save && Render Project"), this);
    m_btnCreate->setObjectName(QStringLiteral("btnImportSaveRender"));
    m_btnCreate->setDefault(true);
    m_btnCreate->setEnabled(false);
    wisd::ui::markPrimaryButton(m_btnCreate, true);

    bottom->addWidget(btnRecalc);
    bottom->addStretch();
    bottom->addWidget(btnCancel);
    bottom->addWidget(m_btnCreate);
    root->addLayout(bottom);

    connect(btnUpload, &QPushButton::clicked, this, [this] {
        QString fn = QFileDialog::getOpenFileName(
            this, QStringLiteral("Select Driver Spec Image"), QString(),
            QStringLiteral("Images (*.png *.jpg *.jpeg *.webp *.bmp *.tif *.tiff *.heic *.gif);;All Files (*)"));
        if (!fn.isEmpty()) loadFromFile(fn);
    });
    connect(btnPaste, &QPushButton::clicked, this, &ImageImportDialog::pasteFromClipboard);
    connect(btnRecalc, &QPushButton::clicked, this, [this] {
        readFieldsIntoDriver();
        recalculate();
    });
    connect(btnCancel, &QPushButton::clicked, this, &QDialog::reject);
    connect(m_btnCreate, &QPushButton::clicked, this, &ImageImportDialog::createAndAccept);
    connect(m_edProjectName, &QLineEdit::textChanged, this, [this] { updateStatusBanner(); });
    connect(m_cbBoxType, &QComboBox::currentIndexChanged, this, [this] { updateStatusBanner(); });

    auto *pasteShortcut = new QShortcut(QKeySequence::Paste, this);
    connect(pasteShortcut, &QShortcut::activated, this, &ImageImportDialog::pasteFromClipboard);

    if (!initialFilePath.isEmpty()) {
        loadFromFile(initialFilePath);
    } else if (!initialImage.isNull()) {
        loadFromImage(initialImage, QStringLiteral("Clipboard Screenshot"));
    }
}

void ImageImportDialog::loadFromFile(const QString &path) {
    QString err;
    QImage img = wisd::ocr::loadImageFile(path, &err);
    if (img.isNull()) {
        QMessageBox::warning(this, QStringLiteral("Load Image"),
                             QStringLiteral("Could not open image:\n%1").arg(err));
        return;
    }
    QString stem = QFileInfo(path).completeBaseName();
    loadFromImage(img, stem);
}

void ImageImportDialog::pasteFromClipboard() {
    const QClipboard *cb = QApplication::clipboard();
    if (!cb) return;
    const QMimeData *mime = cb->mimeData();
    if (mime && mime->hasImage()) {
        QImage img = cb->image();
        if (!img.isNull()) {
            loadFromImage(img, QStringLiteral("Screenshot"));
            return;
        }
    }
    if (mime && mime->hasUrls()) {
        for (const QUrl &u : mime->urls()) {
            if (u.isLocalFile() && isSupportedImageFile(u.toLocalFile())) {
                loadFromFile(u.toLocalFile());
                return;
            }
        }
    }
    QMessageBox::information(this, QStringLiteral("Paste Screenshot"),
                             QStringLiteral("Clipboard does not contain an image. Copy a screenshot first (e.g. ⌘⌃⇧4)."));
}

void ImageImportDialog::loadFromImage(const QImage &img, const QString &nameHint) {
    m_currentImage = img;
    m_sourceNameHint = nameHint;
    QPixmap pm = QPixmap::fromImage(img).scaled(m_preview->size() - QSize(12, 12),
                                                Qt::KeepAspectRatio, Qt::SmoothTransformation);
    m_preview->setPixmap(pm);
    m_imageInfo->setText(QStringLiteral("%1 (%2 × %3 px)").arg(nameHint).arg(img.width()).arg(img.height()));
    runOcrAndParse(img, nameHint);
}

void ImageImportDialog::runOcrAndParse(const QImage &img, const QString &nameHint) {
    wisd::ocr::OcrResult ocr = wisd::ocr::recognizeTextFromImage(img);
    if (!ocr.ok) {
        m_rawOcr->setPlainText(QStringLiteral("OCR error: ") + ocr.error);
        m_lblStatus->setText(QStringLiteral("OCR failed: ") + ocr.error);
        return;
    }
    wisd::ocr::ParseResult parsed = wisd::ocr::parseTSParameters(ocr.lines, AppEnv::get().air, nameHint);
    m_driver = parsed.driver;
    m_rawOcr->setPlainText(parsed.rawOcrText);

    m_updating = true;
    m_edBrand->setText(parsed.brand);
    m_edModel->setText(parsed.model);
    m_edProjectName->setText(parsed.suggestedProjectName(nameHint.isEmpty() ? QStringLiteral("Imported Driver") : nameHint));
    m_updating = false;

    populateFieldsFromDriver();
    updateStatusBanner();

    if (m_chkAutoCreate->isChecked() && parsed.hasMinimumForProject()) {
        createAndAccept();
    }
}

void ImageImportDialog::populateFieldsFromDriver() {
    m_updating = true;
    for (const auto &row : m_rows) {
        if (row.spec.isInt) {
            row.edit->setText(QString::number(m_driver.numVC));
            row.edit->setStyleSheet(QStringLiteral("color: #008000;"));
            continue;
        }
        Param p = row.spec.param;
        double val = m_driver[p];
        Status st = m_driver.status(p);
        if (val > 0.0 && st != Status::NotAvailable) {
            double disp = val * row.spec.toDisplayFactor;
            row.edit->setText(QString::number(disp, 'f', row.spec.decimals));
        } else {
            row.edit->clear();
        }
        if (st == Status::Entered) row.edit->setStyleSheet(QStringLiteral("color: #008000;"));
        else if (st == Status::Calculated) row.edit->setStyleSheet(QStringLiteral("color: #0000FF;"));
        else row.edit->setStyleSheet(QString());
    }
    m_updating = false;
}

void ImageImportDialog::readFieldsIntoDriver() {
    for (const auto &row : m_rows) {
        QString txt = row.edit->text().trimmed().replace(',', '.');
        if (row.spec.isInt) {
            bool ok = false;
            int n = txt.toInt(&ok);
            m_driver.numVC = (ok && n >= 1) ? n : 1;
            continue;
        }
        if (txt.isEmpty()) {
            m_driver.enter(row.spec.param, 0.0);
            continue;
        }
        bool ok = false;
        double disp = txt.toDouble(&ok);
        if (ok && disp > 0.0) {
            // Only overwrite status to Entered if it was Entered or user modified it from Calculated
            double si = disp / row.spec.toDisplayFactor;
            if (m_driver.status(row.spec.param) == Status::Calculated) {
                double oldDisp = m_driver[row.spec.param] * row.spec.toDisplayFactor;
                QString oldFormatted = QString::number(oldDisp, 'f', row.spec.decimals);
                if (txt != oldFormatted) m_driver.enter(row.spec.param, si);
            } else {
                m_driver.enter(row.spec.param, si);
            }
        } else {
            m_driver.enter(row.spec.param, 0.0);
        }
    }
    m_driver.brand = m_edBrand->text().trimmed().toLatin1().toStdString();
    m_driver.model = m_edModel->text().trimmed().toLatin1().toStdString();
    m_driver.manufacturer = m_driver.brand;
}

void ImageImportDialog::recalculate() {
    m_driver.calculateUnknowns(AppEnv::get().air);
    m_driver.checkIntegrity();
    populateFieldsFromDriver();
    updateStatusBanner();
}

void ImageImportDialog::updateStatusBanner() {
    double ebp = computeEBP(m_driver);
    if (ebp > 0.0) {
        QString rec = (ebp >= 55.0) ? QStringLiteral("Vented") : QStringLiteral("Closed");
        m_lblEbpInfo->setText(QStringLiteral("EBP = %1 Hz → Recommended: %2").arg(ebp, 0, 'f', 1).arg(rec));
    } else {
        m_lblEbpInfo->setText(QStringLiteral("EBP: -"));
    }

    int enteredCount = 0, calcCount = 0;
    for (const auto &row : m_rows) {
        if (row.spec.isInt) continue;
        Status st = m_driver.status(row.spec.param);
        if (st == Status::Entered && m_driver[row.spec.param] > 0.0) ++enteredCount;
        else if (st == Status::Calculated && m_driver[row.spec.param] > 0.0) ++calcCount;
    }

    bool canCreate = m_driver[Fs] > 0.0 && m_driver[Vas] > 0.0 && m_driver[Qts] > 0.0 &&
                     !m_edProjectName->text().trimmed().isEmpty();

    QStringList missing;
    if (m_driver[Fs] <= 0.0) missing << QStringLiteral("Fs");
    if (m_driver[Vas] <= 0.0) missing << QStringLiteral("Vas");
    if (m_driver[Qts] <= 0.0) missing << QStringLiteral("Qts");
    if (m_edProjectName->text().trimmed().isEmpty()) missing << QStringLiteral("Project Name");

    if (canCreate) {
        m_lblStatus->setStyleSheet(QStringLiteral("padding: 6px; border-radius: 4px; background: #dafbe1; color: #116329;"));
        m_lblStatus->setText(QStringLiteral("Ready to save & render — %1 extracted/entered, %2 calculated.")
                                 .arg(enteredCount).arg(calcCount));
    } else {
        m_lblStatus->setStyleSheet(QStringLiteral("padding: 6px; border-radius: 4px; background: #fff8c5; color: #6e5400;"));
        m_lblStatus->setText(QStringLiteral("Need %1 to build & simulate the enclosure (%2 extracted so far).")
                                 .arg(missing.join(QStringLiteral(", "))).arg(enteredCount));
    }
    m_btnCreate->setEnabled(canCreate);
}

void ImageImportDialog::createAndAccept() {
    readFieldsIntoDriver();
    recalculate();
    if (!(m_driver[Fs] > 0.0 && m_driver[Vas] > 0.0 && m_driver[Qts] > 0.0)) {
        QMessageBox::warning(this, QStringLiteral("Missing TS Parameters"),
                             QStringLiteral("Fs, Vas, and Qts (or Qes + Qms) are required to create and render a project."));
        return;
    }

    ProjectOptions opts;
    opts.projectName = m_edProjectName->text().trimmed();
    opts.boxType = m_cbBoxType->currentData().toInt();
    opts.numDrivers = m_spDrivers->value();
    opts.isobaric = m_chkIsobaric->isChecked();
    opts.autoSaveProject = m_chkSaveProject->isChecked();
    opts.autoSaveDriver = m_chkSaveDriver->isChecked();

    QString err;
    CreatedProject created = createAndSaveProjectFromDriver(m_driver, opts, &err);
    if (!created.project) {
        QMessageBox::warning(this, QStringLiteral("Import Error"), err.isEmpty() ? QStringLiteral("Failed to create project.") : err);
        return;
    }
    resultProject = std::move(created.project);
    accept();
}

} // namespace

bool isSupportedImageFile(const QString &path) {
    static const QStringList kExts = {
        QStringLiteral("png"), QStringLiteral("jpg"), QStringLiteral("jpeg"),
        QStringLiteral("webp"), QStringLiteral("bmp"), QStringLiteral("tif"),
        QStringLiteral("tiff"), QStringLiteral("heic"), QStringLiteral("gif")
    };
    return kExts.contains(QFileInfo(path).suffix().toLower());
}

CreatedProject createAndSaveProjectFromDriver(const wisd::Driver &driverInput,
                                              const ProjectOptions &opts,
                                              QString *errorOut) {
    CreatedProject out;
    Driver drv = driverInput;
    const Air &air = AppEnv::get().air;

    if (drv.dateAdded <= 0.0) drv.dateAdded = nowDateTime();
    drv.dateModified = nowDateTime();
    if (drv.providedBy.empty()) drv.providedBy = AppEnv::get().userName.toLatin1().toStdString();
    if (drv[alfaVC] <= 0.0) drv[alfaVC] = 0.0039;

    drv.calculateUnknowns(air);
    drv.checkIntegrity();

    if (!(drv[Fs] > 0.0 && drv[Vas] > 0.0 && drv[Qts] > 0.0)) {
        if (errorOut) *errorOut = QStringLiteral("Driver must have Fs, Vas, and Qts to simulate.");
        return out;
    }

    drv.rSeries = 0.1;
    drv.addedMass = 0.0;
    drv.deltaT = 0.0;
    drv.numDrivers = std::max(1, opts.numDrivers);
    drv.isobaric = opts.isobaric;
    drv.rhoAir = airDensity(air.humidity, air.pressure, air.tempK);
    drv.cAir = soundSpeed(drv.rhoAir, air.pressure);
    drv.setupCircuit();

    double ebp = computeEBP(drv);
    BoxType bt = (opts.boxType >= 0 && opts.boxType <= 5)
        ? BoxType(opts.boxType)
        : (ebp >= 55.0 ? BoxType::Vented : BoxType::Closed);
    std::string align = defaultAlignmentFor(bt, drv.Qts_c);

    auto op = std::make_unique<OpenProject>();
    op->driver = drv;
    op->syncDriver();

    op->p = wisd::newProject(op->p.driver, bt, std::max(1, opts.numDrivers), opts.isobaric, align);
    QString rawName = opts.projectName.trimmed();
    if (rawName.isEmpty()) {
        QString b = QString::fromLatin1(drv.brand.data(), int(drv.brand.size())).trimmed();
        QString m = QString::fromLatin1(drv.model.data(), int(drv.model.size())).trimmed();
        rawName = (b + " " + m).trimmed();
        if (rawName.isEmpty()) rawName = QStringLiteral("Imported Driver");
    }
    QString cleanName = sanitizeFileStem(rawName, QStringLiteral("Imported Driver"));
    op->p.name = cleanName.toStdString();
    op->p.info.creator = AppEnv::get().settings.UserName.toStdString();
    op->p.info.description = "Created from image OCR import";
    op->driver.numDrivers = std::max(1, opts.numDrivers);
    op->driver.isobaric = opts.isobaric;
    op->driver.setupCircuit();
    op->syncDriver();
    op->syncFilters();

    if (opts.autoSaveDriver && !AppEnv::get().driversDir.isEmpty()) {
        QString driverStem = sanitizeFileStem(
            (QString::fromLatin1(drv.brand.data(), int(drv.brand.size())) + " " +
             QString::fromLatin1(drv.model.data(), int(drv.model.size()))).trimmed(),
            cleanName);
        QString wdrPath = uniqueFilePath(AppEnv::get().driversDir, driverStem, QStringLiteral(".wdr"), false);
        if (drv.saveWdr(wdrPath.toStdString())) {
            out.savedDriverPath = wdrPath;
            NewProjectWizard::invalidateDatabase();
        }
    }

    if (opts.autoSaveProject && !AppEnv::get().projectsDir.isEmpty()) {
        QString wprPath = uniqueFilePath(AppEnv::get().projectsDir, cleanName, QStringLiteral(".wpr"), true);
        op->p.name = QFileInfo(wprPath).completeBaseName().toStdString();
        if (op->save(wprPath)) {
            out.savedProjectPath = wprPath;
        } else if (errorOut) {
            *errorOut = QStringLiteral("Failed to save project to ") + wprPath;
        }
    }

    out.project = std::move(op);
    return out;
}

std::unique_ptr<OpenProject> run(QWidget *parent,
                                 const QImage &initialImage,
                                 const QString &initialFilePath) {
    ImageImportDialog dlg(parent, initialImage, initialFilePath);
    if (dlg.exec() == QDialog::Accepted) return std::move(dlg.resultProject);
    return nullptr;
}

} // namespace ImageImport

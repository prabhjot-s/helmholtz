#pragma once

#include "../model/driver/driver.h"
#include "projectdoc.h"
#include <QImage>
#include <QString>
#include <memory>

class QWidget;

namespace ImageImport {

struct ProjectOptions {
    QString projectName;
    int boxType = -1; // -1 = auto from EBP (EBP >= 55 -> Vented, else Closed)
    int numDrivers = 1;
    bool isobaric = false;
    bool autoSaveProject = true;
    bool autoSaveDriver = true;
};

struct CreatedProject {
    std::unique_ptr<OpenProject> project;
    QString savedProjectPath;
    QString savedDriverPath;
};

// Runs WinISD's parameter solver, picks box type/alignment (auto from EBP if boxType < 0),
// constructs the OpenProject, and saves .wpr / .wdr to AppEnv folders if requested.
CreatedProject createAndSaveProjectFromDriver(const wisd::Driver &driverInput,
                                              const ProjectOptions &opts,
                                              QString *errorOut = nullptr);

// Opens the modal "Import TS Parameters from Image" dialog.
// Optionally pre-loads an image or file path (for drag-and-drop or clipboard paste).
// Returns the created (and saved, if selected) OpenProject, or nullptr if cancelled.
std::unique_ptr<OpenProject> run(QWidget *parent,
                                 const QImage &initialImage = {},
                                 const QString &initialFilePath = {});

// Helper: true if the file path has a supported image extension.
bool isSupportedImageFile(const QString &path);

} // namespace ImageImport

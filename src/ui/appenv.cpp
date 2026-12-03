#include "appenv.h"
#include "unithelper.h"
#include <QCoreApplication>
#include <QDir>
#include <QFileInfo>
#include <QDirIterator>
#include <QFile>
#include <QStandardPaths>

AppEnv &AppEnv::get() {
    static AppEnv e;
    return e;
}

void AppEnv::init() {
    // The Windows original keeps its data in Documents\WinISD. On the Mac, Documents is often
    // synced by iCloud, which evicts the 1100 driver files and stalls reading them, so the data
    // lives in ~/Library/Application Support/WinISD instead (same drivers/projects/settings layout).
    const QString base = QStandardPaths::writableLocation(QStandardPaths::GenericDataLocation);
    root = QDir(base).filePath("Helmholtz");
    // earlier builds of this port used ~/Library/Application Support/WinISD: take it over once
    const QString old = QDir(base).filePath("WinISD");
    if (!QFileInfo::exists(root) && QFileInfo::exists(old)) QDir().rename(old, root);
    driversDir = root + "/drivers";
    projectsDir = root + "/projects";
    settingsDir = root + "/settings";
    for (const QString &d : {driversDir, projectsDir, settingsDir}) QDir().mkpath(d);
    // first run: the installer put the driver database into Documents\WinISD\drivers
    if (QDir(driversDir).entryList({"*.wdr"}, QDir::Files).isEmpty()) {
        QDirIterator it(":/drivers", {"*.wdr"}, QDir::Files);
        while (it.hasNext()) {
            QString f = it.next();
            QString to = driversDir + "/" + QFileInfo(f).fileName();
            QFile::copy(f, to);
            QFile::setPermissions(to, QFile::ReadOwner | QFile::WriteOwner | QFile::ReadGroup | QFile::ReadOther);
        }
    }
    userName = qEnvironmentVariable("USER");
    if (userName.isEmpty()) userName = qEnvironmentVariable("USERNAME");
    settings.initPaths(base, QCoreApplication::applicationDirPath());
    settings.UserName = userName;
    settings.load();
    applySettings();
    wisd::loadUnitIndex(settingsDir);
}

void AppEnv::applySettings() {
    air.tempK = settings.Env.Temperature;
    air.pressure = settings.Env.AirPressure;
    air.humidity = settings.Env.Humidy;
}

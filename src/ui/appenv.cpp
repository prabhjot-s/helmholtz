#include "appenv.h"
#include "unithelper.h"
#include <QCoreApplication>
#include <QDir>
#include <QDirIterator>
#include <QFile>
#include <QStandardPaths>

AppEnv &AppEnv::get() {
    static AppEnv e;
    return e;
}

void AppEnv::init() {
    root = QDir(QStandardPaths::writableLocation(QStandardPaths::DocumentsLocation)).filePath("WinISD");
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
    settings.initPaths(QStandardPaths::writableLocation(QStandardPaths::DocumentsLocation), QCoreApplication::applicationDirPath());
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

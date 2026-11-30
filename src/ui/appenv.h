// The program-wide object WinISD keeps at DAT_00641ca0: folders, user name, environment.
#pragma once
#include "../model/driver/air.h"
#include <QString>

struct AppEnv {
    QString root;          // ~/Documents/WinISD (the installer's $DOCUMENTS\WinISD)
    QString driversDir;    // +0x1c
    QString projectsDir;
    QString settingsDir;
    QString userName;      // +0xc, default "Data provided by"
    wisd::Air air;         // TEnvironment from settings.ini

    static AppEnv &get();
    void init();           // creates the folders and copies the bundled drivers on first run
};

#ifndef SETTINGS_H
#define SETTINGS_H

typedef struct Settings {
    char aliveSymbol;
    char deadSymbol;
    int density;
    int toricBorders;
} Settings;

Settings *getSettings(void);

#endif
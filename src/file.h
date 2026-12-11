#ifndef FILE_H
#define FILE_H

#include "grid.h"

#define FILE_ALIVE 'X'
#define FILE_DEAD '.'

int saveGrid(Cell **grid, const char *path);

#endif
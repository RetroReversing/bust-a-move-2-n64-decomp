#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *ball; s16 x4, x6; } Cell;
typedef struct { u8 p0[4]; u8 *data; u8 p8[4]; s16 xC; s16 grid[1][13]; } Rule;
s32 nextRandom(void);

/* Fills the level grid from its tile record: fixed colours are copied as they are, and random ones are picked from the palette or from 1..colorLimit, and each cell's colour is also written to the cell list. */ void func_80031BE4(Rule *level, Cell *cells, s32 colorArg) {
    u8 *record;
    u8 *src;
    u8 *palette;
    s16 colorCount;
    s16 colorLimit = colorArg;
    s32 row, col;
    s16 color;

    record = level->data + ((s32 *)(level->data + 8))[level->xC];
    src = record + 6;
    colorCount = 0;
    if (colorLimit == 0) {
        if (record[0] != 0) {
            palette = record + record[0];
            colorCount = *palette++;
        }
    } else {
        colorCount = colorLimit;
    }
    for (row = 0; row < 13; row++) {
        for (col = 0; col < record[4]; col++) {
            if (!(row & 1) || col < record[4] - 1) {
                if (*src == 0xD) {
                    if (colorLimit == 0) {
                        color = palette[nextRandom() % colorCount];
                        level->grid[col][row] = color;
                        cells->x4 = color;
                    } else {
                        color = nextRandom() % colorCount + 1;
                        level->grid[col][row] = color;
                        cells->x4 = color;
                    }
                } else {
                    color = *src;
                    level->grid[col][row] = color;
                    cells->x4 = color;
                }
                src++;
            } else {
                level->grid[col][row] = 0;
            }
            cells++;
        }
    }
}


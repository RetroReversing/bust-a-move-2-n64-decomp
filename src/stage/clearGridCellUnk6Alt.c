#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *obj; s16 unk4; s16 unk6; } GridCell;
typedef struct { char pad0[0xC0]; GridCell *cells; char padC4[0x30]; u8 columns; } GridOwner;

/* Zeroes the unk6 field of every cell in a 13-row grid; a table-called duplicate of clearGridCellUnk6. */ void clearGridCellUnk6Alt(GridOwner *grid) {
    s32 row;
    s32 col;

    for (row = 0; row < 13; row++) {
        for (col = 0; col < grid->columns; col++) {
            (grid->cells + col)[row * grid->columns].unk6 = 0;
        }
    }
}


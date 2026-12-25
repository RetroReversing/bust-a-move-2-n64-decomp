#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct { void *obj; s16 unk4; s16 unk6; } GridCell;
typedef struct { char pad0[0xC0]; GridCell *cells; char padC4[0x30]; u8 columns; } GridOwner;

/* Clears the unk6 field of every cell in the 13-row grid owned by grid (cells are stored row by row, columns per row). */
void resetGridCells(GridOwner *grid) {
    s32 row;
    s32 col;

    for (row = 0; row < 13; row++) {
        for (col = 0; col < grid->columns; col++) {
            (grid->cells + col)[row * grid->columns].unk6 = 0;
        }
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 o; s16 a, b; } Cell;
typedef struct { char pad0[0x1C]; s16 row; char pad1[0xC0-0x1E]; Cell *cells; char pad2[0x30]; u8 width; } Grid;
void expandTileNode(Grid *, s32);

/* Expands every occupied cell in the grid's current row. */
void expandCurrentRow(Grid *grid) {
    s32 i;

    for (i = 0; i < grid->width; i++) {
        s32 o = (grid->cells + i)[grid->row * grid->width].o;
        if (o != 0) {
            expandTileNode(grid, o);
        }
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xC]; s16 level; u16 tiles[8][13]; } TileMap;
typedef struct { void *ball; s16 type; s16 aux; } Cell;

/* Copies a level's tile map into the cell grid, row by row (13 rows of 8 cells).
   Odd rows are staggered, so their last cell stays empty. With flip set, columns are mirrored. */
void fillBoardCells(TileMap *tiles, Cell *cells, s16 flip) {
    s32 col, row;

    if (flip) {
        for (row = 0; row < 13; row++) {
            for (col = 0; col < 8; col++) {
                if (row & 1) {
                    if (col != 7) cells->type = tiles->tiles[6 - col][row];
                } else {
                    cells->type = tiles->tiles[7 - col][row];
                }
                cells++;
            }
        }
    } else {
        for (row = 0; row < 13; row++) {
            for (col = 0; col < 8; col++) {
                if (row & 1) {
                    if (col != 7) cells->type = tiles->tiles[col][row];
                } else {
                    cells->type = tiles->tiles[col][row];
                }
                cells++;
            }
        }
    }
}

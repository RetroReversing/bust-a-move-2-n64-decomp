#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 ball; s32 b; } Cell;
typedef struct { u8 p0[0x1C]; s16 floorRow; u8 p1[0xA2]; Cell *cells; u8 p2[0x30]; u8 cols; } Playfield;
s32 traceShotPath(Playfield *, s32, s32);

/* Aims a shot at the lowest ball above the floor row. If there is none, it aims at the
   first ball found in the floor row. */
void traceToLowestBall(Playfield *pf) {
    s32 row, col;
    s16 found = 0;

    for (row = 12; row >= pf->floorRow; row--) {
        if (pf->cells[row * pf->cols].ball != 0) {
            traceShotPath(pf, pf->cells[row * pf->cols].ball, 0);
            return;
        }
    }
    if (found == 0) {
        for (col = 0; col < pf->cols; col++) {
            if ((pf->cells + col)[pf->floorRow * pf->cols].ball != 0) {
                traceShotPath(pf, (pf->cells + col)[pf->floorRow * pf->cols].ball, 1);
                return;
            }
        }
    }
}

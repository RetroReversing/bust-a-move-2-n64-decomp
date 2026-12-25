#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct V { struct VT *vt; } V;
struct VT { void *a, *b; void (*f8)(V *, s32); u8 pC[0x18]; void (*f24)(V *, s32); };
typedef struct { u8 p0[0x46]; s16 x46; u8 p48[0x18]; s16 x60; u8 p62[6]; s32 x68; } Ball;
typedef struct { Ball *ball; s32 x4; } Cell;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[0x46]; V *x90; } Ch;
typedef struct {
    u8 p0[0x18];
    V *x18;
    s16 x1C;
    u8 p1E[2];
    Ch *x20;
    u8 p24[4];
    s16 x28;
    u8 p2A[8];
    s16 x32;
    u8 p34[0x8C];
    Cell *xC0;
    u8 pC4[0x2A];
    s16 xEE;
    u8 pF0[4];
    u8 xF4;
} P;

/* Scans the board for balls in the bottom danger row (game over) and in the warning
   row (danger sound and flag), then updates the warning state to match. */
void updateDangerState(P *board) {
    s32 col;
    s16 warnRow;
    Ball *ball;

    for (col = 0; col < board->xF4; col++) {
        ball = (board->xC0 + col)[11 * board->xF4].ball;
        if (ball != NULL && !(ball->x68 & 0x10) && ball->x46 == 0 && ball->x60 != 10) {
            board->x18->vt->f8(board->x18, 0x11);
            board->x20->x48 |= 0x20;
            board->x28 = 1;
            return;
        }
    }
    warnRow = board->x1C < 8 ? 8 : board->x1C;
    for (col = 0; col < board->xF4; col++) {
        ball = (board->xC0 + col)[warnRow * board->xF4].ball;
        if (ball != NULL && !(ball->x68 & 0x10) && ball->x46 == 0 && ball->x60 != 10) {
            if (!(board->x20->x48 & 1) && !(board->x20->x48 & 4) && !(board->x20->x48 & 0x10)) {
                board->x20->x90->vt->f24(board->x20->x90, 4);
            }
            board->x20->x48 |= 1;
            board->x20->x48 &= ~0x40;
            return;
        }
    }
    board->x20->x48 &= ~1;
    if (board->x32 != 0) {
        if (board->xEE == 0) {
            if (!(board->x20->x48 & 4) && !(board->x20->x48 & 0x10) && !(board->x20->x48 & 0x40)) {
                board->x20->x48 |= 0x40;
                board->x20->x90->vt->f24(board->x20->x90, 3);
            }
        }
    } else {
        board->x20->x48 &= ~0x40;
    }
    if (board->x20->x48 == 0) {
        board->x20->x90->vt->f24(board->x20->x90, 10);
    }
}


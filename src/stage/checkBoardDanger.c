#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct V { struct VT *vt; } V;
struct VT { void *a, *b; void (*f8)(V *, s32); u8 pC[0x18]; void (*f24)(V *, s32); };
typedef struct { u8 p0[0x46]; s16 x46; u8 p48[0x18]; s16 x60; u8 p62[6]; s32 x68; } Ball;
typedef struct { Ball *ball; s32 x4; } Cell;
typedef struct { u8 p0[0x46]; u16 x46; } Sub;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[0x1E]; Sub *x68; u8 p6C[0x24]; V *x90; } Ch;
void applySpriteAnimFrame(Sub *);
typedef struct {
    u8 p0[0x18];
    V *x18;
    s16 x1C;
    u8 p1E[2];
    Ch *x20;
    u8 p24[4];
    s16 x28;
    u16 x2A;
    u8 p2C[6];
    s16 x32;
    Ch *x34;
    u8 p38[0x88];
    Cell *xC0;
    u8 pC4[0x2A];
    s16 xEE;
    u8 pF0[4];
    u8 xF4;
} P;
typedef struct { u8 p0[0x30]; Ch *x30; } Q;
extern s16 frameTimerPaused;

/* Checks the bottom and danger rows for balls: a ball in the bottom row ends the round, a ball in row 8 turns on the warning state, otherwise the warning is cleared. */ void checkBoardDanger(P *board, Q *ctx) {
    s32 i;
    s16 r;
    Ball *b;

    for (i = 0; i < board->xF4; i++) {
        b = (board->xC0 + i)[11 * board->xF4].ball;
        if (b != NULL && !(b->x68 & 0x10) && b->x46 == 0 && b->x60 != 10) {
            board->x18->vt->f8(board->x18, 0x11);
            board->x28 = 1;
            board->x2A |= 0x420;
            board->x20->x68->x46 |= 2;
            applySpriteAnimFrame(board->x20->x68);
            board->x20->x48 |= 0x20;
            return;
        }
    }
    r = 8;
    for (i = 0; i < board->xF4; i++) {
        b = (board->xC0 + i)[r * board->xF4].ball;
        if (b != NULL && !(b->x68 & 0x10) && b->x46 == 0 && b->x60 != 10) {
            if (!(board->x20->x48 & 1) && !(board->x20->x48 & 4) && !(board->x20->x48 & 0x10)) {
                board->x20->x90->vt->f24(board->x20->x90, 4);
            }
            board->x20->x48 &= 0xFEFF;
            board->x20->x48 |= 1;
            board->x20->x48 &= 0xFFBF;
            return;
        }
    }
    board->x20->x48 &= 0xFFFE;
    if (frameTimerPaused == 0 && (board->x32 != 0 || (ctx->x30->x48 & 1))) {
        if (board->xEE == 0 && !(board->x20->x48 & 0x54)) {
            board->x20->x48 |= 0x40;
            board->x20->x48 &= 0xFEFF;
            board->x20->x90->vt->f24(board->x20->x90, 3);
        }
    } else {
        board->x20->x48 &= 0xFFBF;
    }
    if (!(board->x20->x48 & 0x150)) {
        board->x20->x90->vt->f24(board->x20->x90, 1);
        board->x20->x48 = 0x100;
    }
}


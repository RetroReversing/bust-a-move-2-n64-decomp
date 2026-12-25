#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Ball23 Ball23;
typedef struct Lst23 Lst23;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Img23;
struct Ball23 {
    void *vt;
    s32 x4;
    u8 pad8[0x10];
    Img23 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x3C];
    s32 x68;
    u8 pad6C[2];
    s16 x6E;
};
typedef struct {
    u8 pad[8];
    void (*f8)(Lst23 *, Ball23 *);
} LVT23;
struct Lst23 {
    LVT23 *vt;
};
typedef struct Snd23 Snd23;
typedef struct {
    u8 pad[0x24];
    void (*f24)(Snd23 *, s32);
    void (*f28)(Snd23 *, s32);
} SVT23;
struct Snd23 {
    SVT23 *vt;
};
typedef struct Gm23 Gm23;
typedef struct {
    u8 pad[8];
    void (*f8)(Gm23 *, s32);
} GVT23;
struct Gm23 {
    GVT23 *vt;
    u8 pad4[0x9C];
    s32 xA0[4];
};
typedef struct {
    u8 pad[0x48];
    u16 x48;
    u8 pad4A[0x30];
    s16 x7A;
    u8 pad7C[0x14];
    Snd23 *x90;
} Pl23;
typedef struct {
    Ball23 *p;
    s16 x4;
    s16 x6;
} Cell23;
typedef struct {
    s16 x;
    s16 y;
} Pt23;
typedef struct {
    u8 pad[0x18];
    Gm23 *x18;
    u8 pad1C[4];
    Pl23 *x20;
    u8 pad24[0x10];
    s16 x34;
    s16 x36;
    u8 pad38[0x88];
    Cell23 *grid;
    s16 xC4;
    u8 padC6[0x2E];
    u8 w;
    u8 padF5[0x15B];
    void *x250;
    u8 pad254[2];
    s16 x256;
} Obj23;

Ball23 *allocBall(void *, Pt23 *, s32);
void spawnScorePopup(Lst23 *, s32, s32);

/* Pops every resting ball on the grid (bottom row first), staggers its fall, replaces it with a new ball, then awards the chain score. */ void popMatchedBalls(Obj23 *board, Lst23 *list) {
    s32 col;
    s32 row;
    s32 popIndex;
    s32 t;
    s32 shift;
    s32 chainScore;
    s16 mode;
    s16 dropRows;
    s16 maxShift;
    Pt23 spawnPos;
    Ball23 *spawned;

    popIndex = 0;
    board->xC4 = 0;
    for (row = 12; row >= 0; row--) {
        for (col = board->w - 1; col >= 0; col--) {
            if ((board->grid + col)[row * board->w].p != NULL && (board->grid + col)[row * board->w].x6 == 0) {
            board->x20->x90->vt->f24(board->x20->x90, 7);
            board->x20->x48 |= 0x10;
            (board->grid + col)[row * board->w].p->x68 = 1;
            (board->grid + col)[row * board->w].p->x6E = popIndex;
            (board->grid + col)[row * board->w].p->x4 = 0;
            (board->grid + col)[row * board->w].p->x18->x28 = 1;
            list->vt->f8(list, (board->grid + col)[row * board->w].p);
            spawnPos.x = (board->grid + col)[row * board->w].p->x28;
            spawnPos.y = (board->grid + col)[row * board->w].p->x2A;
            spawned = allocBall(board->x250, &spawnPos, 0);
            spawned->x18->x28 = 1;
            list->vt->f8(list, spawned);
            (board->grid + col)[row * board->w].p = NULL;
            (board->grid + col)[row * board->w].x4 = (board->grid + col)[row * board->w].x6 = 0;
            popIndex++;
            board->xC4++;
            }
        }
    }
    dropRows = board->x34;
    if (dropRows == -1) {
        if (board->xC4 >= 3) {
            board->x36 = ((board->xC4 - 3) * 0x1800 + board->x256) / 4096;
            board->x256 = (board->x256 + ((board->xC4 - 3) * 0x1800) % 4096) & 0xFFF;
        } else {
            board->x36 = 0;
            goto skip;
        }
    } else {
        board->x36 = ((dropRows + board->xC4 - 3) * 0x1800 + board->x256) / 4096;
        board->x256 = (board->x256 + ((dropRows + board->xC4 - 3) * 0x1800) % 4096) & 0xFFF;
    }
skip:
    mode = (board->x34 != -1) ? board->x34 : 4;
    if (board->xC4 != 0) {
        chainScore = 10;
        if (mode == 3) {
            maxShift = (board->xC4 > 20) ? 20 : board->xC4;
        } else {
            maxShift = (board->xC4 > 17) ? 17 : board->xC4;
        }
        for (shift = 0; shift < maxShift; shift++) {
            chainScore <<= 1;
        }
        spawnScorePopup(list, chainScore, 1);
        board->x18->xA0[board->x20->x7A] += chainScore;
        if (board->xC4 >= 4) {
            board->x20->x90->vt->f28(board->x20->x90, 1);
        } else {
            board->x20->x90->vt->f28(board->x20->x90, 0);
        }
        board->x18->vt->f8(board->x18, 5);
    } else {
        board->x18->vt->f8(board->x18, 9);
        board->x18->vt->f8(board->x18, 4);
    }
    board->x34 = 0;
}


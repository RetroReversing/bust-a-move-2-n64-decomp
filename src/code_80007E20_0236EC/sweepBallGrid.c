#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Ball22AEC Ball22AEC;

typedef struct {
    void *f0;
    void (*f4)(Ball22AEC *);
    void (*f8)(Ball22AEC *, Ball22AEC *);
    void *fC[6];
    void (*f24)(Ball22AEC *, s32);
} Vt22AEC;

struct Ball22AEC {
    Vt22AEC *vt;
    s32 u4;
    u8 pad8[0x20];
    s16 u28;
    s16 u2A;
    u8 pad2C[0x8];
    s16 u34;
    u8 pad36[0x2A];
    s16 u60;
    u8 pad62[0x6];
    s32 u68;
};

typedef struct {
    Ball22AEC *ball;
    s16 u4;
    s16 u6;
} Cell22AEC;

typedef struct {
    u8 pad0[0x4];
    s32 u4;
} Spr22AEC;

typedef struct {
    u8 pad0[0x18];
    Spr22AEC *spr;
} Actor22AEC;

typedef struct {
    u8 pad0[0x40];
    s16 u40;
    u8 pad42[0x42];
    Actor22AEC *u84;
    Actor22AEC *u88;
} Board22AEC;

typedef struct {
    u8 pad0[0x20];
    Board22AEC *board;
    u8 pad24[0x6];
    s16 u2A;
    u8 pad2C[0x94];
    Cell22AEC *grid;
    u8 padC4[0x2];
    s16 uC6;
    s16 uC8;
    u8 padCA[0x2A];
    u8 w;
} Obj22AEC;

void clearSweptBallCell(Obj22AEC *obj, Ball22AEC *ball);

/* Sweeps the ball grid one occupied cell per call, handing each ball to popList; when finished it sets the done flag (0x100). */ void sweepBallGrid(Obj22AEC *obj, Ball22AEC *popList) {
    s32 col;
    s32 row;
    Ball22AEC *ball;

    if (obj->uC8 < 13) {
        for (;;) {
            if (--obj->uC6 < 0) {
                obj->uC6 = obj->w - 1;
                if (--obj->uC8 < 0) {
                    for (row = 0; row < 13; row++) {
                        for (col = 0; col < 8; col++) {
                            ball = (obj->grid + col)[row * obj->w].ball;
                            if (ball != NULL) {
                                clearSweptBallCell(obj, ball);
                                ball->vt->f4(ball);
                            }
                        }
                    }
                    obj->u2A |= 0x100;
                    return;
                }
            }
            if ((obj->grid + obj->uC6)[obj->uC8 * obj->w].ball != NULL) {
                if ((obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u60 != 9) {
                    (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u68 = 0x10;
                    (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u34 = 0;
                    (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->vt->f24((obj->grid + obj->uC6)[obj->uC8 * obj->w].ball, 2);
                    (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u28 -= 0x10;
                    (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u2A -= 0x10;
                } else {
                    (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u68 |= 1;
                }
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u4 = 0;
                popList->vt->f8(popList, (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball);
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball = (Ball22AEC *)((obj->grid + obj->uC6)[obj->uC8 * obj->w].u4 = 0);
                return;
            }
        }
    } else {
        if (obj->uC8 == 0x34) {
do {
            obj->board->u84->spr->u4 = 0x80000000;
            obj->board->u88->spr->u4 = 0x80000000;
            obj->board->u40 = 1;
            obj->uC8 = 0x11;
} while (0);
}
        obj->uC8--;
    }
}


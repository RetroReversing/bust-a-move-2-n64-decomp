#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Thing2BCF8 Thing2BCF8;

typedef struct {
    void *f0;
    void *f4;
    void (*f8)(Thing2BCF8 *, void *);
    void *fC[6];
    void (*f24)(Thing2BCF8 *, s32);
    void (*f28)(Thing2BCF8 *, s32);
} Vt2BCF8;

struct Thing2BCF8 {
    Vt2BCF8 *vt;
};

typedef struct {
    u8 pad0[0x28];
    s16 u28;
} Spr2BCF8;

typedef struct {
    Vt2BCF8 *vt;
    s32 u4;
    u8 pad8[0x10];
    Spr2BCF8 *spr;
    u8 pad1C[0x44];
    s16 u60;
    u8 pad62[0x6];
    s32 u68;
    u8 pad6C[0x2];
    s16 u6E;
} Ball2BCF8;

typedef struct {
    Ball2BCF8 *ball;
    s16 u4;
    s16 u6;
} Cell2BCF8;

typedef struct {
    u8 pad0[0x48];
    u16 u48;
    u8 pad4A[0x30];
    s16 u7A;
    u8 pad7C[0x14];
    Thing2BCF8 *u90;
} Board2BCF8;

typedef struct {
    Vt2BCF8 *vt;
    u8 pad4[0x9C];
    s32 uA0[1];
} Res2BCF8;

typedef struct {
    u8 pad0[0x18];
    Res2BCF8 *res;
    u8 pad1C[0x4];
    Board2BCF8 *board;
    u8 pad24[0x10];
    s16 u34;
    u8 pad36[0x8A];
    Cell2BCF8 *grid;
    s16 uC4;
    u8 padC6[0x2E];
    u8 w;
} Obj2BCF8;

void spawnScorePopup(Thing2BCF8 *arg0, s32 arg1, s32 arg2);

/* Drops every ball no longer attached to the top row, and when asked to award it, scores the drop with a doubling bonus per ball. */ void dropUnanchoredBalls(Obj2BCF8 *obj, Thing2BCF8 *arg1, s16 arg2) {
    s32 i;
    s32 j;
    s32 dropOrder;
    s32 step;
    s32 dropScore;
    s16 bonusSteps;
    Cell2BCF8 *cell;

    dropOrder = 0;
    obj->uC4 = 0;
    for (j = 12; j >= 0; j--) {
        for (i = obj->w - 1; i >= 0; i--) {
            if ((obj->grid + i)[j * obj->w].ball != NULL && (obj->grid + i)[j * obj->w].u6 == 0) {
                if ((obj->grid + i)[j * obj->w].ball->u60 != 14) {
                    obj->board->u90->vt->f24(obj->board->u90, 7);
                    obj->board->u48 |= 0x10;
                    obj->uC4++;
                }
                (obj->grid + i)[j * obj->w].ball->u68 |= 1;
                (obj->grid + i)[j * obj->w].ball->u6E = dropOrder;
                (obj->grid + i)[j * obj->w].ball->u4 = 0;
                (obj->grid + i)[j * obj->w].ball->spr->u28 = 1;
                arg1->vt->f8(arg1, (obj->grid + i)[j * obj->w].ball);
                (obj->grid + i)[j * obj->w].ball = NULL;
                (obj->grid + i)[j * obj->w].u4 = (obj->grid + i)[j * obj->w].u6 = 0;
                dropOrder++;
            }
        }
    }
    if (arg2) {
        if (obj->uC4 != 0) {
            dropScore = 10;
            if (obj->u34 == 3) {
                bonusSteps = obj->uC4 > 20 ? 20 : obj->uC4;
            } else {
                bonusSteps = obj->uC4 > 17 ? 17 : obj->uC4;
            }
            for (step = 0; step < bonusSteps; step++) {
                dropScore *= 2;
            }
            spawnScorePopup(arg1, dropScore, 1);
            obj->res->uA0[obj->board->u7A] += dropScore;
            if (obj->uC4 >= 4) {
                obj->board->u90->vt->f28(obj->board->u90, 1);
            } else {
                obj->board->u90->vt->f28(obj->board->u90, 0);
            }
            obj->res->vt->f8((Thing2BCF8 *)obj->res, (void *)5);
        } else {
            obj->res->vt->f8((Thing2BCF8 *)obj->res, (void *)9);
            obj->res->vt->f8((Thing2BCF8 *)obj->res, (void *)4);
        }
    }
}


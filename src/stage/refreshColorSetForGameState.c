#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x52];
    s16 u52[8];
} Board1EB4C;

typedef struct {
    u8 pad0[0x60];
    s16 u60;
} Ball1EB4C;

typedef struct {
    Ball1EB4C *ball;
    s32 pad4;
} Cell1EB4C;

typedef struct {
    u8 pad0[0x20];
    Board1EB4C *b;
    u8 pad24[0xE];
    s16 u32;
    u8 pad34[0x60];
    s32 u94;
    u8 pad98[0x28];
    Cell1EB4C *grid;
    u8 padC4[0x30];
    u8 w;
    u8 padF5[0xE5];
    s16 u1DA;
} Obj1EB4C;

void seedRandom(s32 seed);
void traceToLowestBall(Obj1EB4C *obj);
s32 nextRandom(void);

/* Rebuilds the set of ball colors in play from the balls on the board, topping up missing colors with random ones from the board. */ void refreshColorSetForGameState(Obj1EB4C *obj) {
    s32 i;
    s32 j;
    Ball1EB4C *ball;
    s16 specialMask;
    s16 specialCount;
    s16 colorCount;

    colorCount = specialMask = specialCount = 0;
    for (i = 0; i < 8; i++) {
        obj->b->u52[i] = 0;
    }
    for (j = 11; j >= 0; j--) {
        for (i = 0; i < obj->w; i++) {
            ball = (obj->grid + i)[j * obj->w].ball;
            if (ball != NULL) {
                if (ball->u60 - 1 < 8) {
                    obj->b->u52[ball->u60 - 1] = ball->u60;
                } else if (!((specialMask >> ball->u60) & 1)) {
                    specialMask |= 1 << ball->u60;
                    specialCount++;
                }
            }
        }
    }
    obj->u1DA = 0;
    for (i = 0; i < 8; i++) {
        if (obj->b->u52[i] != 0) {
            obj->u1DA++;
        }
    }
    if (obj->u1DA < 2) {
        obj->u32 = 1;
    } else {
        obj->u32 = 0;
    }
    obj->u1DA += specialCount;
    if (obj->u1DA - specialCount <= 0) {
        for (i = 0; i < 8; i++) {
            obj->b->u52[i] = 2;
        }
    } else {
        for (i = 0; i < 8; i++) {
            obj->b->u52[i] = 0;
        }
        traceToLowestBall(obj);
        for (i = 0; i < 8; i++) {
            if (obj->b->u52[i] != 0) {
                colorCount++;
            }
        }
        if (colorCount == 0) {
            for (j = 11; j >= 0; j--) {
                for (i = 0; i < obj->w; i++) {
                    ball = (obj->grid + i)[j * obj->w].ball;
                    if (ball != NULL && ball->u60 - 1 < 8) {
                        obj->b->u52[ball->u60 - 1] = ball->u60;
                    }
                }
            }
            colorCount = 0;
            for (i = 0; i < 8; i++) {
                if (obj->b->u52[i] != 0) {
                    colorCount++;
                }
            }
        }
        if (colorCount > 0) {
            for (i = 0; i < 8; i++) {
                if (obj->b->u52[i] == 0) {
                    seedRandom(obj->u94);
                    do {
                        obj->u94 = nextRandom();
                    } while (obj->b->u52[obj->u94 & 7] == 0);
                    obj->b->u52[i] = obj->b->u52[obj->u94 & 7];
                }
            }
        } else {
            for (i = 0; i < 8; i++) {
                obj->b->u52[i] = 2;
            }
        }
    }
}


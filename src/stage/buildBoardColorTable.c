#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x52];
    s16 u52[8];
} Board23088;

typedef struct {
    u8 pad0[0x60];
    s16 u60;
} Ball23088;

typedef struct {
    Ball23088 *ball;
    s32 pad4;
} Cell23088;

typedef struct {
    u8 pad0[0x20];
    Board23088 *b;
    u8 pad24[0xE];
    s16 u32;
    u8 pad34[0x60];
    s32 u94;
    u8 pad98[0x28];
    Cell23088 *grid;
    u8 padC4[0x30];
    u8 w;
    u8 padF5[0xE5];
    s16 u1DA;
} Obj23088;

void seedRandom(s32 seed);
s32 nextRandom(void);

/* Builds the 8-slot colour table for the board from the balls in the bottom 12 rows, then fills empty slots with colours already present, chosen by the random generator. */ void buildBoardColorTable(Obj23088 *obj) {
    s32 i;
    s32 j;
    Ball23088 *ball;
    s16 extraColorMask;
    s16 extraColorCount;

    extraColorCount = 0;
    extraColorMask = extraColorCount;
    for (i = 0; i < 8; i++) {
        obj->b->u52[i] = 0;
    }
    for (j = 11; j >= 0; j--) {
        for (i = 0; i < obj->w; i++) {
            ball = (obj->grid + i)[j * obj->w].ball;
            if (ball != NULL) {
                if (ball->u60 - 1 < 8) {
                    obj->b->u52[ball->u60 - 1] = ball->u60;
                } else if (!((extraColorMask >> ball->u60) & 1)) {
                    extraColorMask |= 1 << ball->u60;
                    extraColorCount++;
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
    obj->u1DA += extraColorCount;
    if (obj->u1DA - extraColorCount <= 0) {
        for (i = 0; i < 8; i++) {
            obj->b->u52[i] = 2;
        }
    } else {
        for (i = 0; i < 8; i++) {
            if (obj->b->u52[i] == 0) {
                seedRandom(obj->u94);
                do {
                    obj->u94 = nextRandom();
                } while (obj->b->u52[obj->u94 & 7] == 0);
                obj->b->u52[i] = obj->b->u52[obj->u94 & 7];
            }
        }
    }
}


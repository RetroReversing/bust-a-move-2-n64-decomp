#include "common_local_source_201863463213.h"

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

void func_8005CAC0(s32 seed);
s32 func_8005CACC(void);

void func_800276B8(Obj23088 *obj) {
    s32 i;
    s32 j;
    Ball23088 *ball;
    s16 mask;
    s16 count;

    count = 0;
    mask = count;
    for (i = 0; i < 8; i++) {
        obj->b->u52[i] = 0;
    }
    for (j = 11; j >= 0; j--) {
        for (i = 0; i < obj->w; i++) {
            ball = (obj->grid + i)[j * obj->w].ball;
            if (ball != NULL) {
                if (ball->u60 - 1 < 8) {
                    obj->b->u52[ball->u60 - 1] = ball->u60;
                } else if (!((mask >> ball->u60) & 1)) {
                    mask |= 1 << ball->u60;
                    count++;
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
    obj->u1DA += count;
    if (obj->u1DA - count <= 0) {
        for (i = 0; i < 8; i++) {
            obj->b->u52[i] = 2;
        }
    } else {
        for (i = 0; i < 8; i++) {
            if (obj->b->u52[i] == 0) {
                func_8005CAC0(obj->u94);
                do {
                    obj->u94 = func_8005CACC();
                } while (obj->b->u52[obj->u94 & 7] == 0);
                obj->b->u52[i] = obj->b->u52[obj->u94 & 7];
            }
        }
    }
}

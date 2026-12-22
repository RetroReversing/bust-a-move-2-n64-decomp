#include "common_local_source_201863463153.h"

typedef struct Thing1E604 Thing1E604;

typedef struct {
    void *f0;
    void *f4;
    void (*f8)(Thing1E604 *, s32);
    void *fC[6];
    void (*f24)(Thing1E604 *, s32);
} Vt1E604;

struct Thing1E604 {
    Vt1E604 *vt;
};

typedef struct {
    u8 pad0[0x4];
    s32 u4;
    u8 pad8[0x20];
    s16 u28;
} Spr1E604;

typedef struct {
    Vt1E604 *vt;
    u8 pad4[0x14];
    Spr1E604 *spr;
    u8 pad1C[0xC];
    s16 u28;
    s16 u2A;
    u8 pad2C[0x8];
    s16 u34;
    u8 pad36[0x32];
    s32 u68;
} Ball1E604;

typedef struct {
    Ball1E604 *ball;
    s16 u4;
    s16 u6;
} Cell1E604;

typedef struct {
    u8 pad0[0x18];
    Spr1E604 *spr;
} Actor1E604;

typedef struct {
    u8 pad0[0x40];
    s16 u40;
    u8 pad42[0x42];
    Actor1E604 *u84;
    Actor1E604 *u88;
    u8 pad8C[0x4];
    Thing1E604 *u90;
} Board1E604;

typedef struct {
    u8 pad0[0x18];
    Thing1E604 *res;
    u16 u1C;
    u8 pad1E[0x2];
    Board1E604 *board;
    u8 pad24[0x4];
    s16 u28;
    u8 pad2A[0x96];
    Cell1E604 *grid;
    u8 padC4[0x2];
    s16 uC6;
    s16 uC8;
    u8 padCA[0x2A];
    u8 w;
} Obj1E604;

void func_8001E604(Obj1E604 *obj) {
    s32 i;
    s32 j;

    if (obj->uC8 < 13) {
        for (;;) {
            if (--obj->uC6 < 0) {
                obj->uC6 = obj->w - 1;
                if (--obj->uC8 < 0) {
                    obj->u28 = 2;
                    obj->res->vt->f8(obj->res, 0x16);
                    return;
                }
            }
            if ((obj->grid + obj->uC6)[obj->uC8 * obj->w].ball != NULL) {
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u28 = (s16)(((obj->uC8 + (obj->u1C & 1)) & 1) * 8 - 0x40) - (u8)(obj->w / 17) * 72 + obj->uC6 * 16;
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u2A = obj->uC8 * 14 - 0x58;
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->spr->u28 = 1;
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u68 = 0x100000;
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->vt->f24((Thing1E604 *)(obj->grid + obj->uC6)[obj->uC8 * obj->w].ball, 5);
                (obj->grid + obj->uC6)[obj->uC8 * obj->w].ball->u34 = 0;
                return;
            }
        }
    } else {
        if (obj->uC8 == 0x34) {
            obj->board->u90->vt->f24(obj->board->u90, 9);
            obj->board->u84->spr->u4 = 0x80000000;
            obj->board->u88->spr->u4 = 0x80000000;
            obj->board->u40 = 1;
            for (i = 0; i < obj->w; i++) {
                for (j = 0; j < 13; j++) {
                    if ((obj->grid + i)[j * obj->w].ball != NULL) {
                        (obj->grid + i)[j * obj->w].ball->spr->u28 = 1;
                    }
                }
            }
        }
        obj->uC8--;
    }
}

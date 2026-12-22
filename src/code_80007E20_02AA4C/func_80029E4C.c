#include "common_local_source_201863463233.h"

typedef struct Ball29 Ball29;
typedef struct {
    u8 pad[0x10];
    s32 x10;
    u8 pad14[8];
    s32 x1C[4];
    s32 x2C;
} Ctx29;
typedef struct {
    u8 pad[0x1C];
    void (*f1C)(Ball29 *, Ctx29 *);
} VT29;
struct Ball29 {
    VT29 *vt;
};
typedef struct {
    Ball29 *p;
    s16 type;
    s16 x6;
} Cell29;
typedef struct {
    u8 pad[0xA];
    s16 xA;
    u8 padC[0x1C];
    s16 x28;
    s16 x2A;
    s32 x2C;
} Spr29;
typedef struct {
    u8 pad[0x9C];
    s16 x9C;
} Gm29;
typedef struct {
    s16 a;
    s16 b;
} Pair29;
typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x10];
    Gm29 *x18;
    s16 x1C;
    u8 pad1E[0xC];
    u16 x2A;
    u8 pad2C[0x70];
    void *x9C;
    u8 padA0[4];
    void *xA4;
    void *xA8[2];
    void *xB0[2];
    void *xB8;
    u8 padBC[4];
    Cell29 *grid;
    u8 padC4[8];
    void *xCC[6];
    s16 xE4;
    u8 padE6[6];
    s16 xEC;
    s16 xEE;
    u8 padF0[4];
    u8 w;
    u8 h;
    u8 padF6[2];
    void *spr2[13];
    Pair29 p12C[13];
    u8 pad160[0x4E];
    s16 x1AE;
    u8 pad1B0[4];
    Spr29 *x1B4;
    Spr29 *x1B8;
    s16 x1BC;
    u8 pad1BE[0x22];
    void *x1E0[23];
    u8 pad23C[4];
    s16 x240;
    u8 pad242[2];
    void *x244;
    void *x248;
} Obj29;

extern s16 D_8007DB58[];
extern s16 D_8007BAA4;
extern s16 D_8007BA9A;
extern s16 D_8007BA98;
extern u16 D_8007BAA0;
extern u8 D_800AF1AA;
void func_80032A44(void *, s32, s32);
void func_8006617C(void *, s32, s32);
void func_80032850(void *, s32, s32);
void func_80033148(void *, s32, s32);

void func_80029E4C(Obj29 *o, Ctx29 *c) {
    s32 i;
    s32 j;
    Ball29 *b;

    if (o->xEE >= 2) {
        if (o->xEE < 5 || o->xEC <= 0xF0 || o->x240 == 0) {
            for (i = 0; i < 13; i++) {
                if (o->p12C[i].b != 0) {
                    func_80032A44(o->spr2[i], c->x1C[c->x2C], c->x2C);
                }
            }
        }
        if (o->xEE == 6) {
            if (o->x18->x9C == 3) {
                func_80033148(o->x244, c->x1C[c->x2C], c->x2C);
            } else {
                func_80033148(o->x248, c->x1C[c->x2C], c->x2C);
            }
        }
    }
    if (o->x2A & 0x2000) {
        o->x4++;
    }
    if (o->x1C != 0) {
        if (o->w / 17 == 0) {
            func_8006617C(o->x1E0[0], c->x1C[c->x2C], c->x2C);
        } else {
            func_8006617C(o->x1E0[1], c->x1C[c->x2C], c->x2C);
            func_8006617C(o->x1E0[2], c->x1C[c->x2C], c->x2C);
        }
    }
    if (o->x1C >= 2) {
        for (i = 3; i < o->x1C * 2; i += 2) {
            func_8006617C(o->x1E0[i], c->x1C[c->x2C], c->x2C);
            func_8006617C(o->x1E0[i + 1], c->x1C[c->x2C], c->x2C);
        }
    }
    func_8006617C(o->xB8, c->x1C[c->x2C], c->x2C);
    if (D_8007BAA4 == 0) {
        func_8006617C(o->xA8[o->w / 17], c->x1C[c->x2C], c->x2C);
        func_8006617C(o->xB0[o->w / 17], c->x1C[c->x2C], c->x2C);
        func_8006617C(o->x9C, c->x1C[c->x2C], c->x2C);
        func_8006617C(o->xA4, c->x1C[c->x2C], c->x2C);
    }
    if (o->xE4 != 0) {
        if (o->xE4 >= 4) {
            func_8006617C(o->xCC[(o->xE4 - 4) / 4], c->x1C[c->x2C], c->x2C);
        }
        if ((++o->xE4 & 3) == 0 && o->xE4 == 0x1C) {
            o->xE4 = 0;
        }
    }
    if (D_8007BA9A == 0) {
        D_800AF1AA = 1;
        for (i = 0; i < o->w; i++) {
            for (j = 0; j < 13; j++) {
                b = (o->grid + i)[j * o->w].p;
                if (b != NULL) {
                    b->vt->f1C(b, c);
                }
            }
        }
        D_800AF1AA = 0;
    }
    if (D_8007BA98 == 0) {
        o->x1B4->x28 = -0x8A;
        o->x1B4->xA = D_8007BAA0;
        o->x1B8->x28 = -0x55;
        o->x1B8->xA = D_8007BAA0;
        o->x1B8->x2C = D_8007DB58[o->x1BC] * 5 + (1 + o->x1AE);
        func_80032A44(o->x1B4, c->x1C[c->x2C], c->x2C);
        func_80032850(o->x1B8, c->x1C[c->x2C], c->x2C);
    }
}

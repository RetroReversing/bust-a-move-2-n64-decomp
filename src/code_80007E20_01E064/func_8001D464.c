#include "common_local_source_201863463151.h"

typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0x1C]; s16 x28; u8 p2A[2]; s32 x2C; } Spr;
typedef struct VT { u8 p0[0x1C]; void (*f1C)(); } VT;
typedef struct { VT *vt; } Obj;
typedef struct { Obj *obj; s32 pad; } Cell;
typedef struct { s16 a, b; } Pair;
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct {
    u8 p0[0x1C];
    s16 x1C;
    u8 p1E[0x7A];
    Spr *x98;
    u8 p9C[4];
    Spr *xA0;
    u8 pA4[4];
    Spr *xA8[2];
    Spr *xB0[2];
    Spr *xB8;
    Spr *xBC;
    Cell *xC0;
    u8 pC4[8];
    Spr *xCC[6];
    s16 xE4;
    u8 pE6[8];
    s16 xEE;
    u8 pF0[4];
    u8 xF4;
    u8 pF5[3];
    Spr *xF8[13];
    Pair x12C[13];
    u8 p160[0x4E];
    s16 x1AE;
    u8 p1B0[4];
    Spr *x1B4;
    Spr *x1B8;
    s16 x1BC;
    u8 p1BE[2];
    Spr *x1C0;
    Spr *x1C4;
    Spr *x1C8;
    Spr *x1CC;
    Spr *x1D0;
    Spr *x1D4;
    s16 x1D8;
    u8 p1DA[6];
    Spr *x1E0[13];
    u8 p214[0x28];
    Spr *x23C;
} O;
extern s16 D_8007BAA4;
extern s16 D_8007BA9A;
extern s16 D_8007BA98;
extern s16 D_8007BAA0;
extern u8 D_800AF1AA;
extern s16 D_8007D738[];
void func_80032A44(Spr *, s32, s32);
void func_80032850(Spr *, s32, s32);
void func_8006617C(Spr *, s32, s32);
void func_80033148(Spr *, s32, s32);
#define GFX(c) (c)->x1C[(c)->x2C], (c)->x2C

void func_8001D464(O *o, Ctx *c) {
    s32 i;
    s32 j;
    Obj *p;

    if (o->xEE >= 2) {
        for (i = 0; i < 13; i++) {
            if (o->x12C[i].b != 0) {
                func_80032A44(o->xF8[i], GFX(c));
            }
        }
        if (o->xEE >= 5 && D_8007BAA4 == 0) {
            switch (o->x1D8) {
            case 1:
                func_80032A44(o->x1D4, GFX(c));
                break;
            case 0:
            default:
                func_8006617C(o->x1C8, GFX(c));
                func_80032850(o->x1CC, GFX(c));
                break;
            }
            func_80032A44(o->x1C0, GFX(c));
            func_80032A44(o->x1C4, GFX(c));
            func_80032850(o->x1D0, GFX(c));
        }
    }
    if (o->x1C != 0) {
        if (o->xF4 / 17 == 0) {
            func_8006617C(o->x1E0[0], GFX(c));
        } else {
            func_8006617C(o->x1E0[1], GFX(c));
            func_8006617C(o->x1E0[2], GFX(c));
        }
    }
    if (o->x1C >= 2) {
        for (i = 3; i < o->x1C * 2; i += 2) {
            func_8006617C(o->x1E0[i], GFX(c));
            func_8006617C(o->x1E0[i + 1], GFX(c));
        }
    }
    if (o->xF4 / 17 != 0) {
        func_8006617C(o->xBC, GFX(c));
    }
    func_8006617C(o->xB8, GFX(c));
    func_8006617C(o->xA8[o->xF4 / 17], GFX(c));
    func_8006617C(o->xB0[o->xF4 / 17], GFX(c));
    func_8006617C(o->x98, GFX(c));
    func_8006617C(o->xA0, GFX(c));
    if (o->xE4 != 0 && o->xEE == 0) {
        if (o->xE4 >= 4) {
            func_8006617C(o->xCC[(o->xE4 - 4) / 4], GFX(c));
        }
        if (!(++o->xE4 & 3)) {
            if (o->xE4 == 28) {
                o->xE4 = 0;
            }
        }
    }
    if (D_8007BA9A == 0) {
        D_800AF1AA = 1;
        for (i = 0; i < o->xF4; i++) {
            for (j = 0; j < 13; j++) {
                p = (o->xC0 + i)[j * o->xF4].obj;
                if (p != NULL) {
                    p->vt->f1C(p, c);
                }
            }
        }
        D_800AF1AA = 0;
    }
    if (D_8007D738[o->x1BC] * 5 + (1 + o->x1AE) >= 30 && o->xEE >= 4) {
        func_80033148(o->x23C, GFX(c));
    }
    if (D_8007BA98 == 0) {
        o->x1B4->x28 = -0x1C;
        o->x1B4->xA = D_8007BAA0;
        o->x1B8->x28 = 0x19;
        o->x1B8->xA = D_8007BAA0;
        o->x1B8->x2C = D_8007D738[o->x1BC] * 5 + (1 + o->x1AE);
        func_80032A44(o->x1B4, GFX(c));
        func_80032850(o->x1B8, GFX(c));
    }
}

#include "common_local_source_201863462946.h"

typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct VT { u8 p0[0x1C]; void (*f1C)(); } VT;
typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0x1C]; s16 x28; u8 p2A[2]; s32 x2C; } Spr;
typedef struct { u8 p0[0x7A]; s16 x7A; } Sub20;
typedef struct {
    VT *vt;
    u8 p4[0x1C];
    Sub20 *x20;
    s16 x24;
    u8 p26[2];
    s16 x28;
    u8 p2A[0xC4];
    s16 xEE;
    u8 pF0[0xCC];
    s16 x1BC;
} Sub28;
typedef struct { VT *vt; } Sub38;
typedef struct {
    u8 p0[0x58];
    s16 x58;
    u8 p5A[0x28];
    s16 x82;
    u8 p84[0x1C];
    s32 xA0[1];
    u8 pA4[0x794];
    s16 x838;
    u8 p83A[0x12];
    void *x84C;
    void *x850;
} Sub18;
typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    Sub18 *x18;
    u8 p1C[0xC];
    Sub28 *x28;
    u8 p2C[0xC];
    Sub38 *x38;
    u8 p3C[4];
    Spr *x40;
    Spr *x44;
    Spr *x48;
    Spr *x4C;
    Spr *x50;
    Spr *x54;
    u8 p58[8];
    Spr *x60;
    Spr *x64;
    u8 p68[0xC];
    Spr *x74;
    Spr *x78;
    void *x7C;
    void *x80;
    Spr *x84;
    Spr *x88;
    Spr *x8C;
    Spr *x90;
} O;
extern u8 D_800005B4[];
extern u8 D_800005B8[];
extern u8 D_800005BC[];
extern u8 D_800005F0[];
extern s16 D_8007BA98;
extern s16 D_8007BA9A;
extern s16 D_8007BA9C;
extern s16 D_8007BAA6;
extern s16 D_8007BAA0;
extern s16 D_8007C19E[];
extern s16 D_8007C1A2[];
extern s16 D_8007C1AA[];
extern s32 D_8007C42C;
extern void *D_800B1638;
extern void *D_800B1634;
extern s16 D_800B1630;
void func_80032668(Spr *, u8 *);
void func_800333CC(Spr *, s32, s32);
void func_80033148(Spr *, s32, s32);
void func_80032850(Spr *, s32, s32);
void func_80032A44(Spr *, s32, s32);
void func_800667D0(Spr *, s32, s32);
void func_8003256C(void *, s32, s32);
void func_800322E0(Spr *, s32, s32);
void func_80003D94(void *, Ctx *);
void func_800622B4(void);
s32 func_80062CA4(s32);
#define GFX(c) (c)->x1C[(c)->x2C], (c)->x2C

void func_80006F84(O *o, Ctx *c) {
    s32 t;
    Spr *s;

    o->x28->vt->f1C(o->x28, c);
    o->x38->vt->f1C(o->x38, c);
    if (o->x28->x28 < 2) {
        if (o->x18->x82 == 1) {
            func_80032668(o->x44, D_800005B4);
        } else {
            func_80032668(o->x44, D_800005B8);
        }
        o->x18->xA0[o->x28->x20->x7A] = (o->x18->xA0[o->x28->x20->x7A] > 2000000000) ? 2000000000 : o->x18->xA0[o->x28->x20->x7A];
        o->x54->x2C = o->x18->xA0[o->x28->x20->x7A];
    } else if (o->x28->x28 == 2) {
        if (o->x18->x58 != 0) {
            func_80032668(o->x44, D_800005F0);
        } else {
            func_80032668(o->x44, D_800005BC);
        }
        o->x54->x2C = o->x28->x24;
    } else if (o->x28->x28 == 3) {
        if (o->x28->x24 == 10) {
            o->x60->x28 = 0;
        } else {
            o->x60->x28 = -0x10;
        }
        o->x60->xA = 0x20;
        if (o->x18->x58 != 0) {
            func_80032668(o->x44, D_800005F0);
        } else {
            func_80032668(o->x44, D_800005BC);
        }
        o->x54->x2C = o->x28->x24;
        o->x60->x2C = o->x28->x24;
        func_800333CC(o->x60, GFX(c));
        func_80033148(o->x64, GFX(c));
    }
    if (D_8007BA98 == 0) {
        o->x54->x28 = D_8007C19E[o->x18->x82] - 0x3C;
        o->x54->xA = D_8007BAA0;
        o->x44->x28 = D_8007C19E[o->x18->x82] - 0x96;
        o->x44->xA = D_8007BAA0;
        o->x48->x28 = 0x36 - D_8007C1A2[o->x18->x82];
        o->x48->xA = D_8007BAA0;
        o->x4C->x28 = 0x36 - D_8007C1A2[o->x18->x82];
        o->x4C->xA = D_8007BAA0;
        o->x50->x28 = 0x36 - D_8007C1A2[o->x18->x82];
        o->x50->xA = D_8007BAA0;
        t = 0x36 - D_8007C1A2[o->x18->x82];
        if (o->x18->x82 == 2) {
            t -= 12;
        }
        o->x90->x28 = t;
        o->x90->xA = D_8007BAA0;
        if (o->x18->x58 != 0 || o->x28->x28 < 2) {
            func_80032850(o->x54, GFX(c));
        }
        func_80032A44(o->x44, GFX(c));
        if ((o->x4 & 0x3F) > 0x20) {
            if (o->x18->x58 != 0 && D_8007C42C == 0) {
                if (o->x28->x28 == 0 && o->x28->xEE == 0) {
                    func_80032A44(o->x50, GFX(c));
                } else {
                    func_80032A44(o->x90, GFX(c));
                }
            } else {
                func_80032A44(o->x48, GFX(c));
            }
        }
        if ((o->x4 & 0x3F) == 0) {
            D_8007C42C = (D_8007C42C + 1) & 1;
        }
    }
    if (D_8007C1AA[o->x28->x1BC] != 0 && o->x18->x838 == 0) {
        func_800667D0(o->x40, GFX(c));
    }
    if (D_8007BA9A != 0) {
        func_8003256C(D_800B1638, GFX(c));
        func_80003D94(o->x18->x84C, c);
        if (D_8007BA9C != 0) {
            func_800622B4();
            func_80003D94(o->x18->x850, c);
        }
        if (D_8007BAA6 != 0) {
            func_80003D94(o->x80, c);
            func_8003256C(o->x84, GFX(c));
            func_8003256C(o->x88, GFX(c));
            func_80003D94(o->x7C, c);
        }
    }
    if (func_80062CA4(D_800B1630) == 0) {
        func_8003256C(D_800B1634, GFX(c));
    }
    o->x78->x2C = o->x18->x58;
    func_8003256C(o->x74, GFX(c));
    func_800322E0(o->x78, GFX(c));
}

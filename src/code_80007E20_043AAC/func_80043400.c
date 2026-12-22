#include "common_local_source_201863463580.h"

typedef struct { s16 x, y; } Vec2;
typedef struct { s16 x, y; s32 pad; } Off;
typedef struct { s16 on; u16 flags; } Mark;
typedef struct { u8 p0[8]; s16 x8, xA, xC, xE; } Spr;
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct {
    u8 p0[0x28];
    s16 x28;
    u8 p2A[2];
    Spr *x2C;
    Spr *x30;
    Spr *x34[6];
    Spr *x4C[2];
    Spr *x54;
    Spr *x58;
    Spr *x5C;
    Spr *x60;
    u8 p64[0xC];
    void *x70;
    void *x74;
    Mark x78[28];
    u8 pE8[0x1A];
    s16 x102, x104;
} O;
extern void *D_800B1700;
extern void *D_800B1704;
extern Vec2 D_8007FA60[];
extern Off D_8007FA78[];
void func_8003256C(void *, s32, s32);
void func_80003D94(void *, Ctx *);
void func_8006617C(Spr *, s32, s32);
void func_8006694C(Spr *, s32, s32);
void func_800662CC(Spr *, s32, s32);

void func_80043400(O *o, Ctx *c) {
    s32 i;
    s32 idx;
    s32 gfx;

    gfx = c->x1C[c->x2C];
    idx = c->x2C;
    if (o->x28 == 5) {
        func_8003256C(D_800B1700, gfx, idx);
        func_8003256C(D_800B1704, gfx, idx);
        return;
    }
    if (o->x28 == 4) {
        func_80003D94(o->x70, c);
        func_80003D94(o->x74, c);
    }
    for (i = 0; i < 6; i++) {
        o->x34[i]->x8 = o->x102 + D_8007FA60[i].x;
        o->x34[i]->xA = o->x104 + D_8007FA60[i].y;
        func_8006617C(o->x34[i], gfx, idx);
    }
    o->x2C->xC = o->x102;
    o->x2C->xE = o->x104 - 0x78;
    func_8006694C(o->x2C, gfx, idx);
    o->x30->xC = o->x102;
    o->x30->xE = o->x104 - 0x88;
    func_8006694C(o->x30, gfx, idx);
    for (i = 0; i < 2; i++) {
        func_800662CC(o->x4C[i], gfx, idx);
    }
    func_8006617C(o->x54, gfx, idx);
    for (i = 0; i < 28; i++) {
        if (o->x78[i].on != 0) {
            o->x58->x8 = (s16)(o->x102 - 0x20) - D_8007FA78[i].x;
            o->x58->xA = (s16)(o->x104 + 0x20) - D_8007FA78[i].y;
            func_8006617C(o->x58, gfx, idx);
            if (o->x78[i].flags & 2) {
                o->x60->x8 = (s16)(o->x102 - 0x30) - D_8007FA78[i].x;
                o->x60->xA = -D_8007FA78[i].y + o->x104;
                func_8006617C(o->x60, gfx, idx);
            }
            if (o->x78[i].flags & 1) {
                o->x5C->x8 = -D_8007FA78[i].x + o->x102;
                o->x5C->xA = -D_8007FA78[i].y + o->x104;
                func_8006617C(o->x5C, gfx, idx);
            }
        }
    }
}

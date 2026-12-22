#include "common_local_source_201863463541.h"

typedef struct { u8 p0[0x18]; u8 x18, x19, x1A; } Sub;
typedef struct { u8 p0[0x18]; Sub *x18; u8 p1C[0xC]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x1C]; void *x1C[4]; s32 x2C; } Ctx;
typedef struct {
    s32 x0;
    u32 x4;
    u8 p8[0x20];
    s16 state;
    u8 p2A[2];
    Spr *x2C;
    Spr *x30[4];
    Spr *x40;
    Spr *x44;
    Spr *x48;
    Spr *x4C;
    Spr *x50;
    u8 p54[0xA];
    s16 x5E;
    s16 x60;
} O;
void func_8006645C(Spr *, void *, s32);
void func_8006694C(Spr *, void *, s32);
void func_8006617C(Spr *, void *, s32);
void func_8003256C(Spr *, void *, s32);
void func_80041620(Spr *, s32);
void func_80003D94(Spr *, Ctx *);

void func_8003FAB0(O *o, Ctx *c) {
    s32 i;
    s32 idx;
    void *gfx;
    Spr **p;

    gfx = c->x1C[c->x2C];
    idx = c->x2C;
    p = o->x30;
    for (i = 0; i < 4; p++, i++) {
        func_8006645C(*p, gfx, idx);
    }
    func_8006694C(o->x2C, gfx, idx);
    switch (o->state) {
    case 1:
        func_8006617C(o->x44, gfx, idx);
        func_8003256C(o->x48, gfx, idx);
        func_8003256C(o->x4C, gfx, idx);
        if (o->x4 & 0x20) {
            func_8003256C(o->x50, gfx, idx);
        }
        break;
    case 2:
        o->x40->x28 = -0xA0;
        o->x40->x2A = o->x5E * 20 - 0x6F;
        o->x40->x18->x18 = 0x80;
        o->x40->x18->x19 = 0x80;
        o->x40->x18->x1A = 0x80;
        func_80041620(o->x40, 7);
        func_80003D94(o->x40, c);
        for (i = 0; i < 3; i++) {
            o->x40->x28 = -0xA0;
            o->x40->x2A = -0x70;
            if (o->x5E == i) {
                o->x40->x18->x18 = 0x80;
                o->x40->x18->x19 = 0x80;
                o->x40->x18->x1A = 0x80;
            } else {
                o->x40->x18->x18 = 0x50;
                o->x40->x18->x19 = 0x50;
                o->x40->x18->x1A = 0x80;
            }
            func_80041620(o->x40, i + 4);
            func_80003D94(o->x40, c);
        }
        break;
    case 3:
        o->x40->x28 = -0xA0;
        o->x40->x2A = o->x60 * 20 - 0x6F;
        o->x40->x18->x18 = 0x80;
        o->x40->x18->x19 = 0x80;
        o->x40->x18->x1A = 0x80;
        func_80041620(o->x40, 7);
        func_80003D94(o->x40, c);
        for (i = 0; i < 2; i++) {
            o->x40->x28 = -0xA0;
            o->x40->x2A = -0x70;
            if (o->x60 == i) {
                o->x40->x18->x18 = 0x80;
                o->x40->x18->x19 = 0x80;
                o->x40->x18->x1A = 0x80;
            } else {
                o->x40->x18->x18 = 0x50;
                o->x40->x18->x19 = 0x50;
                o->x40->x18->x1A = 0x80;
            }
            func_80041620(o->x40, i + 9);
            func_80003D94(o->x40, c);
        }
        break;
    }
}

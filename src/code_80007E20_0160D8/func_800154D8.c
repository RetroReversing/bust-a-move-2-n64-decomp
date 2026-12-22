#include "common_local_source_201863463000.h"

typedef struct {
    u16 x, y;
    s16 w, h;
    s16 n;
    u8 a, b;
    s16 c, d, e, f, g;
} SprDef;
typedef struct { s32 x0, x4, x8, xC, x10, x14; s16 x14b; } Spr;
typedef struct {
    void *vt;
    u8 p4[0x3C];
    u8 *x40;
    s32 x44, x48, x4C;
    s16 x50, x52, x54, x56, x58, x5A, x5C, x5E, x60;
} Obj;
void func_80005DB8(Obj *);
void func_80052CE4(s32);
s32 func_8005ACE8(void);
s32 func_80066100(SprDef *);
s32 func_800664F8(u8 *, u8 *);
u8 *func_80066670(u8 *, s32, s32, s32);
extern u8 D_8007CAF0[];
extern s32 D_800EF348;
extern u8 D_800F2F90[];

void func_800154D8(Obj *p, s32 arg1) {
    SprDef d;

    func_80005DB8(p);
    p->vt = D_8007CAF0;
    p->x40 = func_80066670(D_800F2F90, 0, 0, 5);
    while (func_800664F8(p->x40, D_800F2F90) != 0) {
        func_80052CE4(D_800EF348);
    }
    *(s16 *)(p->x40 + 0x14) = 0;
    *(s16 *)(p->x40 + 0x16) = 0;
    d.x = 0xFF82;
    d.y = 0xFFDA;
    d.w = 0x100;
    d.h = 0x38;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    d.n = 7;
    d.a = 0;
    d.b = 0x38;
    d.c = 0x40;
    d.d = 0x1F8;
    d.e = 0;
    d.f = 0;
    d.g = 2;
    p->x44 = func_80066100(&d);
    d.x = 0xFFF8;
    d.y = 0xFF78;
    d.w = 0x10;
    d.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    d.n = 5;
    d.a = 0xC0;
    d.b = 0x50;
    d.c = 0x10;
    d.d = 0x1E1;
    d.e = 0;
    d.f = 0;
    d.g = 1;
    p->x48 = func_80066100(&d);
    d.x = 0xFFF8;
    d.y = 0xFF78;
    d.w = 0x10;
    d.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    d.n = 5;
    d.a = 0xC0;
    d.b = 0x50;
    d.c = 0x10;
    d.d = 0x1E1;
    d.e = 0;
    d.f = 0;
    d.g = 1;
    p->x4C = func_80066100(&d);
    p->x50 = -8;
    p->x52 = -8;
    p->x54 = -0x88;
    p->x56 = -0x88;
    p->x58 = 0;
    p->x5A = 0;
    p->x5C = 0x48;
    p->x5E = 0x5A;
    p->x60 = 0x104;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Spr { u16 x, y, w, h; s16 a; u8 u, v; s16 c, d, e, f, g; } Spr;
typedef struct Names { u8 *n[13]; } Names;
typedef struct Sp { s32 x0; s32 x4; } Sp;
typedef struct Pair { s16 a; s16 b; } Pair;
typedef struct Obj {
    void *vt;
    u8 pad4[0x18 - 0x4];
    struct { u8 pad[0x9E]; s16 x9E; } *x18;
    u8 pad1C[0x98 - 0x1C];
    Sp *x98;
    Sp *x9C;
    Sp *xA0;
    Sp *xA4;
    Sp *xA8;
    Sp *xAC;
    Sp *xB0;
    Sp *xB4;
    Sp *xB8;
    Sp *xBC;
    s32 xC0;
    u8 padC4[0xCC - 0xC4];
    Sp *xCC;
    Sp *xD0;
    Sp *xD4;
    Sp *xD8;
    Sp *xDC;
    Sp *xE0;
    u8 padE4[0xF0 - 0xE4];
    s32 xF0;
    u8 padF4[0xF8 - 0xF4];
    s32 xF8[13];
    Pair x12C[13];
    s16 x160[13];
    Pair x17A[13];
    u8 pad1AE_[0x1AE - 0x1AE];
    s16 x1AE;
    s16 x1B0;
    s16 x1B2;
    s32 x1B4;
    s32 x1B8;
    s16 x1BC;
    s16 pad1BE;
    s32 x1C0;
    s32 x1C4;
    Sp *x1C8;
    s32 x1CC;
    s32 x1D0;
    s32 x1D4;
    u8 pad1D8[0x1DC - 0x1D8];
    s16 x1DC;
    u8 pad1DE[0x250 - 0x1DE];
    s32 x250;
} Obj;

extern Names D_80000AD8;
extern u8 D_80000B0C[];
extern u8 D_80000B18[];
extern u8 D_80000B28[];
extern u8 D_80000B30[];
extern s16 D_8007DA64[];
extern s16 D_8007D9B0[];
extern u16 D_8007D9CC[];
extern u8 D_8007DAC4[];
extern s32 D_800EF348;
extern u8 D_800F34B8[];

void initCdStreamObject(Obj *p, s32 arg1);
s32 createNumberObj(s16 arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4);
s32 createTextObj(s16 arg0, s16 arg1, s16 arg2, u8 *arg3, s32 arg4);
void func_80052CE4(s32);
s32 func_8005ACE8(void);
Sp *createSpriteFromDesc(Spr *);
s32 func_80067490(u8 *);
s32 resolveStreamTable(s32, u8 *);

void func_8002472C(Obj *o, s32 arg1, s16 arg2) {
    Spr spr;
    Names names = D_80000AD8;
    s32 i;

    initCdStreamObject(o, arg1);
    o->vt = D_8007DAC4;
    o->xF0 = 0;
    o->x1DC = arg2;
    spr.x = 0xFF60;
    spr.y = 0xFF88;
    spr.w = 0x100;
    spr.h = 0xF0;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0xA;
    spr.u = 0x0;
    spr.v = 0x0;
    spr.c = 0x0;
    spr.d = 0x1ED;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 6;
    o->x98 = createSpriteFromDesc(&spr);
    o->x98->x4 = 0x45000040;

    spr.x = 0x60;
    spr.y = 0xFF88;
    spr.w = 0x40;
    spr.h = 0xF0;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0xC;
    spr.u = 0x0;
    spr.v = 0x0;
    spr.c = 0x0;
    spr.d = 0x1ED;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 6;
    o->xA0 = createSpriteFromDesc(&spr);
    o->xA0->x4 = 0x45000040;

    spr.x = 0xFF60;
    spr.y = 0xFF88;
    spr.w = 0x100;
    spr.h = 0xF0;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0xA;
    spr.u = 0x0;
    spr.v = 0x0;
    spr.c = 0x0;
    spr.d = 0x1ED;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 6;
    o->x9C = createSpriteFromDesc(&spr);
    o->x9C->x4 = 0x45000040;

    spr.x = 0x60;
    spr.y = 0xFF88;
    spr.w = 0x40;
    spr.h = 0xF0;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0xC;
    spr.u = 0x0;
    spr.v = 0x0;
    spr.c = 0x0;
    spr.d = 0x1ED;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 6;
    o->xA4 = createSpriteFromDesc(&spr);
    o->xA4->x4 = 0x45000040;

    spr.x = 0xFF60;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0xE;
    spr.u = 0x0;
    spr.v = 0x0;
    spr.c = 0x10;
    spr.d = 0x1F0;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 5;
    o->xA8 = createSpriteFromDesc(&spr);
    o->xA8->x4 = 0x04000040;

    spr.x = 0xFF60;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    spr.a = (func_8005ACE8() == 1 || func_8005ACE8() == 2) ? 0x2D : 0x1D;
    spr.u = 0x60;
    spr.v = 0x0;
    spr.c = 0x20;
    spr.d = 0x1F0;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 5;
    o->xAC = createSpriteFromDesc(&spr);
    o->xAC->x4 = 0x04000040;

    spr.x = 0x0;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0xF;
    spr.u = 0x60;
    spr.v = 0x0;
    spr.c = 0x10;
    spr.d = 0x1F0;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 5;
    o->xB0 = createSpriteFromDesc(&spr);
    o->xB0->x4 = 0x04000040;

    spr.x = 0x0;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    spr.a = (func_8005ACE8() == 1 || func_8005ACE8() == 2) ? 0x2E : 0x1E;
    spr.u = 0x60;
    spr.v = 0x0;
    spr.c = 0x20;
    spr.d = 0x1F0;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 5;
    o->xB4 = createSpriteFromDesc(&spr);
    o->xB4->x4 = 0x04000040;

    spr.x = 0x8;
    spr.y = 0x47;
    spr.w = 0x80;
    spr.h = 0x8;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x8;
    spr.u = 0x0;
    spr.v = 0xF0;
    spr.c = 0x30;
    spr.d = 0x1E4;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 4;
    o->xB8 = createSpriteFromDesc(&spr);

    spr.x = 0xFFF8;
    spr.y = 0x47;
    spr.w = 0x90;
    spr.h = 0x8;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x8;
    spr.u = 0x0;
    spr.v = 0xF0;
    spr.c = 0x30;
    spr.d = 0x1E4;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 4;
    o->xBC = createSpriteFromDesc(&spr);

    spr.x = 0x0;
    spr.y = 0x0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x5;
    spr.u = 0x40;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 1;
    o->xCC = createSpriteFromDesc(&spr);

    spr.x = 0x0;
    spr.y = 0x0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x5;
    spr.u = 0x50;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 1;
    o->xD0 = createSpriteFromDesc(&spr);

    spr.x = 0x0;
    spr.y = 0x0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x5;
    spr.u = 0x60;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 1;
    o->xD4 = createSpriteFromDesc(&spr);

    spr.x = 0x0;
    spr.y = 0x0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x5;
    spr.u = 0x70;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 1;
    o->xD8 = createSpriteFromDesc(&spr);

    spr.x = 0x0;
    spr.y = 0x0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x5;
    spr.u = 0x80;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 1;
    o->xDC = createSpriteFromDesc(&spr);

    spr.x = 0x0;
    spr.y = 0x0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 0x5;
    spr.u = 0x90;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0x0;
    spr.f = 0x0;
    spr.g = 1;
    o->xE0 = createSpriteFromDesc(&spr);

    o->x1AE = 0;
    o->xC0 = 0;
    o->x1B0 = -0x40;
    o->x1B2 = 0x47;
    for (i = 0; i < 13; i++) {
        o->xF8[i] = createTextObj(4, 0x78, 0, names.n[i], 0);
        o->x12C[i].a = 0;
        o->x12C[i].b = 0;
        o->x160[i] = D_8007D9CC[i];
        o->x17A[i].a = D_8007D9B0[i] * 1024;
        o->x17A[i].b = 0x800;
    }
    o->x1D4 = createTextObj(-0x1C, 6, 0, D_80000B0C, 0);
    o->x1C0 = createTextObj(-0x34, -0xA, 0, D_80000B18, 0);
    o->x1C4 = createTextObj(4, 0x26, 0, D_80000B28, 0);
    spr.x = 0x1C;
    spr.y = 6;
    spr.w = 0x10;
    spr.h = 0x10;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    spr.a = 9;
    spr.u = 0x70;
    spr.v = 0xB0;
    spr.c = 0;
    spr.d = 0x1E0;
    spr.e = 0;
    spr.f = 0;
    spr.g = 0;
    o->x1C8 = createSpriteFromDesc(&spr);
    o->x1CC = createNumberObj(0x14, 6, 0, 0, 0);
    o->x1D0 = createNumberObj(-0xC, 0x26, 0, 0, 0);
    o->x1B4 = createTextObj(-0x1C, -0x6E, 0, D_80000B30, D_8007DA64[o->x18->x9E]);
    o->x1B8 = createNumberObj(0x19, -0x6E, 0, 2, D_8007DA64[o->x18->x9E]);
    o->x1BC = 0;
    o->x250 = func_80067490(D_800F34B8);
    while (resolveStreamTable(o->x250, D_800F34B8) != 0) {
        func_80052CE4(D_800EF348);
    }
}


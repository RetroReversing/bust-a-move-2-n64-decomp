#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Spr { u16 x, y, w, h; s16 a; u8 u, v; s16 c, d, e, f, g; } Spr;
typedef struct Names { u8 *n[13]; } Names;
typedef struct Sp { s32 x0; s32 x4; } Sp;
typedef struct Pair { s16 a; s16 b; } Pair;
typedef struct Obj {
    void *vt;
    u8 pad4[0x94 - 0x4];
    s32 x94;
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
    u8 pad1DE[0x1E0 - 0x1DE];
    Sp *x1E0[23];
    s32 x23C;
} Obj;

extern Names D_80000968;
extern u8 D_8000099C[];
extern u8 D_800009AC[];
extern u8 D_800009B8[];
extern u8 D_800009C8[];
extern u8 D_800009D0[];
extern s16 D_8007D700[];
extern u16 D_8007D71C[];
extern u8 D_8007D7FC[];

void initCdStreamObject(Obj *p, s32 arg1);
s32 createNumberObj(s16 arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4);
s32 createTextObj(s16 arg0, s16 arg1, s16 arg2, u8 *arg3, s32 arg4);
s32 createIndexedIconObj(s16 arg0, s16 arg1, s16 arg2, u8 *arg3, s32 arg4);
s32 noopReturnStub(void);
s32 nextRandom(void);
Sp *createSpriteFromDesc(Spr *);

/* Sets up the stage clear screen object: sprites for the panels and round labels,
   the indexed icon, the text and number labels, and a random seed for its animation. */
void initStageClearObject(Obj *obj, s32 streamArg, s16 roundNumber) {
    Spr spr;
    Names labelNames = D_80000968;
    s32 idx;

    initCdStreamObject(obj, streamArg);
    obj->vt = D_8007D7FC;
    obj->xF0 = 0;
    obj->x1DC = roundNumber;
    spr.x = 0xFF60;
    spr.y = 0xFF88;
    spr.w = 0x100;
    spr.h = 0xF0;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 0xA;
    spr.u = 0;
    spr.v = 0;
    spr.c = 0;
    spr.d = 0x1ED;
    spr.e = 0;
    spr.f = 0;
    spr.g = 6;
    obj->x98 = createSpriteFromDesc(&spr);
    obj->x98->x4 = 0x45000040;

    spr.x = 0x60;
    spr.y = 0xFF88;
    spr.w = 0x40;
    spr.h = 0xF0;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 0xC;
    spr.u = 0;
    spr.v = 0;
    spr.c = 0;
    spr.d = 0x1ED;
    spr.e = 0;
    spr.f = 0;
    spr.g = 6;
    obj->xA0 = createSpriteFromDesc(&spr);
    obj->xA0->x4 = 0x45000040;

    spr.x = 0xFF60;
    spr.y = 0xFF88;
    spr.w = 0x100;
    spr.h = 0xF0;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 0xA;
    spr.u = 0;
    spr.v = 0;
    spr.c = 0;
    spr.d = 0x1ED;
    spr.e = 0;
    spr.f = 0;
    spr.g = 6;
    obj->x9C = createSpriteFromDesc(&spr);
    obj->x9C->x4 = 0x45000040;

    spr.x = 0x60;
    spr.y = 0xFF88;
    spr.w = 0x40;
    spr.h = 0xF0;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 0xC;
    spr.u = 0;
    spr.v = 0;
    spr.c = 0;
    spr.d = 0x1ED;
    spr.e = 0;
    spr.f = 0;
    spr.g = 6;
    obj->xA4 = createSpriteFromDesc(&spr);
    obj->xA4->x4 = 0x45000040;

    spr.x = 0xFF60;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 0xE;
    spr.u = 0;
    spr.v = 0;
    spr.c = 0x10;
    spr.d = 0x1F0;
    spr.e = 0;
    spr.f = 0;
    spr.g = 5;
    obj->xA8 = createSpriteFromDesc(&spr);
    obj->xA8->x4 = 0x04000040;

    spr.x = 0xFF60;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    spr.a = (noopReturnStub() == 1 || noopReturnStub() == 2) ? 0x2D : 0x1D;
    spr.u = 0x60;
    spr.v = 0;
    spr.c = 0x20;
    spr.d = 0x1F0;
    spr.e = 0;
    spr.f = 0;
    spr.g = 5;
    obj->xAC = createSpriteFromDesc(&spr);
    obj->xAC->x4 = 0x04000040;

    spr.x = 0;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 0xF;
    spr.u = 0x60;
    spr.v = 0;
    spr.c = 0x10;
    spr.d = 0x1F0;
    spr.e = 0;
    spr.f = 0;
    spr.g = 5;
    obj->xB0 = createSpriteFromDesc(&spr);
    obj->xB0->x4 = 0x04000040;

    spr.x = 0;
    spr.y = 0xFF90;
    spr.w = 0xA0;
    spr.h = 0xE8;
    spr.a = (noopReturnStub() == 1 || noopReturnStub() == 2) ? 0x2E : 0x1E;
    spr.u = 0x60;
    spr.v = 0;
    spr.c = 0x20;
    spr.d = 0x1F0;
    spr.e = 0;
    spr.f = 0;
    spr.g = 5;
    obj->xB4 = createSpriteFromDesc(&spr);
    obj->xB4->x4 = 0x04000040;

    spr.x = 0xFFC0;
    spr.y = 0x47;
    spr.w = 0x80;
    spr.h = 8;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 8;
    spr.u = 0;
    spr.v = 0xF0;
    spr.c = 0x30;
    spr.d = 0x1E4;
    spr.e = 0;
    spr.f = 0;
    spr.g = 4;
    obj->xB8 = createSpriteFromDesc(&spr);

    spr.x = 0xFFF8;
    spr.y = 0x47;
    spr.w = 0x90;
    spr.h = 8;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 8;
    spr.u = 0;
    spr.v = 0xF0;
    spr.c = 0x30;
    spr.d = 0x1E4;
    spr.e = 0;
    spr.f = 0;
    spr.g = 4;
    obj->xBC = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 5;
    spr.u = 0x40;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    obj->xCC = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 5;
    spr.u = 0x50;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    obj->xD0 = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 5;
    spr.u = 0x60;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    obj->xD4 = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 5;
    spr.u = 0x70;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    obj->xD8 = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 5;
    spr.u = 0x80;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    obj->xDC = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 5;
    spr.u = 0x90;
    spr.v = 0xA0;
    spr.c = 0xC0;
    spr.d = 0x1E1;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    obj->xE0 = createSpriteFromDesc(&spr);

    spr.x = 0xFFC0;
    spr.y = 0xFFA8;
    spr.w = 0x80;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 9;
    spr.u = 0x80;
    spr.v = 0xF0;
    spr.c = 0x80;
    spr.d = 0x1E4;
    spr.e = 0;
    spr.f = 0;
    spr.g = 4;
    obj->x1E0[0] = createSpriteFromDesc(&spr);

    spr.x = 0xFF70;
    spr.y = 0xFFA8;
    spr.w = 0x100;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 9;
    spr.u = 0;
    spr.v = 0xE0;
    spr.c = 0x80;
    spr.d = 0x1E4;
    spr.e = 0;
    spr.f = 0;
    spr.g = 4;
    obj->x1E0[1] = createSpriteFromDesc(&spr);

    spr.x = 0x88;
    spr.y = 0xFFA8;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 9;
    spr.u = 0;
    spr.v = 0xF0;
    spr.c = 0x80;
    spr.d = 0x1E4;
    spr.e = 0;
    spr.f = 0;
    spr.g = 4;
    obj->x1E0[2] = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0xFFA8;
    spr.w = 0x30;
    spr.h = 0x18;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 9;
    spr.u = 0xD0;
    spr.v = 0xC8;
    spr.c = 0x80;
    spr.d = 0x1E4;
    spr.e = 0;
    spr.f = 0;
    spr.g = 4;
    obj->x1E0[3] = createSpriteFromDesc(&spr);

    spr.x = 0;
    spr.y = 0xFFA8;
    spr.w = 0x30;
    spr.h = 0x18;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 9;
    spr.u = 0xD0;
    spr.v = 0xC8;
    spr.c = 0x80;
    spr.d = 0x1E4;
    spr.e = 0;
    spr.f = 0;
    spr.g = 4;
    obj->x1E0[4] = createSpriteFromDesc(&spr);

    for (idx = 5; idx < 23; idx++) {
        spr.x = 0;
        spr.y = 0xFFA8;
        spr.w = 0x10;
        spr.h = 0x10;
        if (noopReturnStub() != 1) {
            noopReturnStub();
        }
        spr.a = 9;
        spr.u = 0x10;
        spr.v = 0xF0;
        spr.c = 0x80;
        spr.d = 0x1E4;
        spr.e = 0;
        spr.f = 0;
        spr.g = 4;
        obj->x1E0[idx] = createSpriteFromDesc(&spr);
    }
    obj->x23C = createIndexedIconObj(-0x78, -0x38, 0, D_8000099C, 4);
    obj->x1AE = 0;
    obj->xC0 = 0;
    obj->x1B0 = -0x40;
    obj->x1B2 = 0x47;
    for (idx = 0; idx < 13; idx++) {
        obj->xF8[idx] = createTextObj(4, 0x78, 0, labelNames.n[idx], 0);
        obj->x12C[idx].a = 0;
        obj->x12C[idx].b = 0;
        obj->x160[idx] = D_8007D71C[idx];
        obj->x17A[idx].a = D_8007D700[idx] * 1024;
        obj->x17A[idx].b = 0x800;
    }
    obj->x1D4 = createTextObj(-0x1C, 6, 0, D_800009AC, 0);
    obj->x1C0 = createTextObj(-0x34, -0xA, 0, D_800009B8, 0);
    obj->x1C4 = createTextObj(4, 0x26, 0, D_800009C8, 0);
    spr.x = 0x1C;
    spr.y = 6;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 9;
    spr.u = 0x70;
    spr.v = 0xB0;
    spr.c = 0;
    spr.d = 0x1E0;
    spr.e = 0;
    spr.f = 0;
    spr.g = 0;
    obj->x1C8 = createSpriteFromDesc(&spr);
    obj->x1CC = createNumberObj(0x14, 6, 0, 0, 0);
    obj->x1D0 = createNumberObj(-0xC, 0x26, 0, 0, 0);
    obj->x1B4 = createTextObj(-0x1C, -0x6E, 0, D_800009D0, 0);
    obj->x1B8 = createNumberObj(0x19, -0x6E, 0, 2, 0);
    obj->x1BC = 0;
    obj->x94 = nextRandom();
}

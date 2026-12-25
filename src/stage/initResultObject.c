#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Spr { u16 x, y, w, h; s16 a; u8 u, v; s16 c, d, e, f, g; } Spr;
typedef struct Pos2 { u8 pad[0x14]; s16 x14; u16 x16; } Pos2;
typedef struct Img { u8 pad[0x20]; s16 x20; s16 x22; } Img;
typedef struct Ch { u8 pad[0x18]; struct { u8 pad[0x28]; s16 x28; } *x18; u8 pad1C[0x28 - 0x1C]; s16 x28; s16 x2A; } Ch;
typedef struct Par { u8 pad[0x14]; s32 x14; u8 pad18[0x94 - 0x18]; s32 x94; u8 pad98[0xA0 - 0x98]; s32 xA0; s32 xA4; u8 padA8[0x848 - 0xA8]; s32 x848; } Par;
typedef struct Obj {
    void *vt;
    u8 pad4[0x18 - 0x4];
    struct { u8 pad[0xAE]; u16 xAE; } *x18;
    u8 pad1C[0x28 - 0x1C];
    s32 x28;
    s32 x2C;
    u8 pad30[0x38 - 0x30];
    s32 x38;
    u8 pad3C[0x40 - 0x3C];
    Pos2 *x40;
    s32 x44;
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 x54;
    u8 pad58[0x60 - 0x58];
    s32 x60;
    s32 x64;
    s32 x68;
    u8 pad6C[0x74 - 0x6C];
    s32 x74;
    s32 x78;
    s32 x7C[4];
    s32 x8C[4];
    Img *x9C;
    Img *xA0;
    Img *xA4[2];
    u8 padAC[0xD4 - 0xAC];
    s16 xD4;
    s16 xD6;
    s16 xD8;
    s16 xDA;
    s32 xDC;
    s32 xE0;
    s32 xE4;
    s32 xE8;
    s32 xEC;
    u16 pad_f0;
    u16 xF2;
    s32 xF4;
    s32 xF8;
    s32 xFC;
    s32 x100;
    s32 x104;
    s32 x108;
    s32 x10C;
    s32 x110;
    s32 x114;
    s32 x118;
    s32 x11C;
    s16 x120;
    s16 pad122;
    Ch *x124;
    Ch *x128;
    s32 x12C;
    s32 x130;
    s16 x134;
    s16 x136;
} Obj;

extern u8 D_80000880[];
extern u8 D_80000890[];
extern u8 D_800008AC[];
extern u8 D_800008B0[];
extern u8 D_800008B4[];
extern u8 D_800008B8[];
extern u8 textTimeBest[];
extern u8 textBestContinueCancelQuit[];
extern u8 textContinueCancelQuitGame[];
extern u8 D_800008DC[];
extern u8 D_800008E4[];
extern s16 D_8007BA9C;
extern u16 D_8007BA9E[];
extern u16 D_8007BAA2[];
extern s16 pauseOwnerPad;
extern u8 D_8007CA98[];
extern s16 stickScaleEnableMask;
extern s32 D_800B1670;
extern s32 D_800B1674;
extern u16 D_800EE24A;
extern s32 D_800EF348;
extern u8 D_800F2FA8[];
extern u8 D_800F3470[];

void setSpriteAnimFrame(void *arg0, s32 arg1, void *arg2);
void initObjectState(void *arg0);
void resetObjectState(Obj *p);
s32 createResultScreen(s32 arg0, s16 arg1);
s32 createStageResultObject(s32 arg0, s16 arg1);
s32 createHudSprites(s32 arg0);
s32 createTextObject(s32, s32, s32, u8 *);
s32 createNumberObj(s32, s32, s32, s32, s32);
s32 createTextObj(s32, s32, s32, u8 *, s32);
s32 createPositionedSprite(s32, s32, s32, s32, s32);
s32 createIndexedIconObj(s32, s32, s32, u8 *, s32);
s32 createIndexedSpriteObj(s32, s32, s32, s32, s32);
s32 createSpriteObjectRow(s32, Par *, s32);
Ch *createSpriteChild(s32);
void releaseHandleStub(s32);
s32 noopReturnStub(void);
s32 createSpriteFromDesc(Spr *);
Img *createDescSprite(Spr *);
s32 updateSpriteStreamLoad(Pos2 *, u8 *);
Pos2 *createTileMap(u8 *, s32, s32, s32);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);

/* Sets up the results object: creates the tile map, the score and name text, the rank, time and best labels, the result and stage-result screens, the sprite and icon descriptors, and the cursor and stream objects. */ void initResultObject(Obj *o, Par *p) {
    Spr spr;
    s32 i;

    initObjectState(o);
    stickScaleEnableMask = 3;
    D_8007BA9C = 0;
    p->x14 = p->x94;
    o->vt = D_8007CA98;
    o->x40 = createTileMap(D_800F2FA8, 0, 0, 7);
    while (updateSpriteStreamLoad(o->x40, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->x40->x14 = 0;
    o->x40->x16 = D_8007BAA2[0];
    D_800EE24A = D_8007BA9E[0];
    D_800B1670 = createTextObject(0, 0, 0, D_80000880);
    D_800B1674 = createTextObject(-0x68, 0x5C, 0, D_80000890);
    o->x114 = createTextObj(0x28, -0x23, 0, D_800008AC, 4);
    o->x118 = createTextObj(0x28, -0x13, 0, D_800008B0, 4);
    o->x11C = createTextObj(0x28, -3, 0, D_800008B4, 4);
    o->x108 = createPositionedSprite(-0x23, -0x23, 0, 0, 4);
    o->x10C = createPositionedSprite(-0x23, -0x13, 0, 0, 4);
    o->x110 = createPositionedSprite(-0x23, -3, 0, 0, 4);
    o->x104 = createTextObj(-0x1E, -0x41, 0, D_800008B8, 1);
    o->xF8 = createTextObj(-0x4B, -0x23, 0, D_800008AC, 2);
    o->xFC = createTextObj(-0x4B, -0x13, 0, D_800008B0, 2);
    o->x100 = createTextObj(-0x4B, -3, 0, D_800008B4, 2);
    o->x44 = createTextObj(-0x82, -0x6E, 0, textTimeBest, 2);
    o->x54 = createPositionedSprite(-0x3C, -0x6E, 0, 0, 4);
    o->xEC = createPositionedSprite(0x8C, -0x6E, 0, 0, 4);
    o->x48 = createTextObj(0x36, -0x6E, 0, textBestContinueCancelQuit, 1);
    o->x4C = createNumberObj(0x6E, -0x6E, 0, 0, 0);
    o->x50 = createNumberObj(0x50, -0x6E, 0, 0, 0);
    o->x64 = createIndexedIconObj(-0x40, -8, 0, textContinueCancelQuitGame, 3);
    o->x60 = createIndexedSpriteObj(-0x10, 0x20, 0, 0xA, 0);
    o->x68 = 0;
    o->x120 = 0;
    o->x28 = createResultScreen((s32)p, 1);
    o->x2C = createStageResultObject((s32)p, 2);
    o->x38 = createHudSprites((s32)o);

    spr.x = -0x20;
    spr.y = 0x60;
    spr.w = 0x40;
    spr.h = 0x18;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 0xC;
    spr.u = 0x80;
    spr.c = 0x80;
    spr.v = 0;
    spr.d = 0x1E2;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    o->x74 = createSpriteFromDesc(&spr);

    spr.x = -8;
    spr.y = -0x64;
    spr.w = 0x10;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 9;
    spr.u = 0xD0;
    spr.v = 0xB0;
    spr.c = 0;
    spr.d = 0x1E0;
    spr.e = 0;
    spr.f = 0;
    spr.g = 1;
    o->x78 = createSpriteFromDesc(&spr);

    for (i = 0; i < 4; i++) {
        spr.x = i * 0x28 - 0x50;
        spr.y = -0x5A;
        spr.w = 0x20;
        spr.h = 0x20;
        if (noopReturnStub() != 1) {
            noopReturnStub();
        }
        spr.a = 7;
        spr.u = i << 5;
        spr.v = 0x70;
        spr.c = 0x50;
        spr.d = 0x1F8;
        spr.e = 0;
        spr.f = 0;
        spr.g = 0;
        o->x7C[i] = createSpriteFromDesc(&spr);
    }
    for (i = 0; i < 4; i++) {
        spr.x = i * 0x28 - 0x50;
        spr.y = -0x32;
        spr.w = 0x20;
        spr.h = 0x20;
        if (noopReturnStub() != 1) {
            noopReturnStub();
        }
        spr.a = 7;
        spr.u = i << 5;
        spr.v = 0x90;
        spr.c = 0x60;
        spr.d = 0x1F8;
        spr.e = 0;
        spr.f = 0;
        spr.g = 0;
        o->x8C[i] = createSpriteFromDesc(&spr);
    }

    spr.x = 0;
    spr.y = 0x30;
    spr.w = 0xC0;
    spr.h = 0x30;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 7;
    spr.u = 0;
    spr.v = 0xD0;
    spr.c = 0xB0;
    spr.d = 0x1F8;
    spr.e = 0x60;
    spr.f = 0x18;
    spr.g = 0;
    o->x9C = createDescSprite(&spr);
    o->x9C->x20 = 0;
    o->x9C->x22 = 0;

    spr.x = 0;
    spr.y = 0x28;
    spr.w = 0x60;
    spr.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    spr.a = 7;
    spr.u = 0x50;
    spr.v = 0x28;
    spr.c = 0xA0;
    spr.d = 0x1F8;
    spr.e = 0x44;
    spr.f = 0x20;
    spr.g = 0;
    o->xA0 = createDescSprite(&spr);
    o->xA0->x20 += 0;
    o->xA0->x22 += 0;

    for (i = 0; i < 2; i++) {
        spr.x = 0;
        spr.y = 0x28;
        spr.w = 0x10;
        spr.h = 0x10;
        if (noopReturnStub() != 1) {
            noopReturnStub();
        }
        spr.a = 7;
        spr.u = i * 0x10 - 0x50;
        spr.v = 0x28;
        spr.c = 0xA0;
        spr.d = 0x1F8;
        spr.e = -0x23;
        spr.f = 0x20;
        spr.g = 0;
        o->xA4[i] = createDescSprite(&spr);
        o->xA4[i]->x20 += 0;
        o->xA4[i]->x22 += 0;
    }

    o->xE4 = allocSpriteStreamObject(D_800F3470);
    while (resolveStreamTable(o->xE4, D_800F3470) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->xE8 = createSpriteObjectRow(o->xE4, p, 0);
    o->xDA = 0;
    o->xD8 = 0;
    o->xD6 = 0;
    o->xD4 = 0;
    o->xDC = createNumberObj(-0x10, 0x68, 0, 0, 0);
    o->xE0 = createNumberObj(0x10, 0x68, 0, 0, 0);
    p->xA4 = 0;
    p->xA0 = 0;
    o->x124 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x124, 3, 0);
    o->x124->x28 = -0x33;
    o->x124->x2A = -0x40;
    o->x124->x18->x28 = 0;
    o->x128 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x128, 5, 0);
    o->x128->x28 = -0x2F;
    o->x128->x2A = -0x40;
    o->x128->x18->x28 = 0;
    o->x12C = createTextObject(-0x1E, -0x30, 0, D_800008DC);
    o->x130 = createTextObject(-0x1E, -0x20, 0, D_800008E4);
    o->x134 = 0;
    o->x136 = 0;
    pauseOwnerPad = 0;
    o->xF2 = o->x18->xAE;
    resetObjectState(o);
}


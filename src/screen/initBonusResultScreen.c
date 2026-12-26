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
    struct { u8 pad[0x82]; s16 x82; u8 pad84[0xAE - 0x84]; u16 xAE; u8 padB0[0x854 - 0xB0]; u16 x854; } *x18;
    u8 pad1C[0x28 - 0x1C];
    struct { u8 pad[0x1AE]; u16 x1AE; } *x28;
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
    s16 pad136;
    s32 x138;
    s32 x13C;
    s32 x140;
    s32 x144;
    s32 x148;
    s32 x14C;
    s32 x150;
    s32 x154;
} Obj;

extern u8 D_80000750[];
extern u8 D_80000760[];
extern u8 D_8000077C[];
extern u8 D_8000079C[];
extern u8 D_800007A8[];
extern u8 D_800007BC[];
extern u8 D_800007E4[];
extern u8 D_800007E8[];
extern u8 D_800007EC[];
extern u8 D_800007F0[];
extern u8 gTextTime[];
extern u8 textBestContinueGameOver[];
extern u8 textContinueGameOverCancel[];
extern u8 D_80000814[];
extern u8 D_80000820[];
extern u8 D_80000828[];
extern u8 D_80000834[];
extern u8 D_80000844[];
extern u8 D_80000850[];
extern u16 D_8007BA9E;
extern u16 D_8007BAA2;
extern u8 D_8007C9C8[];
extern s32 D_800B1660;
extern s32 D_800B1664;
extern s32 D_800B1668;
extern struct { u16 y; } D_800EE24A;
extern s32 D_800EF348;
extern u8 D_800F2FA8[];
extern u8 D_800F3470[];

void setSpriteAnimFrame(void *arg0, s32 arg1, void *arg2);
void initObjectState(void *arg0);
void resetIconState(Obj *p);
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

/* Sets up the bonus-round result screen object: text labels, sprites, number displays and child sprite objects. */ void initBonusResultScreen(Obj *o, Par *p) {
    Spr spr;
    s32 i;

    initObjectState(o);
    p->x14 = p->x94;
    o->vt = D_8007C9C8;
    o->x40 = createTileMap(D_800F2FA8, 0, 0, 7);
    while (updateSpriteStreamLoad(o->x40, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    D_800B1660 = o->x18->x82;
    D_800B1664 = createTextObject(-0x34, 0x20, 0, D_80000750);
    D_800B1668 = createTextObject(-0x68, 0x5C, 0, D_80000760);
    o->x40->x14 = 0;
    o->x40->x16 = D_8007BAA2;
    D_800EE24A.y = D_8007BA9E;
    o->x144 = createTextObj(-0x7E, 0x37, 0, D_8000077C, 4);
    o->x148 = createTextObj(-0x2A, 0x49, 0, D_8000079C, 4);
    o->x150 = createTextObj(-0x3A, 0x37, 0, D_800007A8, 4);
    o->x14C = createTextObj(-0x90, 0x49, 0, D_800007BC, 4);
    o->x114 = createTextObj(0x28, -0x23, 0, D_800007E4, 4);
    o->x118 = createTextObj(0x28, -0x13, 0, D_800007E8, 4);
    o->x11C = createTextObj(0x28, -3, 0, D_800007EC, 4);
    o->x108 = createPositionedSprite(-0x23, -0x23, 0, 0, 4);
    o->x10C = createPositionedSprite(-0x23, -0x13, 0, 0, 4);
    o->x110 = createPositionedSprite(-0x23, -3, 0, 0, 4);
    o->x104 = createTextObj(-0x1E, -0x41, 0, D_800007F0, 1);
    o->xF8 = createTextObj(-0x4B, -0x23, 0, D_800007E4, 2);
    o->xFC = createTextObj(-0x4B, -0x13, 0, D_800007E8, 2);
    o->x100 = createTextObj(-0x4B, -3, 0, D_800007EC, 2);
    o->x44 = createTextObj(-0x82, -0x6E, 0, gTextTime, 2);
    o->x54 = createPositionedSprite(-0x3C, -0x6E, 0, 0, 4);
    o->xEC = createPositionedSprite(0x8C, -0x6E, 0, 0, 4);
    o->x48 = createTextObj(0x36, -0x6E, 0, textBestContinueGameOver, 1);
    o->x4C = createNumberObj(0x6E, -0x6E, 0, 0, 0);
    o->x50 = createNumberObj(0x50, -0x6E, 0, 0, 0);
    o->x64 = createIndexedIconObj(-0x40, -8, 0, textContinueGameOverCancel, 3);
    o->x60 = createIndexedSpriteObj(-0x10, 0x20, 0, 0xA, 0);
    o->x154 = createTextObj(0x28, -8, 0, D_80000814, 2);
    o->x68 = 0;
    o->x120 = 0;
    o->x28 = (void *)createResultScreen((s32)p, 1);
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
    spr.g = 0;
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
    spr.y = 0x14;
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
    spr.f = 0xE;
    spr.g = 0;
    o->xA0 = createDescSprite(&spr);
    o->xA0->x20 += 0;
    o->xA0->x22 += 0;

    for (i = 0; i < 2; i++) {
        spr.x = 0;
        spr.y = 0x14;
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
        spr.e = -0x32;
        spr.f = 0xE;
        spr.g = 0;
        o->xA4[i] = createDescSprite(&spr);
        o->xA4[i]->x20 += 0;
        o->xA4[i]->x22 += 0;
    }

    o->xE4 = allocSpriteStreamObject(D_800F3470);
    while (resolveStreamTable(o->xE4, D_800F3470) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->xE8 = createSpriteObjectRow(o->xE4, p, 1);
    o->x28->x1AE = o->x18->x854;
    o->xDA = 0;
    o->xD8 = 0;
    o->xD6 = 0;
    o->xD4 = 0;
    o->xDC = createNumberObj(-0x10, 0x68, 0, 0, 0);
    o->xE0 = createNumberObj(0x10, 0x68, 0, 0, 0);
    p->xA4 = 0;
    p->xA0 = 0;
    o->x124 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x124, 4, 0);
    o->x124->x28 = -0x3D;
    o->x124->x2A = -0x60;
    o->x124->x18->x28 = 0;
    o->x128 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x128, 5, 0);
    o->x128->x28 = -0x39;
    o->x128->x2A = -0x60;
    o->x128->x18->x28 = 0;
    o->x12C = createTextObject(-0x28, -0x50, 0, D_80000820);
    o->x130 = createTextObject(-0x28, -0x40, 0, D_80000828);
    o->x138 = createTextObject(-0x28, -0x30, 0, D_80000834);
    o->x13C = createTextObject(-0x28, -0x20, 0, D_80000844);
    o->x134 = 0;
    o->xF2 = o->x18->xAE;
    o->x140 = createIndexedIconObj(-0x78, -0x51, 0, D_80000850, 4);
    resetIconState(o);
}


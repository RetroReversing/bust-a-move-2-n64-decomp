#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Spr { u16 x, y, w, h; s16 a; u8 u, v; s16 c, d, e, f, g; } Spr;
typedef struct Pos2 { u8 pad[0x14]; s16 x14; u16 x16; } Pos2;
typedef struct Img { u8 pad[0x20]; s16 x20; s16 x22; } Img;
typedef struct Ch { u8 pad[0x18]; struct { u8 pad[0x28]; s16 x28; } *x18; u8 pad1C[0x28 - 0x1C]; s16 x28; s16 x2A; } Ch;
typedef struct Par { u8 pad[0x14]; s32 x14; u8 pad18[0x58 - 0x18]; s16 x58; u8 pad5A[0x98 - 0x5A]; s32 x98; u8 pad9C[0xA0 - 0x9C]; s32 xA0; s32 xA4; u8 padA8[0x848 - 0xA8]; s32 x848; } Par;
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
    s16 x6C;
    u8 pad6E[0x74 - 0x6E];
    s32 x74;
    s32 x78;
    s32 x7C[4];
    s32 x8C[4];
    Img *x9C;
    Img *xA0;
    Img *xA4[2];
    u8 padAC[0xB8 - 0xAC];
    Ch *xB8[2][3];
    s32 xD0;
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
    u8 padF4[0x11C - 0xF4];
    s32 x11C;
    Ch *x120;
    Ch *x124;
    s32 x128;
    s32 x12C;
    Ch *x130;
    Ch *x134;
    s32 x138;
    s32 x13C;
    s16 x140;
} Obj;

extern u8 gTextNoControllerResult[];
extern u8 gTextPressBForOptions[];
extern u8 gTextFreePlay[];
extern u8 gPlayer1OverlayLabelText[];
extern u8 sPlayer2LabelAlt[];
extern u8 gTextInsertCoinResult[];
extern u8 gTextPushStart[];
extern u8 gTextContinue[];
extern u8 gTextCancelResult[];
extern u8 gTextQuitGameResult[];
extern s16 D_8007BA9C;
extern u16 D_8007BA9E[];
extern u16 D_8007BAA2[];
extern s16 pauseOwnerPad;
extern u8 D_8007C584[];
extern s16 stickScaleEnableMask;
extern s32 D_800B1640;
extern s32 D_800B1644;
extern u16 D_800EE24A;
extern s32 D_800EF348;
extern u8 D_800F2FA8[];
typedef struct Rec18 { u8 b[0x18]; } Rec18;
extern Rec18 D_800F32A8[];

void setSpriteAnimFrame(void *arg0, s32 arg1, void *arg2);
void initObjectState(void *arg0);
void resetObjectDefaults(Obj *p);
s32 createBonusScreen(s32 arg0, s16 arg1);
s32 createRoundBonusObject(s32 arg0, s16 arg1);
s32 allocSpriteSet(s32, s32, s32);
s32 createSpriteObject(s32, s32, s32, s16);
s32 createTextObject(s32, s32, s32, u8 *);
s32 createNumberObj(s32, s32, s32, s32, s32);
s32 createTextObj(s32, s32, s32, u8 *, s32);
s32 createIndexedIconObj(s32, s32, s32, u8 *, s32);
s32 createIndexedSpriteObj(s32, s32, s32, s32, s32);
s32 createSpriteObjectRow(s32, Par *, s32);
Ch *createPlacedSpriteObject(s32, Par *, s32, s32);
Ch *createSpriteChild(s32);
void releaseHandleStub(s32);
s32 noopReturnStub(void);
s32 createSpriteFromDesc(Spr *);
Img *createDescSprite(Spr *);
s32 updateSpriteStreamLoad(Pos2 *, u8 *);
Pos2 *createTileMap(u8 *, s32, s32, s32);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);

/* Sets up the stage result screen: loads its tile map and stream data, creates the bonus and text objects, and builds the sprite panels for the continue and quit options. */ void initStageResultScreen(Obj *o, Par *p) {
    Spr spr;
    s32 i;
    s32 j;

    initObjectState(o);
    D_8007BA9C = 0;
    stickScaleEnableMask = 3;
    p->x14 = p->x98;
    o->vt = D_8007C584;
    o->x40 = createTileMap(D_800F2FA8, 0, 0, 7);
    while (updateSpriteStreamLoad(o->x40, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->x40->x14 = 0;
    o->x40->x16 = D_8007BAA2[0];
    D_800EE24A = D_8007BA9E[0];
    D_800B1640 = createTextObject(0, 0, 0, gTextNoControllerResult);
    D_800B1644 = createTextObject(-0x68, 0x5C, 0, gTextPressBForOptions);
    o->x128 = createTextObject(0x45, 0x68, 0, gTextFreePlay);
    o->x12C = createSpriteObject(0x8D, 0x68, 0, p->x58);
    o->x44 = createTextObj(-0x82, -0x6E, 0, gPlayer1OverlayLabelText, 0);
    o->x54 = createNumberObj(-0x3C, -0x6E, 0, 0, 0);
    o->xEC = createNumberObj(0x8C, -0x6E, 0, 0, 0);
    o->x48 = createTextObj(0x36, -0x6E, 0, sPlayer2LabelAlt, 0);
    o->x4C = createTextObj(0x36, -0x6E, 0, gTextInsertCoinResult, 0);
    o->x50 = createTextObj(0x36, -0x6E, 0, gTextPushStart, 0);
    o->x64 = createIndexedIconObj(-0x40, -8, 0, gTextContinue, 3);
    o->x60 = createIndexedSpriteObj(-0x10, 0x20, 0, 0xA, 0);
    o->x68 = 0;
    o->x28 = createBonusScreen((s32)p, 1);
    o->x2C = createRoundBonusObject((s32)p, 2);
    o->x38 = allocSpriteSet((s32)o, o->x28, o->x2C);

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

    o->xD0 = allocSpriteStreamObject((u8 *)&D_800F32A8[20]);
    while (resolveStreamTable(o->xD0, (u8 *)&D_800F32A8[20]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            o->xB8[i][j] = createPlacedSpriteObject(o->xD0, p, i, j);
            o->xB8[i][j]->x18->x28 = 0;
        }
    }
    o->xE4 = allocSpriteStreamObject((u8 *)&D_800F32A8[19]);
    while (resolveStreamTable(o->xE4, (u8 *)&D_800F32A8[19]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->xE8 = createSpriteObjectRow(o->xE4, p, 0);
    o->xD6 = 0;
    o->xD4 = 0;
    o->xDA = 0;
    o->xD8 = 0;
    o->xDC = createNumberObj(-0x10, 0x68, 0, 0, 0);
    o->xE0 = createNumberObj(0x10, 0x68, 0, 0, 0);
    p->xA4 = 0;
    p->xA0 = 0;
    o->x6C = 0;
    o->x11C = allocSpriteStreamObject((u8 *)D_800F32A8);
    while (resolveStreamTable(o->x11C, (u8 *)D_800F32A8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->x120 = createSpriteChild(o->x11C);
    setSpriteAnimFrame(o->x120, 0, 0);
    o->x120->x28 = -0xB0;
    o->x120->x2A = -0x70;
    o->x120->x18->x28 = 5;
    o->x124 = createSpriteChild(o->x11C);
    setSpriteAnimFrame(o->x124, 1, 0);
    o->x124->x28 = -0xB0;
    o->x124->x2A = -0x70;
    o->x124->x18->x28 = 5;
    o->x130 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x130, 3, 0);
    o->x130->x28 = -0x33;
    o->x130->x2A = -0x40;
    o->x130->x18->x28 = 0;
    o->x134 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x134, 5, 0);
    o->x134->x28 = -0x2F;
    o->x134->x2A = -0x40;
    o->x134->x18->x28 = 0;
    o->x138 = createTextObject(-0x1E, -0x30, 0, gTextCancelResult);
    o->x13C = createTextObject(-0x1E, -0x20, 0, gTextQuitGameResult);
    o->x140 = 0;
    pauseOwnerPad = 0;
    o->xF2 = o->x18->xAE;
    resetObjectDefaults(o);
}


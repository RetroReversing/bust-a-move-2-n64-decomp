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
    struct { u8 pad[0x82]; s16 x82; u8 pad84[0xAE - 0x84]; u16 xAE; } *x18;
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
    u16 x6C;
    u8 pad6E[0x7C - 0x6E];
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
    s32 xF4;
    s32 xF8;
    Ch *xFC;
    Ch *x100;
    u8 pad104[0x12C - 0x104];
    s32 x12C;
    s32 x130;
    Ch *x134;
    Ch *x138;
    s32 x13C;
    s32 x140;
    s16 x144;
} Obj;

extern u8 sNoControllerText[];
extern u8 gTextPressBButtonForOptions[];
extern u8 gTextCreditLabel[];
extern u8 sPlayer1Label[];
extern u8 sGameOverText[];
extern u8 gPlayer2LabelText[];
extern u8 gTextWaitAMoment[];
extern u8 gTextPressStartStatus[];
extern u8 sMatchContinueLabel[];
extern u8 gTextCongratulations[];
extern u8 gTextCancelStatus[];
extern u8 D_80000738[];
extern s16 D_8007BA9C;
extern u16 D_8007BA9E[];
extern u16 D_8007BAA2[];
extern s16 D_8007C626[];
extern u8 D_8007C8FC[];
extern s16 D_8007C926[];
extern s16 stickScaleEnableMask;
extern s32 D_800B1650;
extern s32 D_800B1654;
extern s32 D_800B1658;
extern u16 D_800EE24A;
extern s32 D_800EF348;
extern u16 D_800F14AC;
extern u8 D_800F2FA8[];
typedef struct Rec18 { u8 b[0x18]; } Rec18;
extern Rec18 D_800F32A8[];
extern s32 D_800F61A0[];

void setSpriteAnimFrame(void *arg0, s32 arg1, void *arg2);
void initObjectState(void *arg0);
void resetScreenObjState(Obj *p);
s32 createBonusScreen(s32 arg0, s16 arg1);
s32 createRoundBonusObject(s32 arg0, s16 arg1);
s32 allocSpriteSet(s32, s32, s32);
s32 createSpriteObject(s32, s32, s32, s16);
s32 createTextObject(s32, s32, s32, u8 *);
s32 createNumberObj(s32, s32, s32, s32, s32);
s32 createTextObj(s16, s16, s16, u8 *, s32);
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

/* Sets up the status screen: loads the tile map and sprite stream, creates the credit, game-over and press-start text, the bonus screens, the sprite descriptors, and the per-player sprite children. */ void initStatusScreen(Obj *o, Par *p) {
    Spr spr;
    s32 i;
    s32 j;
    s16 player;

    initObjectState(o);
    D_8007BA9C = 0;
    p->x14 = p->x98;
    o->vt = D_8007C8FC;
    o->x40 = createTileMap(D_800F2FA8, 0, 0, 7);
    while (updateSpriteStreamLoad(o->x40, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->x40->x14 = 0;
    o->x40->x16 = D_8007BAA2[0];
    D_800EE24A = D_8007BA9E[0];
    player = o->x18->x82;
    D_800B1650 = player;
    D_800B1654 = createTextObject(D_8007C926[player], 0, 0, sNoControllerText);
    D_800B1658 = createTextObject(-0x68, 0x5C, 0, gTextPressBButtonForOptions);
    o->x12C = createTextObject(0x3D, 0x68, 0, gTextCreditLabel);
    o->x130 = createSpriteObject(0x75, 0x68, 0, p->x58);
    stickScaleEnableMask = o->x18->x82;
    if (o->x18->x82 == 1) {
        o->x44 = createTextObj(-0x82, -0x6E, 0, sPlayer1Label, 0);
        o->x54 = createNumberObj(-0x3C, -0x6E, 0, 0, 0);
        o->xEC = createNumberObj(0x8C, -0x6E, 0, 0, 0);
        o->x48 = createTextObj(0x36, -0x6E, 0, sGameOverText, 0);
    } else {
        o->x44 = createTextObj(-0x86, -0x6E, 0, sGameOverText, 0);
        o->x54 = createNumberObj(-0x3C, -0x6E, 0, 0, 0);
        o->xEC = createNumberObj(0x8C, -0x6E, 0, 0, 0);
        o->x48 = createTextObj(0x36, -0x6E, 0, gPlayer2LabelText, 0);
    }
    o->x4C = createTextObj(0x36 - D_8007C626[o->x18->x82], -0x6E, 0, gTextWaitAMoment, 0);
    o->x50 = createTextObj(0x2E - D_8007C626[o->x18->x82], -0x6E, 0, gTextPressStartStatus, 0);
    o->x64 = createIndexedIconObj(-0x40, -8, 0, sMatchContinueLabel, 3);
    o->x60 = createIndexedSpriteObj(-0x10, 0x20, 0, 0xA, 0);
    o->xDC = createNumberObj(-0x10, 0x68, 0, 0, 0);
    o->xE0 = createNumberObj(0x10, 0x68, 0, 0, 0);
    o->x68 = 0;
    o->x28 = createBonusScreen((s32)p, 1);
    o->x2C = createRoundBonusObject((s32)p, 2);
    o->x38 = allocSpriteSet((s32)o, o->x28, o->x2C);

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
    o->xE8 = createSpriteObjectRow(o->xE4, p, 1);
    o->xDA = 0;
    o->xD8 = 0;
    o->xD6 = 0;
    o->xD4 = 0;
    o->x6C = D_800F14AC;
    o->xF4 = createIndexedIconObj(-0x78, -0x38, 0, gTextCongratulations, 4);
    p->xA0 = D_800F61A0[0];
    p->xA4 = D_800F61A0[1];
    o->xF8 = allocSpriteStreamObject((u8 *)D_800F32A8);
    while (resolveStreamTable(o->xF8, (u8 *)D_800F32A8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->xFC = createSpriteChild(o->xF8);
    setSpriteAnimFrame(o->xFC, 0, 0);
    o->xFC->x28 = -0xB0;
    o->xFC->x2A = -0x70;
    o->xFC->x18->x28 = 5;
    o->x100 = createSpriteChild(o->xF8);
    setSpriteAnimFrame(o->x100, 1, 0);
    o->x100->x28 = -0xB0;
    o->x100->x2A = -0x70;
    o->x100->x18->x28 = 5;
    o->x134 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x134, 3, 0);
    o->x134->x28 = -0x33;
    o->x134->x2A = -0x40;
    o->x134->x18->x28 = 0;
    o->x138 = createSpriteChild(p->x848);
    setSpriteAnimFrame(o->x138, 5, 0);
    o->x138->x28 = -0x2F;
    o->x138->x2A = -0x40;
    o->x138->x18->x28 = 0;
    o->x13C = createTextObject(-0x1E, -0x30, 0, gTextCancelStatus);
    o->x140 = createTextObject(-0x1E, -0x20, 0, D_80000738);
    o->x144 = 0;
    o->xF2 = o->x18->xAE;
    resetScreenObjState(o);
}


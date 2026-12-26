#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[8];
    s32 x8;
    u8 padC[8];
    s16 x14;
    s16 x16;
    u8 r;
    u8 g;
    u8 b;
} Win05;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Img05;
typedef struct {
    u8 pad[0x18];
    Img05 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr05;
typedef struct {
    s32 a;
    s32 b;
} Pair05;
typedef struct {
    u8 pad[0x82];
    s16 x82;
    u8 pad84[0x2A];
    u16 xAE;
} Sub05;
typedef struct {
    u8 pad[0x14];
    s32 x14;
    u8 pad18[0x40];
    s16 x58;
    u8 pad5A[0x3A];
    s32 x94;
    u8 pad98[8];
    Pair05 xA0;
    u8 padA8[0x7A0];
    s32 x848;
} Gm05;
typedef struct {
    void *vt;
    u8 pad4[0x14];
    Sub05 *x18;
    u8 pad1C[0xC];
    void *x28;
    u8 pad2C[0xC];
    void *x38;
    u8 pad3C[4];
    Win05 *x40;
    void *x44;
    void *x48;
    void *x4C;
    void *x50;
    void *x54;
    s32 x58;
    s16 x5C;
    s16 x5E;
    void *x60;
    void *x64;
    s32 x68;
    s16 x6C;
    u8 pad6E[2];
    s16 x70;
    void *x74;
    void *x78;
    Spr05 *x7C;
    Spr05 *x80;
    void *x84;
    void *x88;
    s16 x8C;
    u8 pad8E[2];
    void *x90;
} Obj05;

extern u8 D_8007C400[];
extern u8 D_800F2FA8[];
extern s32 D_800EF348;
extern u16 D_8007BAA2[];
extern u16 D_8007BA9E[];
extern s16 D_800EE24A;
extern u8 gTextCredit[];
extern u8 gTextNoController[];
extern u8 sTextPressBForOptions[];
extern s16 D_800B1630;
extern void *D_800B1634;
extern void *D_800B1638;
extern s16 stickScaleEnableMask;
extern s16 D_8007C19E[];
extern s16 D_8007C1A2[];
extern u8 gPlayer1LabelText[];
extern u8 sPlayer2Label[];
extern u8 gTextGameOver[];
extern u8 gTextInsertCoin[];
extern u8 gTextPressStart[];
extern u8 sTextWaitAMoment[];
extern u8 sContinueLabelText[];
extern u8 gTextCancel[];
extern u8 gTextQuitGame[];
extern Pair05 D_800F61A0;
extern s16 D_800F6F8A;

void initObjectState(Obj05 *, Gm05 *);
Win05 *createTileMap(void *, s32, s32, s32);
s32 updateSpriteStreamLoad(Win05 *, void *);
void releaseHandleStub(s32);
void *createTextObject(s32, s32, s32, void *);
void *createSpriteObject(s32, s32, s32, s32);
void *createTextObj(s16, s32, s32, void *, s32);
void *createNumberObj(s16, s32, s32, s32, s32);
void *createIndexedIconObj(s32, s32, s32, void *, s32);
void *createIndexedSpriteObj(s32, s32, s32, s32, s32);
void *createHudSprites(Obj05 *);
void *createScreenObject(Gm05 *, s32);
Spr05 *createSpriteChild(s32);
void setSpriteAnimFrame(Spr05 *, s32, s32);

/* Sets up the title/attract screen: creates the credit and prompt text windows, the sprites and the player-panel objects, and copies the player-select state. */ void initTitleScreen(Obj05 *o, Gm05 *g) {
    s32 unused[6];

    initObjectState(o, g);
    g->x14 = g->x94;
    o->vt = D_8007C400;
    o->x40 = createTileMap(D_800F2FA8, 0, 0, 7);
    o->x40->x8 = 0;
    o->x40->r = 0x20;
    o->x40->g = 0x20;
    o->x40->b = 0x20;
    while (updateSpriteStreamLoad(o->x40, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->x40->x14 = 0;
    o->x40->x16 = D_8007BAA2[0];
    D_800EE24A = D_8007BA9E[0];
    o->x74 = createTextObject(0x3D, 0x68, 0, gTextCredit);
    o->x78 = createSpriteObject(0x75, 0x68, 0, g->x58);
    D_800B1630 = o->x18->x82;
    D_800B1634 = createTextObject(-0x34, 0x20, 0, gTextNoController);
    D_800B1638 = createTextObject(-0x68, 0x5C, 0, sTextPressBForOptions);
    stickScaleEnableMask = o->x18->x82;
    if (o->x18->x82 == 1) {
        o->x44 = createTextObj(D_8007C19E[o->x18->x82] - 0x96, -0x6E, 0, gPlayer1LabelText, 0);
    } else {
        o->x44 = createTextObj(D_8007C19E[o->x18->x82] - 0x96, -0x6E, 0, sPlayer2Label, 0);
    }
    o->x54 = createNumberObj(D_8007C19E[o->x18->x82] - 0x3C, -0x6E, 0, 0, 0);
    o->x48 = createTextObj(0x36 - D_8007C1A2[o->x18->x82], -0x6E, 0, gTextGameOver, 0);
    o->x4C = createTextObj(0x36 - D_8007C1A2[o->x18->x82], -0x6E, 0, gTextInsertCoin, 0);
    o->x50 = createTextObj(0x36 - D_8007C1A2[o->x18->x82], -0x6E, 0, gTextPressStart, 0);
    o->x90 = createTextObj(0x36 - D_8007C1A2[o->x18->x82], -0x6E, 0, sTextWaitAMoment, 0);
    o->x64 = createIndexedIconObj(-0x40, -8, 0, sContinueLabelText, 3);
    o->x60 = createIndexedSpriteObj(-0x10, 0x20, 0, 10, 0);
    o->x38 = createHudSprites(o);
    o->x68 = 0;
    o->x28 = createScreenObject(g, 0);
    g->xA0.a = D_800F61A0.a;
    g->xA0.b = D_800F61A0.b;
    o->x5C = 10;
    o->x70 = 0;
    o->x8C = 0;
    o->x5E = 0;
    o->x58 = 0;
    o->x6C = D_800F6F8A;
    setSpriteAnimFrame(o->x7C = createSpriteChild(g->x848), 3, 0);
    o->x7C->x28 = -0x33;
    o->x7C->x2A = -0x40;
    o->x7C->x18->x28 = 0;
    setSpriteAnimFrame(o->x80 = createSpriteChild(g->x848), 5, 0);
    o->x80->x28 = -0x2F;
    o->x80->x2A = -0x40;
    o->x80->x18->x28 = 0;
    o->x84 = createTextObject(-0x1E, -0x30, 0, gTextCancel);
    o->x88 = createTextObject(-0x1E, -0x20, 0, gTextQuitGame);
    o->x70 = o->x18->xAE;
}


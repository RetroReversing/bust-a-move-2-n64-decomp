#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct VT { void (*f[16])(); } VT;
typedef struct W { VT *vt; u8 p4[6]; s16 xA; u8 pC[0x1C]; s16 x28; u8 p2A[2]; s32 x2C; } W;
typedef struct Pl { VT *vt; u8 p4[0x20]; s16 x24; u8 p26[2]; s16 x28; u8 p2A[0xC4]; s16 xEE; u8 pF0[0xBE]; s16 x1AE; } Pl;
typedef struct Rec3 { s32 a; s32 b; s32 c; } Rec3;
typedef struct Str3 { u8 a[4]; u8 b[4]; u8 c[4]; } Str3;
typedef struct Sys {
    u8 p0[0xB0];
    Str3 xB0[(0x470 - 0xB0) / 12];
    Rec3 x470[82];
    s32 pad848;
    s32 x84C;
    s32 x850;
    s16 x854;
} Sys;
typedef struct Arg { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Arg;
typedef struct Obj {
    VT *vt;
    u32 x4;
    u8 p8[0x10];
    Sys *x18;
    u8 p1C[0xC];
    Pl *x28;
    Pl *x2C;
    u8 p30[8];
    W *x38;
    u8 p3C[4];
    W *x40;
    W *x44;
    W *x48;
    W *x4C;
    W *x50;
    W *x54;
    u8 p58[8];
    W *x60;
    W *x64;
    u8 p68[0xC];
    W *x74;
    u8 p78[4];
    W *x7C[4];
    W *x8C[4];
    W *x9C;
    W *xA0;
    W *xA4[2];
    s16 xAC;
    s16 xAE;
    s16 xB0;
    u8 pB2[0x2A];
    W *xDC;
    W *xE0;
    u8 pE4[4];
    s32 xE8;
    W *xEC;
    s16 xF0;
    u8 pF2[2];
    s32 xF4;
    W *xF8;
    W *xFC;
    W *x100;
    W *x104;
    W *x108;
    W *x10C;
    W *x110;
    W *x114;
    W *x118;
    W *x11C;
    s16 x120;
    u8 p122[2];
    s32 x124;
    s32 x128;
    W *x12C;
    W *x130;
    u8 p134[4];
    W *x138;
    W *x13C;
    W *x140;
    W *x144;
    W *x148;
    W *x14C;
    W *x150;
    W *x154;
} Obj;

extern u8 D_800007F8[];
extern u8 textBestContinueGameOver[];
extern u8 textContinueGameOverCancel[];
extern s16 D_8007BA98;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA9C;
extern u16 D_8007BAA0;
extern s16 pauseMenuOpen;
extern s32 D_8007C9F4;
extern s32 D_800B1660;
extern W *D_800B1664;
extern W *D_800B1668;

void drawSpriteRecords(s32, Arg *);
void drawPackedText(W *, s32, s32);
void setObjectText(W *, u8 *);
void drawTextString(W *, s32, s32);
void drawElapsedTime(W *, s32, s32);
void drawLargeTextString(W *, s32, s32);
void drawHudNumber(W *, s32, s32);
void drawHudSegments(void);
s32 getConnectedPadBits(s32);
void drawSpriteObject(W *, s32, s32);
void addObjectDrawNode(W *, s32, s32);
void wrapAnimCounters(W *, s32, s32);

#define DRAW(f, w) f(w, a->x1C[a->x2C], a->x2C)
#define BLINK(n) (o->x120 != (n) || (o->x4 & 0x3F) > 0x20)

/* Draws the game-over and pause-era HUD each frame: the time and best labels, the score and results text, the continue/cancel prompt, and the pause overlay. */ void drawGameOverHud(Obj *o, Arg *a) {
    s32 i;

    o->x38->vt->f[7](o->x38);
    o->x28->vt->f[7](o->x28, a);
    if (o->x28->x28 == 0) {
        setObjectText(o->x44, D_800007F8);
        o->x54->x2C = o->xF4;
        o->x4C->x2C = o->x18->x470[0].a / 3600;
        o->x50->x2C = o->x18->x470[0].a / 60;
        setObjectText(o->x48, textBestContinueGameOver);
        o->xEC->x2C = o->x18->x470[o->x28->x1AE].a;
    }
    if (o->x28->xEE == 5) {
        if (BLINK(1)) {
            o->x108->x2C = o->x18->x470[o->x28->x1AE].a;
        }
        if (BLINK(2)) {
            o->x10C->x2C = o->x18->x470[o->x28->x1AE].b;
        }
        if (BLINK(3)) {
            o->x110->x2C = o->x18->x470[o->x28->x1AE].c;
        }
        if (BLINK(1)) {
            setObjectText(o->x114, o->x18->xB0[o->x28->x1AE].a);
        }
        if (BLINK(2)) {
            setObjectText(o->x118, o->x18->xB0[o->x28->x1AE].b);
        }
        if (BLINK(3)) {
            setObjectText(o->x11C, o->x18->xB0[o->x28->x1AE].c);
        }
        if (BLINK(1)) {
            DRAW(drawTextString, o->xF8);
        }
        if (BLINK(2)) {
            DRAW(drawTextString, o->xFC);
        }
        if (BLINK(3)) {
            DRAW(drawTextString, o->x100);
        }
        if (BLINK(1)) {
            DRAW(drawTextString, o->x114);
        }
        if (BLINK(2)) {
            DRAW(drawTextString, o->x118);
        }
        if (BLINK(3)) {
            DRAW(drawTextString, o->x11C);
        }
        if (BLINK(1)) {
            DRAW(drawElapsedTime, o->x108);
        }
        if (BLINK(2)) {
            DRAW(drawElapsedTime, o->x10C);
        }
        if (BLINK(3)) {
            DRAW(drawElapsedTime, o->x110);
        }
    }
    if (o->x28->x28 == 8) {
        if (o->x28->x24 == 10) {
            o->x60->x28 = 0;
            o->x60->xA = 0x20;
        } else {
            o->x60->x28 = -0x10;
            o->x60->xA = 0x20;
        }
        setObjectText(o->x44, textContinueGameOverCancel);
        setObjectText(o->x48, textContinueGameOverCancel);
        o->x54->x2C = o->x28->x24;
        o->xEC->x2C = o->x28->x24;
        o->x60->x2C = o->x28->x24;
        DRAW(drawHudNumber, o->x60);
        DRAW(drawLargeTextString, o->x64);
    }
    if (ballUpdatesPaused == 0 && (o->x4 & 0x20)) {
        DRAW(drawTextString, o->x154);
    }
    if (D_8007BA98 == 0) {
        o->x54->x28 = -0x24;
        o->x54->xA = D_8007BAA0;
        o->xEC->x28 = 0x4A;
        o->xEC->xA = D_8007BAA0;
        o->x44->x28 = -0x46;
        o->x44->xA = D_8007BAA0;
        o->x48->x28 = 0x26;
        o->x48->xA = D_8007BAA0;
        if (o->x120 == 0 || (o->x4 & 0x3F) > 0x20) {
            DRAW(drawElapsedTime, o->x54);
        }
        if (o->x120 == 0 || o->x120 >= 2 || (o->x4 & 0x3F) > 0x20) {
            DRAW(drawElapsedTime, o->xEC);
        }
        DRAW(drawTextString, o->x44);
        DRAW(drawTextString, o->x48);
    }
    if (o->xAC != 0) {
        for (i = 0; i < 4; i++) {
            DRAW(drawSpriteObject, o->x7C[i]);
        }
        for (i = 0; i < 4; i++) {
            DRAW(drawSpriteObject, o->x8C[i]);
        }
    }
    if (o->xAE != 0) {
        DRAW(addObjectDrawNode, o->x9C);
        DRAW(addObjectDrawNode, o->xA0);
        DRAW(addObjectDrawNode, o->xA4[o->xF0]);
    }
    drawSpriteRecords(o->xE8, a);
    if (!(o->x4 & 0x3F)) {
        D_8007C9F4 = (D_8007C9F4 + 1) & 1;
    }
    DRAW(wrapAnimCounters, o->x40);
    if (ballUpdatesPaused != 0) {
        DRAW(drawPackedText, D_800B1668);
        drawSpriteRecords(o->x18->x84C, a);
        if (D_8007BA9C != 0) {
            drawHudSegments();
            drawSpriteRecords(o->x18->x850, a);
        }
        if (pauseMenuOpen != 0) {
            drawSpriteRecords(o->x128, a);
            DRAW(drawPackedText, o->x12C);
            DRAW(drawPackedText, o->x130);
            DRAW(drawPackedText, o->x138);
            DRAW(drawPackedText, o->x13C);
            drawSpriteRecords(o->x124, a);
        }
    }
    if (o->x28->xEE == 5) {
        if (o->x28->x1AE + 1 == 50 && o->x18->x854 == o->x28->x1AE + 1) {
            DRAW(drawLargeTextString, o->x140);
            DRAW(drawTextString, o->x144);
            DRAW(drawTextString, o->x148);
        } else if (o->x28->x1AE + 1 == 80 && o->x18->x854 == o->x28->x1AE + 1) {
            DRAW(drawLargeTextString, o->x140);
            DRAW(drawTextString, o->x14C);
            DRAW(drawTextString, o->x150);
        } else {
            DRAW(drawTextString, o->x104);
        }
    }
    if (getConnectedPadBits(D_800B1660) == 0) {
        DRAW(drawPackedText, D_800B1664);
    }
}


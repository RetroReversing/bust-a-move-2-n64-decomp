#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct {
    u8 p0[8];
    s16 x8;
    s16 xA;
    u8 pC[0x28 - 0xC];
    s16 x28;
    s16 x2A;
    s32 x2C;
} Spr;
struct Act;
typedef struct {
    u8 p0[0x1C];
    void (*f1C)(struct Act *, R *);
} VT;
typedef struct Act {
    VT *vt;
    u8 p4[0x20];
    s16 x24;
    u8 p26[2];
    s16 x28;
    u8 p2A[0xEE - 0x2A];
    s16 xEE;
} Act;
typedef struct {
    u8 p0[0x58];
    s16 x58;
    u8 p5A[0x82 - 0x5A];
    s16 x82;
    u8 p84[0xA0 - 0x84];
    s32 xA0;
    s32 xA4;
    u8 pA8[0x84C - 0xA8];
    Spr *x84C;
    Spr *x850;
} Game;
typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    Game *x18;
    u8 p1C[0xC];
    Act *x28;
    Act *x2C;
    u8 p30[8];
    Act *x38;
    u8 p3C[4];
    Spr *x40;
    Spr *x44;
    Spr *x48;
    Spr *x4C;
    Spr *x50;
    Spr *x54;
    u8 p58[8];
    Spr *x60;
    Spr *x64;
    u8 p68[4];
    s16 x6C;
    u8 p6E[0x7C - 0x6E];
    Spr *x7C[4];
    Spr *x8C[4];
    Spr *x9C;
    Spr *xA0;
    Spr *xA4[2];
    u16 xAC;
    s16 xAE;
    u8 pB0[0xE8 - 0xB0];
    Spr *xE8;
    Spr *xEC;
    s16 xF0;
    u8 pF2[2];
    Spr *xF4;
    u8 pF8[4];
    Spr *xFC;
    Spr *x100;
    u8 p104[0x12C - 0x104];
    Spr *x12C;
    Spr *x130;
    Spr *x134;
    Spr *x138;
    Spr *x13C;
    Spr *x140;
} O;
extern char sPlayer1Label[];
extern char gPlayer2LabelText[];
extern char sMatchContinueLabel[];
extern s16 D_8007BA98;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA9C;
extern s16 D_8007BAA0;
extern s16 pauseMenuOpen;
extern s32 D_8007C92C;
extern s16 D_8007C626[];
extern s16 D_8007C62C[];
extern s32 D_800B1650;
extern Spr *D_800B1654;
extern Spr *D_800B1658;
void drawSpriteObject(Spr *, s32, s32);
void addObjectDrawNode(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);
void setObjectText(Spr *, char *);
void drawHudNumber(Spr *, s32, s32);
void drawLargeTextString(Spr *, s32, s32);
void drawNumber(Spr *, s32, s32);
void drawTextString(Spr *, s32, s32);
void drawPackedText(Spr *, s32, s32);
void drawSignedNumber(Spr *, s32, s32);
void drawSpriteRecords(Spr *, R *);
void drawHudSegments(void);
s32 getConnectedPadBits(s32);

#define GFX(r) (r)->x1C[(r)->x2C], (r)->x2C

/* Draws the two-player match HUD for one frame: both players' sprite groups, P1/P2 labels, the game-over and wait messages, the score panels, and the pause overlay when paused. */ void drawMatchHud(O *o, R *r) {
    s32 i;

    o->x38->vt->f1C(o->x38, r);
    o->x28->vt->f1C(o->x28, r);
    o->x2C->vt->f1C(o->x2C, r);
    if ((o->x6C == 0xC || o->x6C == 0x10) && o->x28->x28 != 6 && o->x28->x28 >= 3 && o->x28->x28 < 8) {
        drawLargeTextString(o->xF4, GFX(r));
    }
    if (o->x28->x28 < 6 && o->x2C->x28 < 6) {
        if (o->x18->x82 == 1) {
            setObjectText(o->x44, sPlayer1Label);
            o->x54->x2C = o->x18->xA0;
        } else {
            setObjectText(o->x48, gPlayer2LabelText);
            o->xEC->x2C = o->x18->xA4;
        }
    } else if (o->x28->x28 == 8 || o->x2C->x28 == 8) {
        if (o->x18->x82 == 1) {
            setObjectText(o->x44, sMatchContinueLabel);
            o->x54->x2C = o->x28->x24;
        } else {
            setObjectText(o->x48, sMatchContinueLabel);
            o->xEC->x2C = o->x28->x24;
        }
    }
    if (o->x28->x28 == 8 || o->x2C->x28 == 8) {
        if (o->x28->x24 == 10) {
            o->x60->x28 = 0;
        } else {
            o->x60->x28 = -16;
        }
        o->x60->xA = 0x20;
        if (o->x18->x82 == 1) {
            setObjectText(o->x44, sMatchContinueLabel);
            o->x54->x2C = o->x28->x24;
        } else {
            o->xEC->x2C = o->x28->x24;
            setObjectText(o->x48, sMatchContinueLabel);
        }
        o->x60->x2C = o->x28->x24;
        drawHudNumber(o->x60, GFX(r));
        drawLargeTextString(o->x64, GFX(r));
    }
    if (D_8007BA98 == 0) {
        o->x54->x28 = -0x3C;
        o->x54->xA = D_8007BAA0;
        o->xEC->x28 = 0x86;
        o->xEC->xA = D_8007BAA0;
        o->x44->x28 = o->x18->x82 * 16 - 0x92;
        o->x44->xA = D_8007BAA0;
        o->x48->x28 = 0x36;
        o->x48->xA = D_8007BAA0;
        o->x4C->x28 = 0x2E - D_8007C626[o->x18->x82];
        o->x4C->xA = D_8007BAA0;
        o->x50->x28 = 0x36 - D_8007C626[o->x18->x82];
        o->x50->xA = D_8007BAA0;
        if (o->x18->x82 == 1) {
            drawNumber(o->x54, GFX(r));
        } else {
            drawNumber(o->xEC, GFX(r));
        }
        if (o->x18->x82 == 1) {
            drawTextString(o->x44, GFX(r));
        } else {
            drawTextString(o->x48, GFX(r));
        }
        if ((o->x4 & 0x3F) > 0x20) {
            if (o->x18->x58 != 0) {
                if (D_8007C92C != 0) {
                    if (o->x18->x82 == 1) {
                        drawTextString(o->x48, GFX(r));
                    } else {
                        drawTextString(o->x44, GFX(r));
                    }
                } else if (o->x28->x28 == 0 && o->x28->xEE == 0 && o->x2C->x28 == 0 && o->x2C->xEE == 0) {
                    drawTextString(o->x50, GFX(r));
                } else {
                    drawTextString(o->x4C, GFX(r));
                }
            } else if (D_8007C92C != 0) {
                if (o->x18->x82 == 1) {
                    drawTextString(o->x48, GFX(r));
                } else {
                    drawTextString(o->x44, GFX(r));
                }
            } else {
                if (o->x18->x82 == 1) {
                    drawTextString(o->x48, GFX(r));
                } else {
                    drawTextString(o->x44, GFX(r));
                }
            }
        }
        if (!(o->x4 & 0x3F)) {
            D_8007C92C = (D_8007C92C + 1) & 1;
        }
    }
    if (o->xAC != 0 && o->xAC < 0x256) {
        for (i = 0; i < 4; i++) {
            drawSpriteObject(o->x7C[i], GFX(r));
        }
        for (i = 0; i < 4; i++) {
            drawSpriteObject(o->x8C[i], GFX(r));
        }
    }
    if (o->xAE != 0) {
        addObjectDrawNode(o->x9C, GFX(r));
        addObjectDrawNode(o->xA0, GFX(r));
        addObjectDrawNode(o->xA4[o->xF0], GFX(r));
    }
    drawSpriteRecords(o->xE8, r);
    if (D_8007C62C[o->x6C] != 0) {
        wrapAnimCounters(o->x40, GFX(r));
    }
    if (ballUpdatesPaused != 0) {
        drawPackedText(D_800B1658, GFX(r));
        drawSpriteRecords((Spr *)o->x18->x84C, r);
        if (D_8007BA9C != 0) {
            drawHudSegments();
            drawSpriteRecords(o->x18->x850, r);
        }
        if (pauseMenuOpen != 0) {
            drawSpriteRecords(o->x138, r);
            drawPackedText(o->x13C, GFX(r));
            drawPackedText(o->x140, GFX(r));
            drawSpriteRecords(o->x134, r);
        }
    }
    drawSpriteRecords(o->xFC, r);
    drawSpriteRecords(o->x100, r);
    if (getConnectedPadBits(D_800B1650) == 0) {
        drawPackedText(D_800B1654, GFX(r));
    }
    o->x130->x2C = o->x18->x58;
    drawPackedText(o->x12C, GFX(r));
    drawSignedNumber(o->x130, GFX(r));
}


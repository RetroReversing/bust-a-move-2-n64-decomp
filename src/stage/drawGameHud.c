#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct VT { u8 p0[0x1C]; void (*f1C)(); } VT;
typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0x1C]; s16 x28; u8 p2A[2]; s32 x2C; } Spr;
typedef struct { u8 p0[0x7A]; s16 x7A; } Sub20;
typedef struct {
    VT *vt;
    u8 p4[0x1C];
    Sub20 *x20;
    s16 x24;
    u8 p26[2];
    s16 x28;
    u8 p2A[0xC4];
    s16 xEE;
    u8 pF0[0xCC];
    s16 x1BC;
} Sub28;
typedef struct { VT *vt; } Sub38;
typedef struct {
    u8 p0[0x58];
    s16 x58;
    u8 p5A[0x28];
    s16 x82;
    u8 p84[0x1C];
    s32 xA0[1];
    u8 pA4[0x794];
    s16 x838;
    u8 p83A[0x12];
    void *x84C;
    void *x850;
} Sub18;
typedef struct {
    u8 p0[4];
    u32 x4;
    u8 p8[0x10];
    Sub18 *x18;
    u8 p1C[0xC];
    Sub28 *x28;
    u8 p2C[0xC];
    Sub38 *x38;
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
    u8 p68[0xC];
    Spr *x74;
    Spr *x78;
    void *x7C;
    void *x80;
    Spr *x84;
    Spr *x88;
    Spr *x8C;
    Spr *x90;
} O;
extern u8 gPlayer1LabelText[];
extern u8 sPlayer2Label[];
extern u8 gTextGameOver[];
extern u8 sContinueLabelText[];
extern s16 D_8007BA98;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA9C;
extern s16 pauseMenuOpen;
extern s16 D_8007BAA0;
extern s16 D_8007C19E[];
extern s16 D_8007C1A2[];
extern s16 D_8007C1AA[];
extern s32 D_8007C42C;
extern void *D_800B1638;
extern void *D_800B1634;
extern s16 D_800B1630;
void setObjectText(Spr *, u8 *);
void drawHudNumber(Spr *, s32, s32);
void drawLargeTextString(Spr *, s32, s32);
void drawNumber(Spr *, s32, s32);
void drawTextString(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);
void drawPackedText(void *, s32, s32);
void drawSignedNumber(Spr *, s32, s32);
void drawSpriteRecords(void *, Ctx *);
void drawHudSegments(void);
s32 getConnectedPadBits(s32);
#define GFX(c) (c)->x1C[(c)->x2C], (c)->x2C

/* Draws the in-game HUD: score or continue/quit menu text by session state, the timer and panel sprites, and the game-over message. */
void drawGameHud(O *game, Ctx *c) {
    s32 rightX;
    Spr *s;

    game->x28->vt->f1C(game->x28, c);
    game->x38->vt->f1C(game->x38, c);
    if (game->x28->x28 < 2) {
        if (game->x18->x82 == 1) {
            setObjectText(game->x44, gPlayer1LabelText);
        } else {
            setObjectText(game->x44, sPlayer2Label);
        }
        game->x18->xA0[game->x28->x20->x7A] = (game->x18->xA0[game->x28->x20->x7A] > 2000000000) ? 2000000000 : game->x18->xA0[game->x28->x20->x7A];
        game->x54->x2C = game->x18->xA0[game->x28->x20->x7A];
    } else if (game->x28->x28 == 2) {
        if (game->x18->x58 != 0) {
            setObjectText(game->x44, sContinueLabelText);
        } else {
            setObjectText(game->x44, gTextGameOver);
        }
        game->x54->x2C = game->x28->x24;
    } else if (game->x28->x28 == 3) {
        if (game->x28->x24 == 10) {
            game->x60->x28 = 0;
        } else {
            game->x60->x28 = -0x10;
        }
        game->x60->xA = 0x20;
        if (game->x18->x58 != 0) {
            setObjectText(game->x44, sContinueLabelText);
        } else {
            setObjectText(game->x44, gTextGameOver);
        }
        game->x54->x2C = game->x28->x24;
        game->x60->x2C = game->x28->x24;
        drawHudNumber(game->x60, GFX(c));
        drawLargeTextString(game->x64, GFX(c));
    }
    if (D_8007BA98 == 0) {
        game->x54->x28 = D_8007C19E[game->x18->x82] - 0x3C;
        game->x54->xA = D_8007BAA0;
        game->x44->x28 = D_8007C19E[game->x18->x82] - 0x96;
        game->x44->xA = D_8007BAA0;
        game->x48->x28 = 0x36 - D_8007C1A2[game->x18->x82];
        game->x48->xA = D_8007BAA0;
        game->x4C->x28 = 0x36 - D_8007C1A2[game->x18->x82];
        game->x4C->xA = D_8007BAA0;
        game->x50->x28 = 0x36 - D_8007C1A2[game->x18->x82];
        game->x50->xA = D_8007BAA0;
        rightX = 0x36 - D_8007C1A2[game->x18->x82];
        if (game->x18->x82 == 2) {
            rightX -= 12;
        }
        game->x90->x28 = rightX;
        game->x90->xA = D_8007BAA0;
        if (game->x18->x58 != 0 || game->x28->x28 < 2) {
            drawNumber(game->x54, GFX(c));
        }
        drawTextString(game->x44, GFX(c));
        if ((game->x4 & 0x3F) > 0x20) {
            if (game->x18->x58 != 0 && D_8007C42C == 0) {
                if (game->x28->x28 == 0 && game->x28->xEE == 0) {
                    drawTextString(game->x50, GFX(c));
                } else {
                    drawTextString(game->x90, GFX(c));
                }
            } else {
                drawTextString(game->x48, GFX(c));
            }
        }
        if ((game->x4 & 0x3F) == 0) {
            D_8007C42C = (D_8007C42C + 1) & 1;
        }
    }
    if (D_8007C1AA[game->x28->x1BC] != 0 && game->x18->x838 == 0) {
        wrapAnimCounters(game->x40, GFX(c));
    }
    if (ballUpdatesPaused != 0) {
        drawPackedText(D_800B1638, GFX(c));
        drawSpriteRecords(game->x18->x84C, c);
        if (D_8007BA9C != 0) {
            drawHudSegments();
            drawSpriteRecords(game->x18->x850, c);
        }
        if (pauseMenuOpen != 0) {
            drawSpriteRecords(game->x80, c);
            drawPackedText(game->x84, GFX(c));
            drawPackedText(game->x88, GFX(c));
            drawSpriteRecords(game->x7C, c);
        }
    }
    if (getConnectedPadBits(D_800B1630) == 0) {
        drawPackedText(D_800B1634, GFX(c));
    }
    game->x78->x2C = game->x18->x58;
    drawPackedText(game->x74, GFX(c));
    drawSignedNumber(game->x78, GFX(c));
}


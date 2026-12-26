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
} Act;
typedef struct {
    u8 p0[0x88];
    s16 x88;
    u8 p8A[0xA0 - 0x8A];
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
    u8 p4C[8];
    Spr *x54;
    u8 p58[8];
    Spr *x60;
    Spr *x64;
    u8 p68[4];
    u16 x6C;
    u8 p6E[6];
    Spr *x74;
    Spr *x78;
    Spr *x7C[4];
    Spr *x8C[4];
    Spr *x9C;
    Spr *xA0;
    Spr *xA4[2];
    s16 xAC;
    u16 xAE;
    u8 pB0[8];
    Spr *xB8[2][3];
    Spr *xD0[3];
    Spr *xDC;
    Spr *xE0;
    u8 pE4[4];
    Spr *xE8;
    Spr *xEC;
    s16 xF0;
    u8 pF2[0x120 - 0xF2];
    Spr *x120;
    Spr *x124;
    Spr *x128;
    u8 p12C[4];
    Spr *x130;
    Spr *x134;
    Spr *x138;
    Spr *x13C;
} O;
extern char gPlayer1OverlayLabelText[];
extern char sPlayer2LabelAlt[];
extern char gTextContinue[];
extern s16 D_8007BA98;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA9C;
extern s16 D_8007BAA0;
extern s16 pauseMenuOpen;
extern s16 D_8007C5B8[2][3];
extern s32 blinkPhase;
extern s16 D_8007C458[];
extern s16 D_8007C928[];
extern Spr *D_800B1640;
extern Spr *D_800B1644;
void drawSpriteObject(Spr *, s32, s32);
void addObjectDrawNode(Spr *, s32, s32);
void wrapAnimCounters(Spr *, s32, s32);
void setObjectText(Spr *, char *);
void drawHudNumber(Spr *, s32, s32);
void drawLargeTextString(Spr *, s32, s32);
void drawNumber(Spr *, s32, s32);
void drawTextString(Spr *, s32, s32);
void drawPackedText(Spr *, s32, s32);
void drawSpriteRecords(Spr *, R *);
void drawHudSegments(void);
s32 getConnectedPadBits(s32);

#define GFX(r) (r)->x1C[(r)->x2C], (r)->x2C

/* Draws the play-screen overlay each frame: player text prompts (insert coin / push start / continue / quit), score and credit numbers, player panels and sprite records, flashing blink phase, and the two per-player text items. */ void drawPlayOverlay(O *overlay, R *r) {
    s32 idx;
    s32 slot;

    overlay->x38->vt->f1C(overlay->x38, r);
    overlay->x28->vt->f1C(overlay->x28, r);
    overlay->x2C->vt->f1C(overlay->x2C, r);
    drawSpriteObject(overlay->x74, GFX(r));
    if (overlay->x28->x28 < 6 && overlay->x2C->x28 < 6) {
        setObjectText(overlay->x44, gPlayer1OverlayLabelText);
        overlay->x54->x2C = overlay->x18->xA0;
        setObjectText(overlay->x48, sPlayer2LabelAlt);
        overlay->xEC->x2C = overlay->x18->xA4;
    } else if (overlay->x28->x28 == 8 || overlay->x2C->x28 == 8) {
        setObjectText(overlay->x44, gTextContinue);
        setObjectText(overlay->x48, gTextContinue);
        overlay->x54->x2C = overlay->x28->x24;
        overlay->xEC->x2C = overlay->x28->x24;
    }
    if (overlay->x28->x28 == 8 || overlay->x2C->x28 == 8) {
        if (overlay->x28->x24 == 10) {
            overlay->x60->x28 = 0;
            overlay->x60->xA = 0x20;
        } else {
            overlay->x60->x28 = -16;
            overlay->x60->xA = 0x20;
        }
        setObjectText(overlay->x44, gTextContinue);
        setObjectText(overlay->x48, gTextContinue);
        overlay->x54->x2C = overlay->x28->x24;
        overlay->xEC->x2C = overlay->x28->x24;
        overlay->x60->x2C = overlay->x28->x24;
        drawHudNumber(overlay->x60, GFX(r));
        drawLargeTextString(overlay->x64, GFX(r));
    }
    if (D_8007BA98 == 0) {
        overlay->x54->x28 = -0x3C;
        overlay->x54->xA = D_8007BAA0;
        overlay->xEC->x28 = 0x84;
        overlay->xEC->xA = D_8007BAA0;
        overlay->x44->x28 = -0x8A;
        overlay->x44->xA = D_8007BAA0;
        overlay->x48->x28 = 0x36;
        overlay->x48->xA = D_8007BAA0;
        overlay->x78->x8 = -8;
        overlay->x78->xA = D_8007BAA0 + 6;
        drawNumber(overlay->x54, GFX(r));
        drawNumber(overlay->xEC, GFX(r));
        drawTextString(overlay->x44, GFX(r));
        drawTextString(overlay->x48, GFX(r));
        for (idx = 0; idx < 2; idx++) {
            for (slot = 0; slot < 3; slot++) {
                overlay->xB8[idx][slot]->x28 = D_8007C5B8[idx][slot];
                overlay->xB8[idx][slot]->x2A = D_8007BAA0 - 1;
                if (slot < overlay->x18->x88) {
                    drawSpriteRecords(overlay->xB8[idx][slot], r);
                }
            }
        }
        drawSpriteObject(overlay->x78, GFX(r));
    }
    drawNumber(overlay->xDC, GFX(r));
    drawNumber(overlay->xE0, GFX(r));
    if (overlay->xAC != 0) {
        for (idx = 0; idx < 4; idx++) {
            drawSpriteObject(overlay->x7C[idx], GFX(r));
        }
        for (idx = 0; idx < 4; idx++) {
            drawSpriteObject(overlay->x8C[idx], GFX(r));
        }
    }
    if (overlay->xAE != 0 && overlay->xAE < 0xEE) {
        addObjectDrawNode(overlay->x9C, GFX(r));
        addObjectDrawNode(overlay->xA0, GFX(r));
        addObjectDrawNode(overlay->xA4[overlay->xF0], GFX(r));
    }
    drawSpriteRecords(overlay->xE8, r);
    if (!(overlay->x4 & 0x3F)) {
        blinkPhase = (blinkPhase + 1) & 1;
    }
    if (D_8007C458[overlay->x6C & 0xF] != 0) {
        wrapAnimCounters(overlay->x40, GFX(r));
    }
    if (ballUpdatesPaused != 0) {
        drawPackedText(D_800B1644, GFX(r));
        drawSpriteRecords(overlay->x18->x84C, r);
        if (D_8007BA9C != 0) {
            drawHudSegments();
            drawSpriteRecords(overlay->x18->x850, r);
        }
        if (pauseMenuOpen != 0) {
            drawSpriteRecords(overlay->x134, r);
            drawPackedText(overlay->x138, GFX(r));
            drawPackedText(overlay->x13C, GFX(r));
            drawSpriteRecords(overlay->x130, r);
        }
    }
    drawSpriteRecords(overlay->x120, r);
    drawSpriteRecords(overlay->x124, r);
    drawPackedText(overlay->x128, GFX(r));
    for (idx = 0; idx < 2; idx++) {
        if (getConnectedPadBits(idx + 1) == 0) {
            D_800B1640->x28 = D_8007C928[idx];
            D_800B1640->xA = 0;
            drawPackedText(D_800B1640, GFX(r));
        }
    }
}


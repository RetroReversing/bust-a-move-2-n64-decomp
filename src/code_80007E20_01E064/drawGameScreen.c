#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0x1C]; s16 x28; u8 p2A[2]; s32 x2C; } Spr;
typedef struct VT { u8 p0[0x1C]; void (*f1C)(); } VT;
typedef struct { VT *vt; } Obj;
typedef struct { Obj *obj; s32 pad; } Cell;
typedef struct { s16 a, b; } Pair;
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct {
    u8 p0[0x1C];
    s16 x1C;
    u8 p1E[0x7A];
    Spr *x98;
    u8 p9C[4];
    Spr *xA0;
    u8 pA4[4];
    Spr *xA8[2];
    Spr *xB0[2];
    Spr *xB8;
    Spr *xBC;
    Cell *xC0;
    u8 pC4[8];
    Spr *xCC[6];
    s16 xE4;
    u8 pE6[8];
    s16 xEE;
    u8 pF0[4];
    u8 xF4;
    u8 pF5[3];
    Spr *xF8[13];
    Pair x12C[13];
    u8 p160[0x4E];
    s16 x1AE;
    u8 p1B0[4];
    Spr *x1B4;
    Spr *x1B8;
    s16 x1BC;
    u8 p1BE[2];
    Spr *x1C0;
    Spr *x1C4;
    Spr *x1C8;
    Spr *x1CC;
    Spr *x1D0;
    Spr *x1D4;
    s16 x1D8;
    u8 p1DA[6];
    Spr *x1E0[13];
    u8 p214[0x28];
    Spr *x23C;
} O;
extern s16 frameTimerPaused;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA98;
extern s16 D_8007BAA0;
extern u8 D_800AF1AA;
extern s16 D_8007D738[];
void drawTextString(Spr *, s32, s32);
void drawNumber(Spr *, s32, s32);
void drawSpriteObject(Spr *, s32, s32);
void drawLargeTextString(Spr *, s32, s32);
#define GFX(c) (c)->x1C[(c)->x2C], (c)->x2C

/* Draws the play-field sprites for one frame: the bubble grid, the shooter and next-bubble sprites, the HUD, and the aiming guide when the board is live. */ void drawGameScreen(O *scene, Ctx *c) {
    s32 i;
    s32 j;
    Obj *p;

    if (scene->xEE >= 2) {
        for (i = 0; i < 13; i++) {
            if (scene->x12C[i].b != 0) {
                drawTextString(scene->xF8[i], GFX(c));
            }
        }
        if (scene->xEE >= 5 && frameTimerPaused == 0) {
            switch (scene->x1D8) {
            case 1:
                drawTextString(scene->x1D4, GFX(c));
                break;
            case 0:
            default:
                drawSpriteObject(scene->x1C8, GFX(c));
                drawNumber(scene->x1CC, GFX(c));
                break;
            }
            drawTextString(scene->x1C0, GFX(c));
            drawTextString(scene->x1C4, GFX(c));
            drawNumber(scene->x1D0, GFX(c));
        }
    }
    if (scene->x1C != 0) {
        if (scene->xF4 / 17 == 0) {
            drawSpriteObject(scene->x1E0[0], GFX(c));
        } else {
            drawSpriteObject(scene->x1E0[1], GFX(c));
            drawSpriteObject(scene->x1E0[2], GFX(c));
        }
    }
    if (scene->x1C >= 2) {
        for (i = 3; i < scene->x1C * 2; i += 2) {
            drawSpriteObject(scene->x1E0[i], GFX(c));
            drawSpriteObject(scene->x1E0[i + 1], GFX(c));
        }
    }
    if (scene->xF4 / 17 != 0) {
        drawSpriteObject(scene->xBC, GFX(c));
    }
    drawSpriteObject(scene->xB8, GFX(c));
    drawSpriteObject(scene->xA8[scene->xF4 / 17], GFX(c));
    drawSpriteObject(scene->xB0[scene->xF4 / 17], GFX(c));
    drawSpriteObject(scene->x98, GFX(c));
    drawSpriteObject(scene->xA0, GFX(c));
    if (scene->xE4 != 0 && scene->xEE == 0) {
        if (scene->xE4 >= 4) {
            drawSpriteObject(scene->xCC[(scene->xE4 - 4) / 4], GFX(c));
        }
        if (!(++scene->xE4 & 3)) {
            if (scene->xE4 == 28) {
                scene->xE4 = 0;
            }
        }
    }
    if (ballUpdatesPaused == 0) {
        D_800AF1AA = 1;
        for (i = 0; i < scene->xF4; i++) {
            for (j = 0; j < 13; j++) {
                p = (scene->xC0 + i)[j * scene->xF4].obj;
                if (p != NULL) {
                    p->vt->f1C(p, c);
                }
            }
        }
        D_800AF1AA = 0;
    }
    if (D_8007D738[scene->x1BC] * 5 + (1 + scene->x1AE) >= 30 && scene->xEE >= 4) {
        drawLargeTextString(scene->x23C, GFX(c));
    }
    if (D_8007BA98 == 0) {
        scene->x1B4->x28 = -0x1C;
        scene->x1B4->xA = D_8007BAA0;
        scene->x1B8->x28 = 0x19;
        scene->x1B8->xA = D_8007BAA0;
        scene->x1B8->x2C = D_8007D738[scene->x1BC] * 5 + (1 + scene->x1AE);
        drawTextString(scene->x1B4, GFX(c));
        drawNumber(scene->x1B8, GFX(c));
    }
}


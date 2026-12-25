#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Ball29 Ball29;
typedef struct {
    u8 pad[0x10];
    s32 x10;
    u8 pad14[8];
    s32 x1C[4];
    s32 x2C;
} Ctx29;
typedef struct {
    u8 pad[0x1C];
    void (*f1C)(Ball29 *, Ctx29 *);
} VT29;
struct Ball29 {
    VT29 *vt;
};
typedef struct {
    Ball29 *p;
    s16 type;
    s16 x6;
} Cell29;
typedef struct {
    u8 pad[0xA];
    s16 xA;
    u8 padC[0x1C];
    s16 x28;
    s16 x2A;
    s32 x2C;
} Spr29;
typedef struct {
    u8 pad[0x9C];
    s16 x9C;
} Gm29;
typedef struct {
    s16 a;
    s16 b;
} Pair29;
typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x10];
    Gm29 *x18;
    s16 x1C;
    u8 pad1E[0xC];
    u16 x2A;
    u8 pad2C[0x70];
    void *x9C;
    u8 padA0[4];
    void *xA4;
    void *xA8[2];
    void *xB0[2];
    void *xB8;
    u8 padBC[4];
    Cell29 *grid;
    u8 padC4[8];
    void *xCC[6];
    s16 xE4;
    u8 padE6[6];
    s16 xEC;
    s16 xEE;
    u8 padF0[4];
    u8 w;
    u8 h;
    u8 padF6[2];
    void *spr2[13];
    Pair29 p12C[13];
    u8 pad160[0x4E];
    s16 x1AE;
    u8 pad1B0[4];
    Spr29 *x1B4;
    Spr29 *x1B8;
    s16 x1BC;
    u8 pad1BE[0x22];
    void *x1E0[23];
    u8 pad23C[4];
    s16 x240;
    u8 pad242[2];
    void *x244;
    void *x248;
} Obj29;

extern s16 D_8007DB58[];
extern s16 frameTimerPaused;
extern s16 ballUpdatesPaused;
extern s16 D_8007BA98;
extern u16 D_8007BAA0;
extern u8 D_800AF1AA;
void drawTextString(void *, s32, s32);
void drawSpriteObject(void *, s32, s32);
void drawNumber(void *, s32, s32);
void drawLargeTextString(void *, s32, s32);

/* Draws the play field: the bubble grid and its marker sprites, the overlay and frame sprites, and the side panels, each when its state says so. */ void drawPlayField(Obj29 *field, Ctx29 *ctx) {
    s32 i;
    s32 j;
    Ball29 *b;

    if (field->xEE >= 2) {
        if (field->xEE < 5 || field->xEC <= 0xF0 || field->x240 == 0) {
            for (i = 0; i < 13; i++) {
                if (field->p12C[i].b != 0) {
                    drawTextString(field->spr2[i], ctx->x1C[ctx->x2C], ctx->x2C);
                }
            }
        }
        if (field->xEE == 6) {
            if (field->x18->x9C == 3) {
                drawLargeTextString(field->x244, ctx->x1C[ctx->x2C], ctx->x2C);
            } else {
                drawLargeTextString(field->x248, ctx->x1C[ctx->x2C], ctx->x2C);
            }
        }
    }
    if (field->x2A & 0x2000) {
        field->x4++;
    }
    if (field->x1C != 0) {
        if (field->w / 17 == 0) {
            drawSpriteObject(field->x1E0[0], ctx->x1C[ctx->x2C], ctx->x2C);
        } else {
            drawSpriteObject(field->x1E0[1], ctx->x1C[ctx->x2C], ctx->x2C);
            drawSpriteObject(field->x1E0[2], ctx->x1C[ctx->x2C], ctx->x2C);
        }
    }
    if (field->x1C >= 2) {
        for (i = 3; i < field->x1C * 2; i += 2) {
            drawSpriteObject(field->x1E0[i], ctx->x1C[ctx->x2C], ctx->x2C);
            drawSpriteObject(field->x1E0[i + 1], ctx->x1C[ctx->x2C], ctx->x2C);
        }
    }
    drawSpriteObject(field->xB8, ctx->x1C[ctx->x2C], ctx->x2C);
    if (frameTimerPaused == 0) {
        drawSpriteObject(field->xA8[field->w / 17], ctx->x1C[ctx->x2C], ctx->x2C);
        drawSpriteObject(field->xB0[field->w / 17], ctx->x1C[ctx->x2C], ctx->x2C);
        drawSpriteObject(field->x9C, ctx->x1C[ctx->x2C], ctx->x2C);
        drawSpriteObject(field->xA4, ctx->x1C[ctx->x2C], ctx->x2C);
    }
    if (field->xE4 != 0) {
        if (field->xE4 >= 4) {
            drawSpriteObject(field->xCC[(field->xE4 - 4) / 4], ctx->x1C[ctx->x2C], ctx->x2C);
        }
        if ((++field->xE4 & 3) == 0 && field->xE4 == 0x1C) {
            field->xE4 = 0;
        }
    }
    if (ballUpdatesPaused == 0) {
        D_800AF1AA = 1;
        for (i = 0; i < field->w; i++) {
            for (j = 0; j < 13; j++) {
                b = (field->grid + i)[j * field->w].p;
                if (b != NULL) {
                    b->vt->f1C(b, ctx);
                }
            }
        }
        D_800AF1AA = 0;
    }
    if (D_8007BA98 == 0) {
        field->x1B4->x28 = -0x8A;
        field->x1B4->xA = D_8007BAA0;
        field->x1B8->x28 = -0x55;
        field->x1B8->xA = D_8007BAA0;
        field->x1B8->x2C = D_8007DB58[field->x1BC] * 5 + (1 + field->x1AE);
        drawTextString(field->x1B4, ctx->x1C[ctx->x2C], ctx->x2C);
        drawNumber(field->x1B8, ctx->x1C[ctx->x2C], ctx->x2C);
    }
}


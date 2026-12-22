#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x18]; u8 x18, x19, x1A; } Sub;
typedef struct { u8 p0[0x18]; Sub *x18; u8 p1C[0xC]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x1C]; void *x1C[4]; s32 x2C; } Ctx;
typedef struct {
    s32 x0;
    u32 x4;
    u8 p8[0x20];
    s16 state;
    u8 p2A[2];
    Spr *x2C;
    Spr *x30[4];
    Spr *x40;
    Spr *x44;
    Spr *x48;
    Spr *x4C;
    Spr *x50;
    u8 p54[0xA];
    s16 x5E;
    s16 x60;
} O;
void wrapSpriteAndQueue(Spr *, void *, s32);
void queueAnimatedSprite(Spr *, void *, s32);
void drawSpriteObject(Spr *, void *, s32);
void drawPackedText(Spr *, void *, s32);
void setSpriteAnimStep(Spr *, s32);
void drawSpriteRecords(Spr *, Ctx *);

/* Draws one frame of the selection menu: the four fixed sprites, then the option row for the current state, with the selected option drawn brighter. */ void drawSelectionMenu(O *menu, Ctx *ctx) {
    s32 i;
    s32 slot;
    void *dl;
    Spr **sprPtr;

    dl = ctx->x1C[ctx->x2C];
    slot = ctx->x2C;
    sprPtr = menu->x30;
    for (i = 0; i < 4; sprPtr++, i++) {
        wrapSpriteAndQueue(*sprPtr, dl, slot);
    }
    queueAnimatedSprite(menu->x2C, dl, slot);
    switch (menu->state) {
    case 1:
        drawSpriteObject(menu->x44, dl, slot);
        drawPackedText(menu->x48, dl, slot);
        drawPackedText(menu->x4C, dl, slot);
        if (menu->x4 & 0x20) {
            drawPackedText(menu->x50, dl, slot);
        }
        break;
    case 2:
        menu->x40->x28 = -0xA0;
        menu->x40->x2A = menu->x5E * 20 - 0x6F;
        menu->x40->x18->x18 = 0x80;
        menu->x40->x18->x19 = 0x80;
        menu->x40->x18->x1A = 0x80;
        setSpriteAnimStep(menu->x40, 7);
        drawSpriteRecords(menu->x40, ctx);
        for (i = 0; i < 3; i++) {
            menu->x40->x28 = -0xA0;
            menu->x40->x2A = -0x70;
            if (menu->x5E == i) {
                menu->x40->x18->x18 = 0x80;
                menu->x40->x18->x19 = 0x80;
                menu->x40->x18->x1A = 0x80;
            } else {
                menu->x40->x18->x18 = 0x50;
                menu->x40->x18->x19 = 0x50;
                menu->x40->x18->x1A = 0x80;
            }
            setSpriteAnimStep(menu->x40, i + 4);
            drawSpriteRecords(menu->x40, ctx);
        }
        break;
    case 3:
        menu->x40->x28 = -0xA0;
        menu->x40->x2A = menu->x60 * 20 - 0x6F;
        menu->x40->x18->x18 = 0x80;
        menu->x40->x18->x19 = 0x80;
        menu->x40->x18->x1A = 0x80;
        setSpriteAnimStep(menu->x40, 7);
        drawSpriteRecords(menu->x40, ctx);
        for (i = 0; i < 2; i++) {
            menu->x40->x28 = -0xA0;
            menu->x40->x2A = -0x70;
            if (menu->x60 == i) {
                menu->x40->x18->x18 = 0x80;
                menu->x40->x18->x19 = 0x80;
                menu->x40->x18->x1A = 0x80;
            } else {
                menu->x40->x18->x18 = 0x50;
                menu->x40->x18->x19 = 0x50;
                menu->x40->x18->x1A = 0x80;
            }
            setSpriteAnimStep(menu->x40, i + 9);
            drawSpriteRecords(menu->x40, ctx);
        }
        break;
    }
}


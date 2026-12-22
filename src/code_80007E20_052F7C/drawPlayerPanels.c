#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; s32 pad; } Pos8;
typedef struct { s16 x, y; } Pos4;
typedef struct { u8 p0[8]; s16 x8, xA; u8 pC[6]; u8 x12, x13; s16 x14, x16; u8 p18[0x10]; s16 x28; } Sprite;
typedef struct { u8 p0[0x1C]; void *x1C[4]; s32 x2C; } DrawCtx;
typedef struct {
    s32 x0;
    s32 flags;
    u8 p8[0x24];
    Sprite *x2C[2];
    Sprite *x34[2];
    Sprite *x3C;
    u8 x40[0x18];
    Sprite *nameSprite;
    Sprite *cursorSprite;
    Sprite *labelSprite;
    Sprite *frameSprite;
    Sprite *badgeSprite;
    u8 p6C[8];
    s16 readyFlags;
    u16 panelX[2];
    u16 panelColors[2];
    u8 p7E[4];
    char names[2][4];
} PanelScreen;
extern Pos8 textOffsets[];
extern Pos4 iconPositions[];
void drawTextString(Sprite *, void *, s32);
void setObjectText(Sprite *, char *);
void drawLargeTextString(Sprite *, void *, s32);
void drawSpriteObject(Sprite *, void *, s32);
void func_8005FFF4(void *, void *, s32);
void wrapAnimCounters(Sprite *, void *, s32);

/* Draws both players' panels. A player still entering gets its name and label sprites; a
   ready player gets the done marker. Then the shared frame sprites are drawn. */
void drawPlayerPanels(PanelScreen *screen, DrawCtx *ctx) {
    s32 i;
    s32 frameIndex;
    void *gfx;

    gfx = ctx->x1C[ctx->x2C];
    frameIndex = ctx->x2C;
    for (i = 0; i < 2; i++) {
        if (!(screen->readyFlags & (4 << i))) {
            screen->nameSprite->x28 = i * 0x90 - 0x70;
            screen->nameSprite->xA = -0x30;
            screen->nameSprite->x14 = textOffsets[i].x;
            screen->nameSprite->x16 = textOffsets[i].y;
            drawTextString(screen->nameSprite, gfx, frameIndex);
            screen->labelSprite->x28 = i * 0x90 - 0x60;
            screen->labelSprite->xA = 0;
            screen->labelSprite->x14 = iconPositions[i].x;
            screen->labelSprite->x16 = iconPositions[i].y;
            setObjectText(screen->labelSprite, screen->names[i]);
            drawLargeTextString(screen->labelSprite, gfx, frameIndex);
            if (!((screen->readyFlags >> i) & 1)) {
                screen->frameSprite->x8 = i * 0x90 + (s16)(screen->panelX[i] * 16 - 0x60);
                screen->frameSprite->xA = 0x1C;
                drawSpriteObject(screen->frameSprite, gfx, frameIndex);
                screen->badgeSprite->x8 = i * 0x90 + (s16)(screen->panelX[i] * 16 - 0x60);
                screen->badgeSprite->xA = 0;
                screen->badgeSprite->x14 = i * 16 + 0xC0;
                screen->badgeSprite->x16 = 0x1E0;
                screen->badgeSprite->x12 = (screen->panelColors[i] & 0xF) << 4;
                screen->badgeSprite->x13 = (screen->panelColors[i] & 0xF0) << 1;
                drawSpriteObject(screen->badgeSprite, gfx, frameIndex);
            }
        } else if (screen->flags & 0x20) {
            screen->cursorSprite->x28 = i * 0x90 - 0x68;
            screen->cursorSprite->xA = -8;
            screen->cursorSprite->x14 = textOffsets[i].x;
            screen->cursorSprite->x16 = textOffsets[i].y;
            drawTextString(screen->cursorSprite, gfx, frameIndex);
        }
    }
    func_8005FFF4(screen->x40, gfx, 0);
    for (i = 0; i < 2; i++) {
        drawSpriteObject(screen->x2C[i], gfx, frameIndex);
        drawSpriteObject(screen->x34[i], gfx, frameIndex);
    }
    wrapAnimCounters(screen->x3C, gfx, frameIndex);
}


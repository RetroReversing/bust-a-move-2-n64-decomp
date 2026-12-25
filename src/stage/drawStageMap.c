#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Vec2;
typedef struct { s16 x, y; s32 pad; } Off;
typedef struct { s16 on; u16 flags; } Mark;
typedef struct { u8 p0[8]; s16 x8, xA, xC, xE; } Spr;
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct {
    u8 p0[0x28];
    s16 x28;
    u8 p2A[2];
    Spr *x2C;
    Spr *x30;
    Spr *x34[6];
    Spr *x4C[2];
    Spr *x54;
    Spr *x58;
    Spr *x5C;
    Spr *x60;
    u8 p64[0xC];
    void *x70;
    void *x74;
    Mark x78[28];
    u8 pE8[0x1A];
    s16 x102, x104;
} O;
extern void *stageLabelId;
extern void *approachLabelId;
extern Vec2 D_8007FA60[];
extern Off stageOffsets[];
void drawPackedText(void *, s32, s32);
void drawSpriteRecords(void *, Ctx *);
void drawSpriteObject(Spr *, s32, s32);
void queueAnimatedSprite(Spr *, s32, s32);
void addObjectDrawNode(Spr *, s32, s32);

/* Draws the stage map: in state 5 only the two label sprites; otherwise the side sprites, the two marker sprites and, for each of the 28 stages that is on, its marker (plus flagged extras), offset by stageOffsets. */ void drawStageMap(O *screen, Ctx *drawCtx) {
    s32 i;
    s32 idx;
    s32 gfx;

    gfx = drawCtx->x1C[drawCtx->x2C];
    idx = drawCtx->x2C;
    if (screen->x28 == 5) {
        drawPackedText(stageLabelId, gfx, idx);
        drawPackedText(approachLabelId, gfx, idx);
        return;
    }
    if (screen->x28 == 4) {
        drawSpriteRecords(screen->x70, drawCtx);
        drawSpriteRecords(screen->x74, drawCtx);
    }
    for (i = 0; i < 6; i++) {
        screen->x34[i]->x8 = screen->x102 + D_8007FA60[i].x;
        screen->x34[i]->xA = screen->x104 + D_8007FA60[i].y;
        drawSpriteObject(screen->x34[i], gfx, idx);
    }
    screen->x2C->xC = screen->x102;
    screen->x2C->xE = screen->x104 - 0x78;
    queueAnimatedSprite(screen->x2C, gfx, idx);
    screen->x30->xC = screen->x102;
    screen->x30->xE = screen->x104 - 0x88;
    queueAnimatedSprite(screen->x30, gfx, idx);
    for (i = 0; i < 2; i++) {
        addObjectDrawNode(screen->x4C[i], gfx, idx);
    }
    drawSpriteObject(screen->x54, gfx, idx);
    for (i = 0; i < 28; i++) {
        if (screen->x78[i].on != 0) {
            screen->x58->x8 = (s16)(screen->x102 - 0x20) - stageOffsets[i].x;
            screen->x58->xA = (s16)(screen->x104 + 0x20) - stageOffsets[i].y;
            drawSpriteObject(screen->x58, gfx, idx);
            if (screen->x78[i].flags & 2) {
                screen->x60->x8 = (s16)(screen->x102 - 0x30) - stageOffsets[i].x;
                screen->x60->xA = -stageOffsets[i].y + screen->x104;
                drawSpriteObject(screen->x60, gfx, idx);
            }
            if (screen->x78[i].flags & 1) {
                screen->x5C->x8 = -stageOffsets[i].x + screen->x102;
                screen->x5C->xA = -stageOffsets[i].y + screen->x104;
                drawSpriteObject(screen->x5C, gfx, idx);
            }
        }
    }
}


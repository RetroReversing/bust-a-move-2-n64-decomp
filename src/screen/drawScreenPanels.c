#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char p[0x1C]; s32 gfx[4]; s32 layer; } DrawCtx;
typedef struct { char p[0x28]; s16 mode; s32 unk2C; s32 topObj; s32 extraObj; s32 spriteA; s32 spriteB; s32 unk40; s32 effectObj; } Panel;
void drawSpriteRecords();
void drawSpriteObject(s32, s32, s32);
void wrapAnimCounters(s32, s32, s32);

/* Draws one screen's panels for the current layer: the top object, the extra object in mode 2, two sprites and the effect. */
void drawScreenPanels(Panel *panel, DrawCtx *ctx) {
    s32 n;
    s32 v;
    s32 m;

    n = ctx->layer;
    v = ctx->gfx[n];
    m = panel->extraObj;
    drawSpriteRecords(panel->topObj);
    if (panel->mode == 2) {
        drawSpriteRecords(m, ctx);
    }
    drawSpriteObject(panel->spriteA, v, n);
    drawSpriteObject(panel->spriteB, v, n);
    wrapAnimCounters(panel->effectObj, v, n);
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef unsigned char u8;
typedef signed int s32;
typedef struct { u8 p[0x1C]; s32 gfx[4]; s32 layer; } DrawCtx;
typedef struct { u8 p[0x2C]; s32 sprites[0x80]; s32 objects[8]; } Scene;
void drawSpriteObject(s32, s32, s32);
void drawSpriteRecords(s32, DrawCtx *);

/* Draws the scene's 128 sprite slots for the current layer, then its 8 extra objects. */
void drawSceneObjects(Scene *scene, DrawCtx *ctx) {
    s32 i;
    s32 gfx = ctx->gfx[ctx->layer];
    s32 layer = ctx->layer;

    for (i = 0; i < 0x80; i++) {
        drawSpriteObject(scene->sprites[i], gfx, layer);
    }
    for (i = 0; i < 8; i++) {
        drawSpriteRecords(scene->objects[i], ctx);
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x1C]; s32 unk1C[4]; s32 unk2C; } Ctx;
typedef struct { char pad0[0x2C]; void *unk2C[2]; void *unk34[2]; void *unk3C; char pad40[0xC]; void *unk4C; void *unk50; char unk54[4]; } Obj;
void drawSpriteRecords(void *, Ctx *);
void noopRowFill(void *, s32, s32);
void drawSpriteObject(void *, s32, s32);
void wrapAnimCounters(void *, s32, s32);
/* Draws one scene object: its two child objects, then its sprite pairs and its final layer, all for the current buffer. */ void drawSceneObject(Obj *obj, Ctx *ctx) {
    s32 i;
    s32 gfxHandle;
    s32 bufferIndex;


    drawSpriteRecords(obj->unk4C, ctx);
    drawSpriteRecords(obj->unk50, ctx);
    gfxHandle = ctx->unk1C[ctx->unk2C];
    bufferIndex = ctx->unk2C;
    noopRowFill(obj->unk54, gfxHandle, 0);
    for (i = 0; i < 2; i++) {
        drawSpriteObject(obj->unk2C[i], gfxHandle, bufferIndex);
        drawSpriteObject(obj->unk34[i], gfxHandle, bufferIndex);
    }
    wrapAnimCounters(obj->unk3C, gfxHandle, bufferIndex);
}


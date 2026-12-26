#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x1C]; s32 unk1C[4]; s32 unk2C; } Ctx;
typedef struct { s16 x, y; } Pos;
typedef struct { char pad0[0x28]; Pos pos; } Spr;
typedef struct { char pad0[0x28]; s16 unk28; char pad2A[0x1A]; Spr *unk44; Spr *unk48[16]; void *unk88; } Obj;
void drawSpriteRecords(Spr *, Ctx *);
void drawSpritePair(Obj *, Ctx *);
void wrapAnimCounters(void *, s32, s32);
static inline void gp(Obj*o,s32 i,s16*x,s16*y){*x=o->unk48[i]->pos.x;*y=o->unk48[i]->pos.y;}
/* Draws an object's sprite set: child sprites above the screen edge when the object is in state 4, then the paired sprites and main sprite, and advances the animation counters. */ void func_80046B78(Obj *obj, Ctx *ctx) {
    s32 i;
    Spr *o;
    s32 frameGfx;
    s32 frameIdx;

    if (obj->unk28 == 4) {
        for (i = 0; i < 16; i++) {
Pos childPos; gp(obj,i,&childPos.x,&childPos.y);
            if (childPos.y < -0x1C) {
                drawSpriteRecords(obj->unk48[i], ctx);
            }
        }
    }
    drawSpritePair(obj, ctx);
    frameIdx = ctx->unk2C;
    frameGfx = ctx->unk1C[frameIdx];
    drawSpriteRecords(obj->unk44, ctx);
    wrapAnimCounters(obj->unk88, frameGfx, frameIdx);
}



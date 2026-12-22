#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s16 x8;
    s16 xA;
} Spr;

typedef struct {
    u8 pad0[0x28];
    s16 state;
    u8 pad2A[2];
    s32 x2C;
    Spr *spr;
    u8 pad34[0xA];
    s16 kind;
    u8 pad40[2];
    u16 row;
} Obj;

typedef struct {
    u8 pad0[0x1C];
    s32 tbl[4];
    s32 idx;
} Ctx;

void drawSpriteObject(Spr *, s32, s32);
void drawActorSpriteObject(s32, s32, s32);

/* Draws the actor's sprite when it is active, at a per-kind offset from its row, then runs the follow-up update. */
void drawActorSprite(Obj *actor, Ctx *ctx) {
    s32 idx;
    s32 frame;

    if (actor->state == 1) {
        frame = ctx->tbl[ctx->idx];
        idx = ctx->idx;
        switch (actor->kind) {
        case 15:
            actor->spr->x8 = -0x70;
            actor->spr->xA = (actor->row << 4) - 0x24;
            drawSpriteObject(actor->spr, frame, idx);
            break;
        case 3:
            actor->spr->x8 = 0x2C;
            actor->spr->xA = (actor->row << 4) - 0x2C;
            drawSpriteObject(actor->spr, frame, idx);
            break;
        case 8:
            actor->spr->x8 = -0x1C;
            actor->spr->xA = (actor->row << 4) - 0x14;
            drawSpriteObject(actor->spr, frame, idx);
            break;
        case 11:
            actor->spr->x8 = -0x60;
            actor->spr->xA = (actor->row << 4) - 0x14;
            drawSpriteObject(actor->spr, frame, idx);
            break;
        }
        drawActorSpriteObject(actor->x2C, frame, idx);
    }
}

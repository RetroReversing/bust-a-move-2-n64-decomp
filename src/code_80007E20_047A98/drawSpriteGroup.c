#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[0x1C];
    s32 slot[4];
    s32 slotIdx;
} RenderCtx;

typedef struct {
    s32 x0;
    u32 x4;
    u8 p8[0x20];
    s16 state;
    u8 p2A[6];
    s32 headId;
    s32 tailId;
    s32 bodyIds[2];
    s32 pad40;
    s32 extraIds[16];
} SpriteGroup;

void drawSpriteRecords(s32 spriteId, RenderCtx *ctx);
void drawSpriteObject(s32 spriteId, s32 slot, s32 slotIdx);

// Draws a sprite group: its head and body parts, plus up to 16 extra parts
// while its state is 2 or 3 and the group is on screen.
void drawSpriteGroup(SpriteGroup *group, RenderCtx *ctx) {
    s32 i, slot, slotIdx;
    s32 headId = group->headId, tailId = group->tailId;
    s32 *ids = group->bodyIds;

    drawSpriteRecords(headId, ctx);
    if (group->state == 3) {
        drawSpriteRecords(tailId, ctx);
    }
    slot = ctx->slot[ctx->slotIdx];
    slotIdx = ctx->slotIdx;
    for (i = 0; i < 2; i++, ids++) {
        drawSpriteObject(*ids, slot, slotIdx);
    }
    if (group->state >= 2 && group->x4 < 0x10A) {
        for (i = 0; i < 16; i++) {
            drawSpriteRecords(group->extraIds[i], ctx);
        }
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x1C];
    s32 counters[4];
    s32 counterIdx;
} DrawCtx;

typedef struct {
    u8 pad0[0x2C];
    void *anim;
    s32 x30;
    void *children[10];
    s16 childCount;
} SpriteGroup;

void drawSpriteRecords(void *obj, DrawCtx *ctx);
void wrapAnimCounters(void *anim, s32 counter, s32 idx);

/* Wraps the group's animation counter, then draws each child sprite object. */
void drawSpriteGroupItems(SpriteGroup *group, DrawCtx *ctx) {
    s32 i;

    wrapAnimCounters(group->anim, ctx->counters[ctx->counterIdx], ctx->counterIdx);
    for (i = 0; i < group->childCount; i++) {
        drawSpriteRecords(group->children[i], ctx);
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SpriteObj {
    u8 pad0[0x10];
    s16 periodX;
    s16 periodY;
    s16 counterX;
    s16 counterY;
    u8 pad1[0x24];
    u16 drawFlags;
} SpriteObj;
void queueSpriteDrawNode(s32, s32, s32);

/* Wraps the two frame counters of a sprite object into their periods, then queues it for drawing. */
void wrapSpriteAndQueue(SpriteObj *sprite, s32 arg1) {
    sprite->counterX = (s16) (sprite->counterX % sprite->periodX);
    sprite->counterY = (s16) (sprite->counterY % sprite->periodY);
    queueSpriteDrawNode((s32) ((u8 *) sprite + 8), arg1, sprite->drawFlags);
}

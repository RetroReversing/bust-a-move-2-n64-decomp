#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef union { s32 w; s16 h; struct {s32 hi:16; s32 lo:16;} b; } W;
typedef struct { u8 p0[0x28]; s16 x28,x2A; u8 p1[0x14]; W x40,x44; u8 p2[8]; s32 x50,x54; } P;
void advanceSpriteAnim(P*);

/* Advances a sprite's animation one frame, moves its 16.16 position by its velocity, and copies the integer position into the sprite. */
void updateSpriteMotion(P *sprite) {
    s32 x;
    s32 y;

    advanceSpriteAnim(sprite);
    sprite->x40.w += sprite->x50;
    sprite->x44.w += sprite->x54;
    x = sprite->x40.h;
    y = sprite->x44.h;
    sprite->x28 = x;
    sprite->x2A = y;
}


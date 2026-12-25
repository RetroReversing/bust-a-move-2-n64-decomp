#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void advanceSpriteAnim(void *); void releaseObject(void *);
typedef struct { s16 x, y; } P;
typedef struct { u8 pad[0x28]; P pos; u8 pad2[0x14]; s16 dx; } O;
static inline void set(P *v, s16 x, s16 y) { v->x = x; v->y = y; }
/* Advances a scrolling sprite one frame, moves it by dx, and releases it once it leaves the screen. */ void updateScrollingSprite(O *sprite) {
    P screenPos;
    advanceSpriteAnim(sprite);
    set(&sprite->pos, sprite->pos.x + sprite->dx, sprite->pos.y);
    set(&screenPos, sprite->pos.x, sprite->pos.y);
    if (screenPos.x < -0x130 || screenPos.x > 0x20) releaseObject(sprite);
}


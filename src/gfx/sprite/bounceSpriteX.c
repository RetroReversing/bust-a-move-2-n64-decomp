#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Vec2s; typedef struct { s32 a, x4; } T; typedef struct { u8 p[0x18]; T *x18; u8 q[0xC]; Vec2s pos; u8 r[0x14]; s16 velX, x42; } SpriteObj; void advanceSpriteAnim(SpriteObj *);

static inline void setVec(Vec2s *v, s16 x, s16 y) { v->x = x; v->y = y; }
static inline s16 negS16(s16 a) { return ~a + 1; }

/* Advances a sprite one frame along X and reflects its horizontal velocity at the walls x=-0x148 and x=0x48. */
void bounceSpriteX(SpriteObj *sprite) {
    Vec2s pos;
    advanceSpriteAnim(sprite);
    setVec(&sprite->pos, sprite->pos.x + sprite->velX, sprite->pos.y + 0);
    setVec(&pos, sprite->pos.x, sprite->pos.y);
    if (pos.x < -0x148) {
        s16 vel = sprite->velX;
        pos.x = -0x290 - pos.x;
        sprite->velX = negS16(vel);
    } else if (pos.x > 0x48) {
        s16 vel = sprite->velX;
        pos.x = 0x90 - pos.x;
        sprite->velX = negS16(vel);
    }
    setVec(&sprite->pos, pos.x, pos.y);
}

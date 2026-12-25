#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } SpriteVec;
typedef struct { s32 unk0; s32 flags; } SpriteAttr;
typedef struct { u8 anim[0x18]; SpriteAttr *attr; u8 pad[0xC]; SpriteVec pos; u8 pad2[0x14]; s16 velX, velY; } SpriteObj;
void advanceSpriteAnim(SpriteObj *);
static inline void setVec(SpriteVec *v, s16 x, s16 y) { v->x = x; v->y = y; }
static inline s16 negate(s16 a) { return ~a+1; }

/* Advances a sprite's animation, moves it by its x velocity, and bounces it off the left and right walls by reversing the velocity and setting the mirror flag. */
void updateWallBounceSprite(SpriteObj *sprite) {
    SpriteVec t;
    advanceSpriteAnim(sprite);
    setVec(&sprite->pos, sprite->pos.x + sprite->velX, sprite->pos.y + 0);
    setVec(&t, sprite->pos.x, sprite->pos.y);
    if (t.x < -0x148) {
        s16 d = sprite->velX;
        t.x = -0x290 - t.x;
        sprite->velX = negate(d);
        sprite->attr->flags = 0x800000;
    } else if (t.x > 0x48) {
        s16 d = sprite->velX;
        t.x = 0x90 - t.x;
        sprite->velX = negate(d);
        sprite->attr->flags = 0;
    }
    setVec(&sprite->pos, t.x, t.y);
}

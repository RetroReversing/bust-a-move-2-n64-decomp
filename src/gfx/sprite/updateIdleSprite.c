#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x34];
    s16 x34;
    u8 pad36[0x10];
    s16 x46;
} AnimSprite;

extern s16 ballUpdatesPaused;

s32 nextRandom(void);
void advanceSpriteAnim(void *sprite);
void setSpriteAnimFrame(void *sprite, s32 frame, s32 arg2);

/* Advances a sprite's animation when not paused; an idle sprite jumps to a random frame 0-2. */
void updateIdleSprite(AnimSprite *sprite) {
    s32 frame;

    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(sprite);
        if (sprite->x34 == 0 && sprite->x46 == 1) {
            frame = nextRandom();
            frame %= 3;
            setSpriteAnimFrame(sprite, frame, 0);
        }
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0, unk4; u8 pad8[0x2C]; s16 animTimer; u8 pad36[0x10]; s16 idleEnabled; } SpriteObj;
extern s16 ballUpdatesPaused;
extern u8 D_8007E5B0[];
void advanceSpriteAnim(SpriteObj *);
s32 nextRandom(void);
void setSpriteAnimFrame(SpriteObj *, s32, void *);

/* Advances a sprite's animation. When it has finished and idle is enabled, starts anim 3 if unk4 is above 0x708, otherwise a random anim from 0 to 2. */
void updateSpriteIdleAnim(SpriteObj *sprite) {
    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(sprite);
        if (sprite->animTimer == 0 && sprite->idleEnabled == 1) {
            if (sprite->unk4 > 0x708) {
                setSpriteAnimFrame(sprite, 3, D_8007E5B0);
            } else {
                setSpriteAnimFrame(sprite, nextRandom() % 3, 0);
            }
        }
    }
}

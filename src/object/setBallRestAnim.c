#include "common_local_source_201863463592.h"

s32 setSpriteAnimFrame();
extern s16 ballRestAnimFrame[];

/* Sets the ball's rest animation frame for a non-zero state; state 0 leaves the sprite unchanged. */ void setBallRestAnim(void *sprite, s32 ballState) {
    if (ballState != 0) {
        setSpriteAnimFrame(sprite, ballRestAnimFrame[ballState], 0);
    }
}

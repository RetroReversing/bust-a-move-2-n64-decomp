#include "common_local_source_201863463593.h"

extern s16 ballUpdatesPaused;
extern s16 ballRestAnimFrame;
void setSpriteAnimFrame(u8 *, s16, s32);
void updateBallObject(void *, s32);

/* Runs the per-frame ball update unless updates are suspended; sets the rest animation frame first when the ball is flagged and at rest. */ void updateBallAnimFrame(u8 *ball, s32 step) {
    if (ballUpdatesPaused == 0) {
        if (*(s32 *)(ball + 0x68) & 0x100) {
            if (*(s16 *)(ball + 0x34) == 0) {
                setSpriteAnimFrame(ball, ballRestAnimFrame, 0);
            }
        }
        updateBallObject(ball, step);
    }
}

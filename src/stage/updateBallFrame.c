#include "common.h"

extern void updateBall(void *, s32);
extern s16 ballUpdatesPaused;

/* Runs the per-frame ball update unless updates are suspended; fires the ball's idle callback first when it is flagged and at rest. */ void updateBallFrame(void *ball, s32 step) {
    if (ballUpdatesPaused == 0) {
        if ((*(s32 *)((u8 *)ball + 0x68) & 0x100) && (*(s16 *)((u8 *)ball + 0x34) == 0)) {
            (*(void (**)(void *, s32))(*(u8 **)ball + 0x24))(ball, 0);
        }
        updateBall(ball, step);
    }
}

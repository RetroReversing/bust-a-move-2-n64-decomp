#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x2A];
    s16 y;
    u8 pad2C[0x40];
    s16 velY;
    s16 fallDelay;
    u32 gravityAccum;
} FallingBall;

/* Steps a falling ball one frame: counts down its fall delay, then adds gravity (0x300 per frame, 12-bit fraction)
   to the vertical speed and moves y. Returns nonzero once y is past 0x82 (the ball has fallen off the board). */
s32 stepFallingBall(FallingBall *ball) {
    if (ball->fallDelay != 0) {
        ball->fallDelay--;
        return 0;
    }
    ball->gravityAccum += 0x300;
    ball->velY += ball->gravityAccum >> 12;
    ball->gravityAccum &= 0xFFF;
    return (ball->y += ball->velY) > 0x82;
}


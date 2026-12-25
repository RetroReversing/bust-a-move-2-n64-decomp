#include "decompdecomp_sync_29aaff8bcd3eaf5caf60.h"
#line 1 "func.c"
extern Vec2s D_8007E2D8[];
extern u8 D_8007E2D0[], D_8007E2E0[];
s32 nextRandom(void);
void setSpriteAnimFrame(Ball *ball, s32 frameIndex, u8 *spriteData);

/* Starts a ball flying to its target slot: it glides horizontally over 20 frames and drops with a random y jitter over 6 frames. */
void startBallFlight(Ball *ball, s32 animSet, Vec2s *origin, s16 targetIndex) {
    s32 yDelta, jitter;

    ball->spriteData = D_8007E2E0;
    ball->pos.x = origin->x;
    ball->pos.y = origin->y;
    ball->animSet = (void *)animSet;
    ball->unk40 = ball->unk44 = 0;
    ball->vx = ((D_8007E2D8[targetIndex].x - origin->x) << 16) / 20;
    jitter = nextRandom() & 7;
    yDelta = D_8007E2D8[targetIndex].y - origin->y - 4;
    ball->vy = ((yDelta + jitter) << 16) / 6;
    ball->targetIndex = targetIndex;
    setSpriteAnimFrame(ball, 0, D_8007E2D0);
}

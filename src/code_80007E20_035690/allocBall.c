#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x50]; s16 used; s16 q; } R;
extern R *ballPool; extern s32 ballPoolCount;
void startBallFlight(R *, s32, void *, s16);
/* Finds a free slot in ballPool (used < 0), starts a ball flight from origin to targetIndex in it, and returns it, or NULL if the pool is full. */ R *allocBall(s32 animSet, void *origin, s16 targetIndex) {
    R *ball = ballPool; s32 i;
    for (i = 0; i < ballPoolCount; i++, ball++) if (ball->used < 0) break;
    if (i < ballPoolCount) { startBallFlight(ball, animSet, origin, targetIndex); return ball; }
    return 0;
}


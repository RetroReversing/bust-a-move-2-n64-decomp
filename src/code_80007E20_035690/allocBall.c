#include "common_local_source_201863463367.h"

typedef struct { u8 pad[0x50]; s16 used; s16 q; } R;
extern R *ballPool; extern s32 ballPoolCount;
void startBallFlight(R *, s32, void *, s16);
R *allocBall(s32 a, void *b, s16 c) {
    R *p = ballPool; s32 i;
    for (i = 0; i < ballPoolCount; i++, p++) if (p->used < 0) break;
    if (i < ballPoolCount) { startBallFlight(p, a, b, c); return p; }
    return 0;
}

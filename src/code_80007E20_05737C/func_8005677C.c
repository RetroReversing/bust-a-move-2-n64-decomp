#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 timer;        /* frames until the next target is picked */
    s16 period;       /* frames to reach the current target */
    s16 minDelay;
    s16 delayRange;
    s16 basePeriod;
    s16 periodJitter; /* mask applied to a random value */
    s32 offsetX;      /* output: position, integrated from posX */
    s32 offsetY;
    s32 posX;
    s32 posY;
    s32 velX;
    s32 velY;
    s32 targetMin;
    s32 targetRange;
} WobbleState;

s32 nextRandom(void);

/* Advances a wobbling offset: the velocity is nudged toward a random target each
   frame, and when the period runs out a new target and period are picked. */
void func_8005677C(WobbleState *w) {
    s32 targetX, targetY;

    if (w->timer > 0) {
        if (--w->timer == 0) {
            if (w->targetRange <= 0x7FFF) {
                targetX = nextRandom() % w->targetRange + w->targetMin;
                targetY = nextRandom() % w->targetRange + w->targetMin;
            } else {
                targetX = nextRandom() * (w->targetRange / 0x8000) + w->targetMin;
                targetY = nextRandom() * (w->targetRange / 0x8000) + w->targetMin;
            }
            w->period = w->basePeriod + (w->periodJitter & nextRandom());
            w->velX = (targetX - w->posX) / w->period;
            w->velY = (targetY - w->posY) / w->period;
        }
    } else {
        w->posX += w->velX;
        w->posY += w->velY;
        if (--w->period <= 0) {
            w->timer = w->minDelay + nextRandom() % w->delayRange;
        }
    }
    w->offsetX += w->posX;
    w->offsetY += w->posY;
}


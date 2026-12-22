#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x0, x2, x4, x6, x8, xA; s32 xC, x10, x14, x18, x1C, x20, x24; } M;
s32 nextRandom(void);

/* Advances a random wander motion: pauses for a random time, then eases toward a new random velocity and reverses at the range ends. */ void updateWanderMotion(M *mover) {
    s32 targetVel;

    if (mover->x0 > 0) {
        if ((mover->xC < mover->x18 && mover->x10 < 0) || (mover->x1C < mover->xC && mover->x10 > 0) || --mover->x0 == 0) {
            mover->x0 = 0;
            if (mover->x24 <= 0x8000) {
                targetVel = nextRandom() % mover->x24 + mover->x20;
            } else {
                targetVel = nextRandom() * (mover->x24 / 0x8000) + mover->x20;
            }
            if ((mover->xC < mover->x18 && targetVel < 0) || (mover->x1C < mover->xC && targetVel > 0)) {
                targetVel = -targetVel;
            }
            mover->x2 = nextRandom() % mover->xA + mover->x8;
            mover->x14 = (targetVel - mover->x10) / mover->x2;
        }
    } else {
        mover->x10 += mover->x14;
        if (--mover->x2 <= 0) {
            mover->x0 = mover->x4 + nextRandom() % mover->x6;
        }
    }
    mover->xC += mover->x10;
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x0, x2, x4, x6, x8, xA, xC, xE, x10, pad12; s32 x14, x18, x1C; } W;
s32 nextRandom(void);

/* Advances a random sway: counts down a hold timer, then picks a new amplitude, period and target angle and eases the angle toward it. */
void updateRandomSway(W *sway) {
    s32 rnd, half, target;

    if (sway->x6 > 0) {
        if (--sway->x6 == 0) {
            if (!(nextRandom() & 1)) {
                sway->x2 = nextRandom() % sway->x4 + 1;
            }
            rnd = nextRandom();
            half = 0x1000 / sway->x0;
            target = ((rnd % (half * 2) - half + 0x1000) << 12) / sway->x2;
            sway->x8 = ((nextRandom() & sway->x10) + sway->xE) * sway->x2;
            sway->x1C = (target - sway->x18) / sway->x8;
        }
    } else {
        sway->x18 += sway->x1C;
        if (--sway->x8 <= 0) {
            sway->x6 = (nextRandom() % sway->xC + sway->xA) * sway->x2;
        }
    }
    sway->x14 += sway->x18;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s16 x; s16 y; } Pos;
typedef struct {
    char pad0[0x7C]; Pos *reelSprite[29]; s16 scrollIndex; s16 unkF2; s16 stopDelay[4]; s32 speed[4]; s32 offset[4];
} Wheel;
extern s16 reelBaseX[];

/* Spins the four reels: counts down each stop delay, then advances and wraps each reel's offset, and places its sprite. */
void func_8000AF98(Wheel *wheel) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (wheel->stopDelay[i] != 0) {
            wheel->stopDelay[i]--;
        } else {
            wheel->speed[i] += 0x2000;
            wheel->offset[i] += wheel->speed[i];
            if (wheel->offset[i] > 0x620000) {
                wheel->speed[i] -= wheel->speed[i] >> 2;
                if (wheel->speed[i] < 0x4000) {
                    wheel->speed[i] = -0x58000;
                }
                wheel->offset[i] = 0x620000;
                wheel->speed[i] = -wheel->speed[i];
            }
        }
        { Pos *p = wheel->reelSprite[i]; s32 x = i * 0x25 - 0x87; p->x = reelBaseX[wheel->scrollIndex] + x; }
        wheel->reelSprite[i]->y = (wheel->offset[i] >> 16) - 0x78;
    }
}

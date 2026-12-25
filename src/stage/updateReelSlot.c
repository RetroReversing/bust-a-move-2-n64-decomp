#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define REEL_STAGE_DONE 5
typedef struct { char pad0[8]; s16 x; s16 y; } SlotPos;
typedef struct {
    char pad0[0x44]; SlotPos *slots[11]; s32 vel[5]; s16 stage[10]; s16 done;
} Reel;
extern s32 D_8007DDD0[];

/* Advances one slot of a reel: moves it by its velocity (12-bit fixed point), accelerates it, and moves it to the next stage once it passes that stage's limit. Finishing the last slot marks the reel done and bounces every slot. */
void updateReelSlot(Reel *reel, s32 unused, s32 slot) {
    if (reel->stage[slot] != REEL_STAGE_DONE) {
        reel->slots[slot]->x += 0;
        reel->slots[slot]->y += reel->vel[slot] / 4096;
        reel->vel[slot] += 0x800;
        if (reel->vel[slot] / 4096 > D_8007DDD0[reel->stage[slot]]) {
            reel->stage[slot]++;
            if (reel->stage[4] == REEL_STAGE_DONE) {
                reel->done = 1;
                reel->vel[0] = -0x2000;
                reel->vel[1] = -0x3000;
                reel->vel[2] = -0x4000;
                reel->vel[3] = -0x3000;
                reel->vel[4] = -0x2000;
            } else {
                reel->vel[slot] = -D_8007DDD0[reel->stage[slot]] * 4096 - 0x800;
            }
        }
    }
}

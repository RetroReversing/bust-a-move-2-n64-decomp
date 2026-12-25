#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s32 D_8007DE50[];

typedef struct ReelPos { u8 pad0[8]; s16 offsetX; s16 offsetY; } ReelPos;
typedef struct Reel {
    u8 pad0[0x44];
    ReelPos *pos[11];
    s32 angle[5];
    s16 phase[10];
    s16 done;
} Reel;

/* Advances one reel slot: nudges its position, adds to its angle, and moves its phase on once the angle passes the phase threshold. When the last slot finishes, the reel is marked done and the angles are reset to their settle values. */
void updateReelSlotCopy(Reel *reel, s32 unused, s32 slot) {
    if (reel->phase[slot] != 5) {
        reel->pos[slot]->offsetX += 0;
        reel->pos[slot]->offsetY += reel->angle[slot] / 4096;
        reel->angle[slot] += 0x800;
        if (reel->angle[slot] / 4096 > D_8007DE50[reel->phase[slot]]) {
            reel->phase[slot]++;
            if (reel->phase[4] == 5) {
                reel->done = 1;
                reel->angle[0] = -0x2000;
                reel->angle[1] = -0x3000;
                reel->angle[2] = -0x4000;
                reel->angle[3] = -0x3000;
                reel->angle[4] = -0x2000;
            } else {
                reel->angle[slot] = -D_8007DE50[reel->phase[slot]] * 4096 - 0x800;
            }
        }
    }
}

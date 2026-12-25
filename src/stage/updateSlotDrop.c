#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { u8 pad0[0x44]; Part *landPart; Part *slotPart[2]; s16 x[2]; s16 y[2]; s16 state[2]; s16 fallFrames[2]; } Task;

/* Drops one slot for a frame: it falls faster the longer it has been falling and drags its part along.
 * After 20 frames the landing part is parked and the slot moves to state 2 (timer). */
void updateSlotDrop(Task *task, s32 slot) {
    task->y[slot] += task->fallFrames[slot] / 2;
    task->fallFrames[slot]++;
    task->slotPart[slot]->x = task->x[slot];
    task->slotPart[slot]->y = task->y[slot];
    if (task->fallFrames[slot] > 0x14) {
        task->landPart->x = -0x7E;
        task->landPart->y = -0x23;
        task->state[slot] = 2;
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { s16 x; s16 y; } Vel;
typedef struct { u8 pad0[0x44]; Part *part[11]; s32 v[10]; s16 state; } Task;
extern Vel D_8007DE64[];

/* Moves one falling part by its velocity and applies gravity; sets task state 2 once it falls fast enough. */ void stepFallingPart(Task *task, s32 arg1, s32 partIndex) {
    task->part[partIndex]->x += D_8007DE64[partIndex].y;
    task->part[partIndex]->y += task->v[partIndex] / 4096;
    task->v[partIndex] += 0x800;
    if (task->v[partIndex] / 4096 > 0x28) {
        task->state = 2;
    }
}


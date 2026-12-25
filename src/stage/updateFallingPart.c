#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { s16 x; s16 y; } Vel;
typedef struct { u8 pad0[0x44]; Part *part[11]; s32 v[10]; s16 state; } Task;
extern Vel D_8007DDE4[];

/* Moves one falling part by its table offset and fall speed, then accelerates the fall; the task switches to state 2 once the fall speed passes 40 pixels per frame. */ /* Moves one falling part: applies its x speed and accelerates its y speed by 0x800 per frame; the task switches to state 2 once the fall speed passes 40 pixels per frame. */ void updateFallingPart(Task *task, s32 arg1, s32 partIndex) {
    task->part[partIndex]->x += D_8007DDE4[partIndex].y;
    task->part[partIndex]->y += task->v[partIndex] / 4096;
    task->v[partIndex] += 0x800;
    if (task->v[partIndex] / 4096 > 0x28) {
        task->state = 2;
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { s16 x; s16 y; } Vel;
typedef struct {
    s32 unk0; s32 unk4; u8 pad8[0x3C];
    Part *part[5]; Part *part2[6]; s32 v[5];
    s16 unk84[5]; s16 unk8E[5]; s16 state; s16 unk9A; s16 unk9C; s16 pad9E; s32 unkA0;
} Task;
extern Vel partRestPos[];
extern Vel partRestPos2[];

/* Puts the task's two groups of parts back at their rest positions and clears their motion state. */ void resetTaskParts(Task *task) {
    s32 i;

    task->unk4 = 0;
    for (i = 0; i < 5; i++) {
        task->part[i]->x = partRestPos[i].x;
        task->part[i]->y = partRestPos[i].y;
    }
    for (i = 0; i < 6; i++) {
        task->part2[i]->x = partRestPos2[i].x;
        task->part2[i]->y = partRestPos2[i].y;
    }
    task->v[0] = task->v[1] = task->v[2] = task->v[3] = task->v[4] = 0x1000;
    task->unk8E[0] = task->unk8E[1] = task->unk8E[2] = task->unk8E[3] = task->unk8E[4] =
    task->unk84[0] = task->unk84[1] = task->unk84[2] = task->unk84[3] = task->unk84[4] =
    task->state = task->unk9A = task->unk9C = 0;
    task->unkA0 = 0xFFFF;
}


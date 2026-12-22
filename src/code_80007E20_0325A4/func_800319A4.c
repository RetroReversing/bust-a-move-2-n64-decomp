#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { s16 x; s16 y; } Vel;
typedef struct { u8 pad0[0x44]; Part *part[11]; s32 v[10]; s16 state; } Task;
extern Vel D_8007DE64[];

void func_800319A4(Task *arg0, s32 arg1, s32 arg2) {
    arg0->part[arg2]->x += D_8007DE64[arg2].y;
    arg0->part[arg2]->y += arg0->v[arg2] / 4096;
    arg0->v[arg2] += 0x800;
    if (arg0->v[arg2] / 4096 > 0x28) {
        arg0->state = 2;
    }
}


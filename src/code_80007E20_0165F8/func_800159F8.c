#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { u8 pad0[0x44]; Part *unk44; Part *unk48[2]; s16 x[2]; s16 y[2]; s16 state[2]; s16 count[2]; } Task;
void func_800159F8(Task *arg0, s32 arg1) {
    arg0->y[arg1] += arg0->count[arg1] / 2;
    arg0->count[arg1]++;
    arg0->unk48[arg1]->x = arg0->x[arg1];
    arg0->unk48[arg1]->y = arg0->y[arg1];
    if (arg0->count[arg1] > 0x14) {
        arg0->unk44->x = -0x7E;
        arg0->unk44->y = -0x23;
        arg0->state[arg1] = 2;
    }
}


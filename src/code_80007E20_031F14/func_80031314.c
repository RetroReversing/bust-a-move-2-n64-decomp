#include "common_local_source_201863463289.h"

typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { s16 x; s16 y; } Vel;
typedef struct {
    s32 unk0; s32 unk4; u8 pad8[0x3C];
    Part *part[5]; Part *part2[6]; s32 v[5];
    s16 unk84[5]; s16 unk8E[5]; s16 state; s16 unk9A; s16 unk9C; s16 pad9E; s32 unkA0;
} Task;
extern Vel D_8007DE78[];
extern Vel D_8007DE8C[];

void func_80031314(Task *arg0) {
    s32 i;

    arg0->unk4 = 0;
    for (i = 0; i < 5; i++) {
        arg0->part[i]->x = D_8007DE78[i].x;
        arg0->part[i]->y = D_8007DE78[i].y;
    }
    for (i = 0; i < 6; i++) {
        arg0->part2[i]->x = D_8007DE8C[i].x;
        arg0->part2[i]->y = D_8007DE8C[i].y;
    }
    arg0->v[0] = arg0->v[1] = arg0->v[2] = arg0->v[3] = arg0->v[4] = 0x1000;
    arg0->unk8E[0] = arg0->unk8E[1] = arg0->unk8E[2] = arg0->unk8E[3] = arg0->unk8E[4] =
    arg0->unk84[0] = arg0->unk84[1] = arg0->unk84[2] = arg0->unk84[3] = arg0->unk84[4] =
    arg0->state = arg0->unk9A = arg0->unk9C = 0;
    arg0->unkA0 = 0xFFFF;
}

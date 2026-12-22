#include "common_local_source_201863463284.h"

typedef struct { char pad0[8]; s16 unk8; s16 unkA; } Pos;
typedef struct {
    char pad0[0x44]; Pos *unk44[11]; s32 unk70[5]; s16 unk84[10]; s16 unk98;
} Reel;
extern s32 D_8007DDD0[];

void func_80030A38(Reel *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk84[arg2] != 5) {
        arg0->unk44[arg2]->unk8 += 0;
        arg0->unk44[arg2]->unkA += arg0->unk70[arg2] / 4096;
        arg0->unk70[arg2] += 0x800;
        if (arg0->unk70[arg2] / 4096 > D_8007DDD0[arg0->unk84[arg2]]) {
            arg0->unk84[arg2]++;
            if (arg0->unk84[4] == 5) {
                arg0->unk98 = 1;
                arg0->unk70[0] = -0x2000;
                arg0->unk70[1] = -0x3000;
                arg0->unk70[2] = -0x4000;
                arg0->unk70[3] = -0x3000;
                arg0->unk70[4] = -0x2000;
            } else {
                arg0->unk70[arg2] = -D_8007DDD0[arg0->unk84[arg2]] * 4096 - 0x800;
            }
        }
    }
}

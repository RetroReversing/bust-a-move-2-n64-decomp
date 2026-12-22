#include "common_local_source_201863462971.h"

typedef struct { char pad0[8]; s16 unk8; s16 unkA; } Pos;
typedef struct {
    char pad0[0x7C]; Pos *unk7C[29]; s16 unkF0; s16 unkF2; char padF4[0x10]; s16 unkF4[4]; s32 unkFC[4]; s32 unk10C[4];
} Wheel;
extern s16 D_8007C620[];

void func_8000EAC8(Wheel *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (arg0->unkF4[i] != 0) {
            arg0->unkF4[i]--;
        } else {
            arg0->unkFC[i] += 0x2000;
            arg0->unk10C[i] += arg0->unkFC[i];
            if (arg0->unk10C[i] > 0x620000) {
                arg0->unkFC[i] -= arg0->unkFC[i] >> 2;
                if (arg0->unkFC[i] < 0x4000) {
                    arg0->unkFC[i] = -0x58000;
                }
                arg0->unk10C[i] = 0x620000;
                arg0->unkFC[i] = -arg0->unkFC[i];
            }
        }
        { Pos *p = arg0->unk7C[i]; s32 x = i * 0x25 - 0x87; p->unk8 = D_8007C620[arg0->unkF0] + x; }
        arg0->unk7C[i]->unkA = (arg0->unk10C[i] >> 16) - 0x78;
    }
}

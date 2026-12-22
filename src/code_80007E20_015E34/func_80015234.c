#include "common.h"

/* identical to func_8000EB98 (matched), with its names changed by decompdecomp */
typedef struct { char pad0[8]; s16 unk8; s16 unkA; } Pos;
typedef struct { char pad0[0x8C]; Pos *unk8C[8]; s16 unkAC; char padAE[0x42]; s16 unkF0; } Wheel;
s32 func_8005C9D0();
s32 func_8005C9F0();
extern s16 D_8007CA24[];

void func_80015234(Wheel *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->unk8C[i]->unk8 = -D_8007CA24[arg0->unkF0] + func_8005C9F0(arg0->unkAC * 0x78 + i * 0x258) * 0x14 / 4096 + i * 0x23;
        arg0->unk8C[i]->unkA = func_8005C9D0(arg0->unkAC * 0x14) * 0x14 / 4096 - 0x23;
    }
}

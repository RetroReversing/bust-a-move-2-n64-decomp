#include "common_local_source_201863462983.h"

typedef struct { char pad0[8]; s16 unk8; s16 unkA; } Pos;
typedef struct { char pad0[0x7C]; Pos *x7C[12]; s16 unkAC; char padAE[0x42]; s16 unkF0; } Wheel;
s32 func_8005C9F0();
extern s16 D_8007C950[];

void func_80011A50(Wheel *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->x7C[i]->unk8 = D_8007C950[arg0->unkF0] + (s16)(i * 0x25 - 0x87);
        arg0->x7C[i]->unkA = func_8005C9F0(arg0->unkAC * 0x32 + i * 0x258) * 0x32 / 4096 - 0x32;
    }
}

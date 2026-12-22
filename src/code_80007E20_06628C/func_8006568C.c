#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 D_800B0150[];
extern s16 D_800B01C8;
extern u8 D_800E8630[];

void func_8006568C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg2 = arg2 * 16 + arg3;
    arg2 = D_800B0150[arg2];
    D_800E8630[D_800B01C8] = arg2;
    D_800B01C8++;
}


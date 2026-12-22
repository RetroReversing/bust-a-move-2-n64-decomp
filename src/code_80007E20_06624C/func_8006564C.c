#include "common_local_source_201863464149.h"

extern u8 D_800B0150[];
extern s16 D_800B01C8;
extern u8 D_800E8630[];

void func_8006564C(s32 arg0, s32 arg1, s32 arg2) {
    arg1 = arg1 * 16 + arg2;
    arg1 = D_800B0150[arg1];
    D_800E8630[D_800B01C8] = arg1;
    D_800B01C8++;
}

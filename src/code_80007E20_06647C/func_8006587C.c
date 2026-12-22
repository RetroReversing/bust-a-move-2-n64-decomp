#include "common_local_source_201863464153.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void alSeqpPlay(s32); /* matched callee */
extern s8 D_800B01C6;
extern s32 D_800B01CC;
extern u8 D_800B01E5;

void func_8006587C(void) {
    if (D_800B01E5 != 0) {
        alSeqpPlay(D_800B01CC);
        D_800B01C6 = 1;
        D_800B01E5 = 0;
    }
}

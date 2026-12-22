#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char D_8007FE80[];
extern char D_800F33C8[];

void func_800454A8(s32 **arg0, s32 arg1) {
    initStreamedObject(arg0, arg1, D_800F33C8, D_800F33C8 - 0x918);
    *arg0 = D_8007FE80;
}


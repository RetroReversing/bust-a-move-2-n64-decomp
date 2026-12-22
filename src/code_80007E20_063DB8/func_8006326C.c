#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u32 D_800004A8;
extern u32 D_800004AC;

void func_8006326C(void) {
    u32 *vec = (u32 *)0x80000180;
    u32 w0 = vec[0];
    u32 w1 = vec[1];

    vec[0] = 0x0800010F;
    vec[1] = 0;
    D_800004A8 = w0;
    D_800004AC = w1;
}


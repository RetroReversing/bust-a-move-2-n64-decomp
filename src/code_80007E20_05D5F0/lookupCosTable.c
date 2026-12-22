#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s16 D_800AF278[];
s32 lookupCosTable(s32 arg0) {
    arg0 += 0x400;
    arg0 &= 0xFFF;
    arg0 >>= 3;
    return D_800AF278[arg0];
}


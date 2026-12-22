#include "common_local_source_201863464028.h"

extern s16 D_800AF278[];
s32 lookupCosTable(s32 arg0) {
    arg0 += 0x400;
    arg0 &= 0xFFF;
    arg0 >>= 3;
    return D_800AF278[arg0];
}

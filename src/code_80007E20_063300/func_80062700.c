#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s16 stickScaledValues[];
s32 func_80062700(s32 arg0, s32 arg1) {
    s32 f;
    s32 v = stickScaledValues[arg0];
    if (v == 0x7FFF) {
        if (arg1 & 0x200) return -1;
        f = arg1 & 0x100; return f != 0;
    }
    return v;
}


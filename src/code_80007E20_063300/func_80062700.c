#include "common_local_source_201863464099.h"

extern s16 D_800F3C58[];
s32 func_80062700(s32 arg0, s32 arg1) {
    s32 f;
    s32 v = D_800F3C58[arg0];
    if (v == 0x7FFF) {
        if (arg1 & 0x200) return -1;
        f = arg1 & 0x100; return f != 0;
    }
    return v;
}

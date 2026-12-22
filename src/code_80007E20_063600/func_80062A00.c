#include "common_local_source_201863464105.h"

s32 osPfsRepairId();
extern s16 D_800AF1C6;
extern char pakHandles[];

void func_80062A00(s32 arg0) {
    s32 r;
    r = osPfsRepairId((arg0 * 0x68) + pakHandles);
    if (r == 0) {
        D_800AF1C6 = 1;
    } else {
        D_800AF1C6 = -1;
    }
}

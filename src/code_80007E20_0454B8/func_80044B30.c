#include "common_local_source_201863464569.h"

s32 allocGameMemory(s32);
void func_80044B78(s32, s32);

s32 func_80044B30(s32 arg0) {
    s32 temp_v0;

    temp_v0 = allocGameMemory(0x48);
    func_80044B78(temp_v0, arg0);
    return temp_v0;
}

#include "common_local_source_201863464568.h"

s32 allocGameMemory(s32);
void loadActorStreamedAlt4(s32, s32, s32);
s32 func_80036510(s32 arg0, s32 arg1) {
    s32 t = allocGameMemory(0x48);
    loadActorStreamedAlt4(t, arg0, arg1);
    return t;
}

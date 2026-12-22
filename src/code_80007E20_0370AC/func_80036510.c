#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 allocGameMemory(s32);
void loadActorStreamedAlt4(s32, s32, s32);
s32 func_80036510(s32 arg0, s32 arg1) {
    s32 t = allocGameMemory(0x48);
    loadActorStreamedAlt4(t, arg0, arg1);
    return t;
}


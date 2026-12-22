#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_800550B8(void *arg0, s32 arg1) {
    void *p = F(void *, arg0, 0x18);
    if (F(s16, p, 0x9C) == 1 && F(s16, p, 0x82) != (arg1 >> 16)) {
        return;
    }
    if (arg1 & 0xFFFF) {
        F(s16, arg0, 0x28) = 0;
    }
}


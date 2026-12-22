#include "common_local_source_201863464247.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void cdControl(s32, s32 *, s32);
void func_80068500(void *arg0, s32 arg1) {
    F(s16, arg0, 0x18) = arg1;
    F(s16, arg0, 0x14) = 2;
    cdControl(0x16, F(s32 *, arg0, 0xC) + arg1, 0);
}

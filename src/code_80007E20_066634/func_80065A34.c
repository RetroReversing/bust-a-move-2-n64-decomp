#include "common_local_source_201863464160.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
extern s32 D_800B01B8;
extern u8 D_800B01C6;
void func_80065A34(s32 arg0, s32 arg1) {
    if (arg1 != 0x1B) {
        arg1 <<= 8;
        arg1 += 0xFF;
    } else {
        arg1 = 0;
    }
    if (arg1 > 0x7FFF) {
        arg1 = 0x7FFF;
    }
    D_800B01B8 = arg1;
    D_800B01C6 = 1;
}

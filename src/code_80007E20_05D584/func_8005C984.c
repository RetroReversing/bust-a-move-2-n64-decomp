#include "common_local_source_201863464026.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_800633D8(s32, s32 *, s32);
extern s32 D_800AF678[];
extern u8 D_B00B2240[];
s32 func_8005C984(s32 arg0) {
    s32 buf[4];
    func_800633D8(D_800AF678[arg0] + (s32) D_B00B2240, buf, 0x10);
    return buf[0];
}

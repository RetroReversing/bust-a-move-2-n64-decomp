#include "common_local_source_201863463572.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_80003B10(void *, s32, s32, u8 *, s32);
s32 func_80066250(u8 *);
extern u8 D_8007C040[];
extern u8 D_8007FA30[];
void func_800423EC(void *arg0, s32 arg1, s32 arg2) {
    func_80003B10(arg0, 0, 0, 0, 0);
    F(u8 *, arg0, 0) = D_8007FA30;
    F(s16, arg0, 0x40) = arg1;
    F(s32, arg0, 0x18) = func_80066250(D_8007C040);
    F(s32, arg0, 0x1C) = arg2;
}

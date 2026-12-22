#include "common_local_source_201863463347.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_80003B10(void *, s32, s32, u8 *, s32);
s32 func_80066250(u8 *);
extern u8 D_8007C040[];
extern u8 D_8007E100[];
extern u8 D_8007E16C[];
void func_80033EC8(void *arg0, s32 arg1, s32 arg2) {
    func_80003B10(arg0, 0, 0, D_8007E100, 0);
    F(u8 *, arg0, 0) = D_8007E16C;
    F(s32, arg0, 0x40) = arg1;
    F(s32, arg0, 0x44) = arg2;
    F(s32, arg0, 0x48) = 0xFFFC8000;
    F(s32, arg0, 0x4C) = 0x38000;
    F(s16, arg0, 0x52) = 0;
    F(s16, arg0, 0x54) = 1;
}

#include "common_local_source_201863463491.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_80003B10(void *, s32, s32, u8 *, s32);
s32 func_80066250(u8 *);
extern u8 D_8007C040[];
void func_8003C304(void *);
void func_8003C370(void *, s32);
extern u8 D_8007F1C4[];
extern u8 D_8007F1DC[];
void func_8003C268(void *arg0, s32 arg1, s32 arg2) {
    func_80003B10(arg0, -0x50, 0x41, 0, 0);
    F(s32, arg0, 0x1C) = arg1;
    F(s32, arg0, 0x48) = arg2;
    F(u8 *, arg0, 0) = D_8007F1DC;
    F(s16, arg0, 0x46) = 0;
    F(s32, arg0, 0x18) = func_80066250(D_8007F1C4);
    func_8003C304(arg0);
    F(s16, arg0, 0x28) = -0x10;
    F(s16, arg0, 0x2A) = 0x46;
    func_8003C370(arg0, 0);
}

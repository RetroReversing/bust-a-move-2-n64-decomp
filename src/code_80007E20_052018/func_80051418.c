#include "common_local_source_201863463824.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_80003B10(void *, s32, s32, u8 *, s32);
s32 func_80066250(u8 *);
extern u8 D_8007C040[];
void func_8000430C(void *, s32, u8 *);
void *func_800356C0(s32);
extern u8 D_800815E0[];
extern u8 D_80081604[];
void func_80051418(void *arg0, s32 arg1) {
    func_80003B10(arg0, 0, 0, D_8007C040, 0);
    F(u8 *, arg0, 0) = D_80081604;
    F(void *, arg0, 0x40) = func_800356C0(arg1);
    F(void *, arg0, 0x44) = func_800356C0(arg1);
    func_8000430C(F(void *, arg0, 0x44), 2, D_800815E0);
    F(s32, arg0, 0x48) = -1;
    F(s16, arg0, 0x4E) = 0;
    F(s16, arg0, 0x50) = 0;
    F(s32, arg0, 0x1C) = arg1;
    func_8000430C(arg0, 0x13, 0);
    func_8000430C(F(void *, arg0, 0x40), 3, 0);
}

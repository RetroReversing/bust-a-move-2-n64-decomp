#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 allocSpriteFromDesc(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 D_8007E100[];
extern u8 D_8007E16C[];
void func_80033EC8(void *arg0, s32 arg1, s32 arg2) {
    initSpriteObject(arg0, 0, 0, D_8007E100, 0);
    F(u8 *, arg0, 0) = D_8007E16C;
    F(s32, arg0, 0x40) = arg1;
    F(s32, arg0, 0x44) = arg2;
    F(s32, arg0, 0x48) = 0xFFFC8000;
    F(s32, arg0, 0x4C) = 0x38000;
    F(s16, arg0, 0x52) = 0;
    F(s16, arg0, 0x54) = 1;
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 allocSpriteFromDesc(u8 *);
extern u8 D_8007C040[];
void setSpriteAnimFrame(void *, s32, u8 *);
void *func_800356C0(s32);
extern u8 D_800815E0[];
extern u8 D_80081604[];
void func_80051418(void *arg0, s32 arg1) {
    initSpriteObject(arg0, 0, 0, D_8007C040, 0);
    F(u8 *, arg0, 0) = D_80081604;
    F(void *, arg0, 0x40) = func_800356C0(arg1);
    F(void *, arg0, 0x44) = func_800356C0(arg1);
    setSpriteAnimFrame(F(void *, arg0, 0x44), 2, D_800815E0);
    F(s32, arg0, 0x48) = -1;
    F(s16, arg0, 0x4E) = 0;
    F(s16, arg0, 0x50) = 0;
    F(s32, arg0, 0x1C) = arg1;
    setSpriteAnimFrame(arg0, 0x13, 0);
    setSpriteAnimFrame(F(void *, arg0, 0x40), 3, 0);
}


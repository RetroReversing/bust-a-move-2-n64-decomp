#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 allocSpriteFromDesc(u8 *);
extern u8 D_8007C040[];
void func_8003C304(void *);
void func_8003C370(void *, s32);
extern u8 D_8007F1C4[];
extern u8 D_8007F1DC[];
void func_8003C268(void *arg0, s32 arg1, s32 arg2) {
    initSpriteObject(arg0, -0x50, 0x41, 0, 0);
    F(s32, arg0, 0x1C) = arg1;
    F(s32, arg0, 0x48) = arg2;
    F(u8 *, arg0, 0) = D_8007F1DC;
    F(s16, arg0, 0x46) = 0;
    F(s32, arg0, 0x18) = allocSpriteFromDesc(D_8007F1C4);
    func_8003C304(arg0);
    F(s16, arg0, 0x28) = -0x10;
    F(s16, arg0, 0x2A) = 0x46;
    func_8003C370(arg0, 0);
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 allocSpriteFromDesc(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 D_80081160[];
void func_8004ED98(void *arg0, s32 arg1) {
    initSpriteObject(arg0, 0, 0, 0, 0);
    F(u8 *, arg0, 0) = D_80081160;
    F(s32, arg0, 0x18) = allocSpriteFromDesc(defaultSpriteDesc);
    F(s32, arg0, 0x1C) = arg1;
}


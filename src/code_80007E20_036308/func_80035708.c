#include "common_local_source_201863463381.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 allocSpriteFromDesc(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 D_8007E570[];
void func_80035708(void *arg0, s32 arg1) {
    initSpriteObject(arg0, 0, 0, 0, 0);
    F(u8 *, arg0, 0) = D_8007E570;
    F(s32, arg0, 0x18) = allocSpriteFromDesc(defaultSpriteDesc);
    F(s32, arg0, 0x1C) = arg1;
}

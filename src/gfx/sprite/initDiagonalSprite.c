#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 createDescSprite(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 D_8007E100[];
extern u8 D_8007E16C[];
/* Initializes a sprite at (x, y) with the default sprite data, a fixed velocity of (-3.5, 3.5) in 16.16 fixed point, and a zeroed state. */ void initDiagonalSprite(void *sprite, s32 x, s32 y) {
    initSpriteObject(sprite, 0, 0, D_8007E100, 0);
    F(u8 *, sprite, 0) = D_8007E16C;
    F(s32, sprite, 0x40) = x;
    F(s32, sprite, 0x44) = y;
    F(s32, sprite, 0x48) = 0xFFFC8000;
    F(s32, sprite, 0x4C) = 0x38000;
    F(s16, sprite, 0x52) = 0;
    F(s16, sprite, 0x54) = 1;
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 createDescSprite(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 spriteVtable[];
/* Initializes a sprite object, points it at the sprite vtable and the default sprite descriptor, and stores its type and parameter. */ void initDefaultSprite(void *sprite, s32 spriteType, s32 spriteParam) {
    initSpriteObject(sprite, 0, 0, 0, 0);
    F(u8 *, sprite, 0) = spriteVtable;
    F(s16, sprite, 0x40) = spriteType;
    F(s32, sprite, 0x18) = createDescSprite(defaultSpriteDesc);
    F(s32, sprite, 0x1C) = spriteParam;
}


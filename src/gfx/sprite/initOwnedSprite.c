#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 createDescSprite(u8 *);
extern u8 defaultSpriteDesc[];
void setSpriteAnimFrame(void *, s32, u8 *);
extern u8 D_80081130[];
extern u8 D_80081138[];
/* Initialises a sprite object with the default descriptor, stores its owner at +0x1C and sets animation frame 0x1B. */ void initOwnedSprite(void *sprite, s32 owner) {
    initSpriteObject(sprite, 0, 0, 0, 0);
    F(u8 *, sprite, 0) = D_80081138;
    F(s32, sprite, 0x18) = createDescSprite(defaultSpriteDesc);
    F(s32, sprite, 0x1C) = owner;
    F(s32, sprite, 0x40) = 0;
    F(s16, sprite, 0x44) = 0;
    setSpriteAnimFrame(sprite, 0x1B, D_80081130);
}


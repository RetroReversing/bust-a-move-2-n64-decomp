#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 createDescSprite(u8 *);
extern u8 defaultSpriteDesc[];
void resetSpriteAnimB(void *);
void setSpriteAnimFrameWithDataB(void *, s32);
extern u8 fixedSpriteDesc[];
extern u8 fixedSpriteVtable[];
/* Initialises a sprite object with the fixed sprite descriptor and vtable, at a fixed position (-0x10, 0x46), storing resource and value in its fields. */ void initFixedSpriteObject(void *obj, s32 resource, s32 value) {
    initSpriteObject(obj, -0x50, 0x41, 0, 0);
    F(s32, obj, 0x1C) = resource;
    F(s32, obj, 0x48) = value;
    F(u8 *, obj, 0) = fixedSpriteVtable;
    F(s16, obj, 0x46) = 0;
    F(s32, obj, 0x18) = createDescSprite(fixedSpriteDesc);
    resetSpriteAnimB(obj);
    F(s16, obj, 0x28) = -0x10;
    F(s16, obj, 0x2A) = 0x46;
    setSpriteAnimFrameWithDataB(obj, 0);
}


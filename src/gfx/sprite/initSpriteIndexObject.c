#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 createDescSprite(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 D_8007F82C[];
/* Sets up a sprite object with the default sprite descriptor and stores the given index in it. */ void initSpriteIndexObject(void *obj, s32 index) {
    initSpriteObject(obj, 0, 0, defaultSpriteDesc, 0);
    F(u8 *, obj, 0) = D_8007F82C;
    F(s32, obj, 0x1C) = index;
    F(s16, obj, 0x44) = 0;
}


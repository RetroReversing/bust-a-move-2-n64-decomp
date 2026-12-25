#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void initSpriteObject(void *, s32, s32, u8 *, s32);
s32 createDescSprite(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 D_80081160[];
/* Resets a sprite object, gives it the default sprite descriptor and stores the stream id. */ void initSpriteObjectDefault(void *obj, s32 streamId) {
    initSpriteObject(obj, 0, 0, 0, 0);
    F(u8 *, obj, 0) = D_80081160;
    F(s32, obj, 0x18) = createDescSprite(defaultSpriteDesc);
    F(s32, obj, 0x1C) = streamId;
}


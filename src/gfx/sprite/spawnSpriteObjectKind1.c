#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void *allocSpriteSlot(void);
void initObjectWithSpritesAlt4(void *, s32, s32);
/* Allocates an object slot and initializes it as a sprite-kind-1 object; returns the object. */ void *spawnSpriteObjectKind1(s32 param, s32 extraParam) {
    void *p = allocSpriteSlot();
    initObjectWithSpritesAlt4(p, param, extraParam);
    return p;
}


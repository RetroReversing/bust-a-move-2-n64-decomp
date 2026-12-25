#include "common_local_source_201863464555.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void *allocSpriteSlot(void);
void initObjectWithSpritesAlt3(void *, s32, s32);
/* Allocates an object slot and initializes it as a sprite-kind-7 object; returns the object. */ void *spawnSpriteObjectKind7(s32 param, s32 extraParam) {
    void *p = allocSpriteSlot();
    initObjectWithSpritesAlt3(p, param, extraParam);
    return p;
}

#include "common_local_source_201863464559.h"

void *allocSpriteSlot();
void initObjectWithSpritesAlt5(void *, s32, s32);
/* Allocates a sprite slot and initialises it as a kind-5 sprite object. Returns the new object. */
void *createSpriteObjectKind5(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initObjectWithSpritesAlt5(obj, param, extraParam);
    return obj;
}

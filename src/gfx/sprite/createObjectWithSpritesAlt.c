#include "common_local_source_201863464553.h"

void *allocSpriteSlot(void);
void initObjectWithSpritesAlt(void *, s32, s32);
/* Allocates a sprite slot and runs the alternate sprite setup on it. Returns the new object. */
void *createObjectWithSpritesAlt(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initObjectWithSpritesAlt(obj, param, extraParam);
    return obj;
}

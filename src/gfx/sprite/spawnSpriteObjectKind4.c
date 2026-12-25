#include "common_local_source_201863464560.h"

void *allocSpriteSlot(void);
void initObjectWithSpritesAlt6(void *, s32, s32);
/* Allocates a sprite slot, initializes it as a kind-4 sprite object at animation frame 10, and returns it. */
void *spawnSpriteObjectKind4(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initObjectWithSpritesAlt6(obj, param, extraParam);
    return obj;
}

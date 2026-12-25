#include "common_local_source_201863464561.h"

void *initSpriteObjectAndSpriteKind5(void *arg0, s32 arg1, s32 arg2);
void *allocSpriteSlot();
/* Allocates a sprite slot and initialises it as a kind-5 sprite object, using the second init variant. Returns the new object. */
void *createSpriteObjectKind5Alt(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initSpriteObjectAndSpriteKind5(obj, param, extraParam);
    return obj;
}

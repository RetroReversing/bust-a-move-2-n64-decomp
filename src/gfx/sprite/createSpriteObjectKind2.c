#include "common_local_source_201863464558.h"

extern void *allocSpriteSlot(void);
extern void initSpriteObjectAndSpriteKind2(void *, s32, s32);
/* Allocates a sprite slot and initialises it as a kind-2 sprite object. Returns the new object. */
void *createSpriteObjectKind2(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initSpriteObjectAndSpriteKind2(obj, param, extraParam);
    return obj;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *allocSpriteSlot();
void initObjectWithSpritesAlt5(void *, s32, s32);
/* Allocates a sprite slot and initialises it as a kind-5 sprite object. Returns the new object. */
void *createSpriteObjectKind5(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initObjectWithSpritesAlt5(obj, param, extraParam);
    return obj;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *allocSpriteSlot();
void initObjectWithSpritesAlt8(void *, s32, s32);
/* Allocates a sprite slot and initialises it as a kind-8 sprite object, using the alternate init. Returns the new object. */
void *createSpriteObjectKind8Alt(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initObjectWithSpritesAlt8(obj, param, extraParam);
    return obj;
}

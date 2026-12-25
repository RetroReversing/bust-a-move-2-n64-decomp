#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *allocSpriteSlot(void);
void initSpriteObjectAndSpriteKind8(void *, s32, s32);
/* Allocates a sprite slot and initialises it as a kind-8 sprite object. Returns the new object. */
void *createSpriteObjectKind8(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initSpriteObjectAndSpriteKind8(obj, param, extraParam);
    return obj;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern void *allocSpriteSlot(void);
extern void initSpriteObjectAndSpriteKind2(void *, s32, s32);
/* Allocates a sprite slot and initialises it as a kind-2 sprite object. Returns the new object. */
void *createSpriteObjectKind2(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initSpriteObjectAndSpriteKind2(obj, param, extraParam);
    return obj;
}

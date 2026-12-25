#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *allocSpriteSlot(void);
void initObjectWithSpritesAlt6(void *, s32, s32);
/* Allocates a sprite slot, initializes it as a kind-4 sprite object at animation frame 10, and returns it. */
void *spawnSpriteObjectKind4(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initObjectWithSpritesAlt6(obj, param, extraParam);
    return obj;
}


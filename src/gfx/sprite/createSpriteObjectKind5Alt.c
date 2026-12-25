#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *initSpriteObjectAndSpriteKind5(void *arg0, s32 arg1, s32 arg2);
void *allocSpriteSlot();
/* Allocates a sprite slot and initialises it as a kind-5 sprite object, using the second init variant. Returns the new object. */
void *createSpriteObjectKind5Alt(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initSpriteObjectAndSpriteKind5(obj, param, extraParam);
    return obj;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *allocSpriteSlot(void);
void initObjectWithSpritesAlt(void *, s32, s32);
/* Allocates a sprite slot and runs the alternate sprite setup on it. Returns the new object. */
void *createObjectWithSpritesAlt(s32 param, s32 extraParam) {
    void *obj = allocSpriteSlot();
    initObjectWithSpritesAlt(obj, param, extraParam);
    return obj;
}

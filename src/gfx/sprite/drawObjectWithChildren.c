#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { u8 pad0[0x40]; struct Obj *child[14]; } Obj;
void drawSpriteRecords(Obj *, s32);
/* Draws an object's own sprite records, then the sprite records of each of its 14 child slots. */ void drawObjectWithChildren(Obj *obj, s32 drawCtx) {
    s32 childIndex;

    drawSpriteRecords(obj, drawCtx);
    for (childIndex = 0; childIndex < 14; childIndex++) {
        drawSpriteRecords(obj->child[childIndex], drawCtx);
    }
}


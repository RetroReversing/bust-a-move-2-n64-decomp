#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 *vt;
    u8 pad4[0x50];
    s16 active;
    u8 pad56[2];
} SpriteObject;

extern SpriteObject *spriteObjectPool;
extern s32 spriteObjectCount;

void func_80043A88(SpriteObject *obj, s16 kind, s32 param);

/* Finds the first unused sprite object in the pool, initializes it, and returns it; NULL when the pool is full. */
SpriteObject *allocSpriteObject(s16 kind, s32 param) {
    s32 i;
    SpriteObject *obj;

    obj = spriteObjectPool;
    for (i = 0; i < spriteObjectCount; i++, obj++) {
        if (obj->active == 0) {
            break;
        }
    }
    if (i < spriteObjectCount) {
        func_80043A88(obj, kind, param);
        return obj;
    }
    return NULL;
}

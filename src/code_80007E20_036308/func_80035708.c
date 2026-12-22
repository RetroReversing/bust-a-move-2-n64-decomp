#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vtable; u8 pad4[0x14]; s32 sprite; s32 dataHandle; } Obj;
extern u8 defaultActorVtable[];
extern u8 defaultSpriteDesc[];
void initSpriteObject(Obj *, s32, s32, u8 *, s32);
s32 allocSpriteFromDesc(u8 *);

/* Initializes an actor that has no position or descriptor of its own: resets the sprite object, sets the default vtable, allocates a sprite from the default descriptor and stores the data handle. */
void func_80035708(Obj *obj, s32 dataHandle) {
    initSpriteObject(obj, 0, 0, 0, 0);
    obj->vtable = defaultActorVtable;
    obj->sprite = allocSpriteFromDesc(defaultSpriteDesc);
    obj->dataHandle = dataHandle;
}

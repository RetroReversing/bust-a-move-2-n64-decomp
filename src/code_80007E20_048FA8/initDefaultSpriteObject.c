#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 a, b, c, d; } V4;
typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { void *vt; u8 p4[0x14]; Sub *x18; s32 x1C; u8 p20[0x30]; V4 x50; } Obj;
void initSpriteObject(Obj *, s32, s32, void *, s32);
Sub *allocSpriteFromDesc(u8 *);
extern u8 defaultSpriteDesc[];
extern u8 defaultSpriteVtable[];
/* Initialises a sprite object with the default sprite descriptor and vtable, storing id and copying params into its 0x50 block. */ void initDefaultSpriteObject(Obj *obj, s32 id, V4 *params) {
    initSpriteObject(obj, 0, 0, 0, 0);
    obj->vt = defaultSpriteVtable;
    obj->x18 = allocSpriteFromDesc(defaultSpriteDesc);
    obj->x1C = id;
    obj->x50 = *params;
    obj->x18->x28 = 1;
}


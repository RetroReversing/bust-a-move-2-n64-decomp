#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } V2;
typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { void *vt; u8 p4[0x14]; Sub *x18; s32 x1C; u8 p20[0x30]; V2 x50; } Obj;
void initSpriteObject(Obj *, s32, s32, void *, s32);
Sub *createDescSprite(u8 *);
void resetSpriteState(Obj *);
extern u8 defaultSpriteDesc[];
extern u8 D_80080118[];
/* Initializes a child sprite with the default sprite desc and vtable, stores its kind and a copy of its position, then runs the follow-up setup resetSpriteState. */ void initChildSprite(Obj *sprite, s32 kind, V2 *pos) {
    initSpriteObject(sprite, 0, 0, 0, 0);
    sprite->vt = D_80080118;
    sprite->x18 = createDescSprite(defaultSpriteDesc);
    sprite->x1C = kind;
    sprite->x50 = *pos;
    resetSpriteState(sprite);
}


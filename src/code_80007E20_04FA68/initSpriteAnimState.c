#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8*v; u8 p[0x14]; s32 x18,x1C; u8 q[0x20]; s32 a[14]; } P;
void initSpriteObject(P*,s32,s32,s32,s32);
s32 createDescSprite(u8*);
s32 allocSpriteObjectDefault(s32);
void setSpriteAnimFrame(P*,s32,u8*);
extern u8 defaultSpriteDesc[],D_80081190[],D_80081198[];

/* Initialises a sprite's animation state: sets its frame table, allocates its sprite descriptor and fills the 14 per-frame values from the given parameter. */
void initSpriteAnimState(P *sprite, s32 param) {
    s32 i;

    initSpriteObject(sprite, 0, 0, 0, 0);
    sprite->v = D_80081198;
    sprite->x18 = createDescSprite(defaultSpriteDesc);
    sprite->x1C = param;
    for (i = 0; i < 14; i++) {
        sprite->a[i] = allocSpriteObjectDefault(param);
    }
    setSpriteAnimFrame(sprite, 0x1D, D_80081190);
}


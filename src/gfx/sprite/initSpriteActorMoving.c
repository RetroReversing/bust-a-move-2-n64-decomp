#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 pad4[0x3C]; s32 x40; s32 x44; } Obj;
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);
extern u8 D_80080950[];
/* Initializes a sprite actor that moves horizontally: left when dirX is negative, right otherwise, and starts on animation frame 0x11. */ void initSpriteActorMoving(Obj *actor, s32 dataHandle, s16 dirX) {
    initSpriteActor(actor, dataHandle);
    actor->vt = D_80080950;
    actor->x40 = 0;
    actor->x44 = dirX < 0 ? -0x40000 : 0x40000;
    setSpriteAnimFrame(actor, 0x11, 0);
}


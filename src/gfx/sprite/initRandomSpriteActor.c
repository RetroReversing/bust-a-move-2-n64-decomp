#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 pad4[0x24]; s16 x; s16 y; u8 pad2C[0x14]; s16 unk40; } Obj;
extern u8 D_800809B0[];
extern u8 D_800809B8[];
s32 nextRandom(void);
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);

/* Initializes a sprite actor for a falling-object effect: picks a random horizontal direction and start x, puts it at a fixed height, and sets its animation to frame 4. */ void initRandomSpriteActor(Obj *actor, s32 arg1) {
    initSpriteActor(actor, arg1);
    actor->vt = D_800809B8;
    actor->unk40 = (nextRandom() & 3) - 2 < 0 ? -1 : 1;
    actor->x = -0x128 - (nextRandom() & 0xF) * 8;
    actor->y = -0x17;
    setSpriteAnimFrame(actor, 4, D_800809B0);
}


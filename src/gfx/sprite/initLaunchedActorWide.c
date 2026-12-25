#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Sub;
typedef struct { void *vt; u8 pad4[0x14]; Sub *unk18; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x14]; s16 unk40; } Obj;
extern u8 D_80080A10[];
extern u8 D_80080A18[];
s32 nextRandom(void);
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);

/* Variant of initLaunchedActor: random horizontal speed is wider and it plays animation 0. */ void initLaunchedActorWide(Obj *actor, s32 spriteSet) {
    initSpriteActor(actor, spriteSet);
    actor->vt = D_80080A18;
    actor->unk40 = (nextRandom() & 3) - 2 < 0 ? -1 : 1;
    actor->unk18->unk4 = 0x800000;
    actor->x = -0x128 - (nextRandom() & 7) * 16;
    actor->y = -0x17;
    setSpriteAnimFrame(actor, 0, D_80080A10);
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s16 unk40; s16 unk42;
} Actor;
s32 setSpriteAnimFrame();
s32 initSpriteActor();
s32 nextRandom();
extern s32 D_80080980[];

/* Sets up an actor to fly out: random left or right direction, random horizontal speed, upward launch speed, and plays animation 15. */ void initLaunchedActor(Actor *actor, s32 spriteSet) {
    initSpriteActor(actor, spriteSet);
    actor->unk0 = D_80080980;
    actor->unk40 = ((nextRandom() & 3) - 2 < 0) ? -1 : 1;
    actor->unk18->unk4 = 0x800000;
    actor->unk28 = -0x128 - (nextRandom() & 7) * 8;
    actor->unk2A = -0x17;
    actor->unk42 = 0;
    setSpriteAnimFrame(actor, 15, 0);
}


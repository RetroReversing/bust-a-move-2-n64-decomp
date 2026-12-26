#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } SpriteInfo;
typedef struct Actor {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; s32 unk1C; char pad20[8]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s32 unk40; struct Actor *unk44; s16 unk48; s16 unk4A;
} Actor;
s32 initSpriteObject();
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 allocMenuScaleObject();
s32 cdStreamUpdate();
Actor *createSpriteChild();
extern s16 D_8007EA00[];
extern s32 D_8007EA80[];
extern s32 D_800EF348;
extern u8 D_800F2BD0[];
extern u8 D_800F3578[];

/* Sets up a sprite actor of the given type: initialises the sprite, allocates its scale object and child sprite, then waits for its stream data to load and applies it. */ void func_800367E8(Actor *actor, s32 typeIndex, s32 keepSpriteFlags) {
    s32 streamHandle;

    initSpriteObject(actor, 0, 0, 0, D_800F3578);
    actor->unk0 = D_8007EA80;
    if (keepSpriteFlags == 0) {
        actor->unk18->unk4 = 0x800040;
    }
    actor->unk28 = D_8007EA00[typeIndex];
    actor->unk2A = -55;
    actor->unk40 = allocMenuScaleObject(D_800F3578 + 0x438, D_800F3578 + 0x4B0);
    while (cdStreamUpdate(actor->unk40, D_800F3578 + 0x438, D_800F3578 + 0x4B0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    actor->unk44 = createSpriteChild(actor->unk1C);
    actor->unk44->unk28 = D_8007EA00[typeIndex];
    actor->unk44->unk2A = -56;
    actor->unk48 = typeIndex;
    streamHandle = cdStreamOpen(D_800F3578 - 0x9A8);
    while (cdStreamTick(streamHandle, D_800F2BD0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(streamHandle);
    freeGameBlockWithPayload(streamHandle);
}


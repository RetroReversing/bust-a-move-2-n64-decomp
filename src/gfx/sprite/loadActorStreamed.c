#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s32 unk40; s16 unk44; s16 unk46;
} Actor;
s32 initSpriteObject();
s32 setSpriteAnimState();
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 allocMenuScaleObject();
s32 cdStreamUpdate();
extern s16 D_8007EC30[];
extern s32 D_8007ECB8[];
extern s32 D_800EF348;
extern u8 D_800F2C18[];
extern u8 D_800F35C0[];

/* Sets up an actor for the given type and streams its resource in from CD, waiting on each read. */
void loadActorStreamed(Actor *actor, s32 typeIndex, s32 keepSpriteFlags) {
    s32 streamHandle;

    initSpriteObject(actor, 0, 0, 0, D_800F35C0);
    actor->unk0 = D_8007ECB8;
    if (keepSpriteFlags == 0) {
        actor->unk18->unk4 = 0x800040;
    }
    actor->unk28 = D_8007EC30[typeIndex];
    actor->unk2A = -15;
    setSpriteAnimState(actor, 1);
    actor->unk40 = allocMenuScaleObject(D_800F35C0 + 0x420, D_800F35C0 + 0x498);
    while (cdStreamUpdate(actor->unk40, D_800F35C0 + 0x420, D_800F35C0 + 0x498) != 0) {
        releaseHandleStub(D_800EF348);
    }
    actor->unk44 = typeIndex;
    actor->unk46 = 0;
    streamHandle = cdStreamOpen(D_800F35C0 - 0x9A8);
    while (cdStreamTick(streamHandle, D_800F2C18) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(streamHandle);
    freeGameBlockWithPayload(streamHandle);
}


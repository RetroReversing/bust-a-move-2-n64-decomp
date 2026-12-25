#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s32 unk40; s16 unk44; s16 unk46;
} Actor;
s32 initSpriteObject();
s32 setActorAnimIndex();
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 allocMenuScaleObject();
s32 cdStreamUpdate();
extern s16 actorStartX[];
extern s32 actorAnimTable[];
extern s32 D_800EF348;
extern u8 streamFileInfo[];
extern u8 actorLoadData[];

/**
 * Rename parameters and locals in loadActorWithStream
 */
void loadActorWithStream(Actor *actor, s32 animIndex, s32 applyFlags) {
    s32 streamHandle;

    initSpriteObject(actor, 0, 0, 0, actorLoadData);
    actor->unk0 = actorAnimTable;
    if (applyFlags == 0) {
        actor->unk18->unk4 = 0x800040;
    }
    actor->unk28 = actorStartX[animIndex];
    actor->unk2A = -15;
    setActorAnimIndex(actor, 1);
    actor->unk40 = allocMenuScaleObject(actorLoadData + 0x468, actorLoadData + 0x4E0);
    while (cdStreamUpdate(actor->unk40, actorLoadData + 0x468, actorLoadData + 0x4E0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    actor->unk44 = animIndex;
    streamHandle = cdStreamOpen(actorLoadData - 0x9A8);
    while (cdStreamTick(streamHandle, streamFileInfo) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(streamHandle);
    freeGameBlockWithPayload(streamHandle);
}


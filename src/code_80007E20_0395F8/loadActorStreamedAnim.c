#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s32 unk40; s16 unk44; s16 unk46;
} Actor;
s32 initSpriteObject();
s32 func_80038BCC();
s32 func_80052CE4();
s32 func_80065E00();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 func_80067770();
s32 cdStreamUpdate();
extern s16 D_8007EF70[];
extern s32 D_8007EFF0[];
extern s32 D_800EF348;
extern u8 D_800F2C78[];
extern u8 D_800F3620[];

/* Sets up an actor for the given type, runs its sprite animation setup and streams its resource in from CD, waiting on each read. */ void loadActorStreamedAnim(Actor *actor, s32 typeIndex, s32 keepSpriteFlags) {
    s32 streamHandle;

    initSpriteObject(actor, 0, 0, 0, D_800F3620);
    actor->unk0 = D_8007EFF0;
    if (keepSpriteFlags == 0) {
        actor->unk18->unk4 = 0x800040;
    }
    actor->unk28 = D_8007EF70[typeIndex];
    actor->unk2A = -15;
    func_80038BCC(actor, 1);
    actor->unk40 = func_80067770(D_800F3620 + 0x210, D_800F3620 + 0x240);
    while (cdStreamUpdate(actor->unk40, D_800F3620 + 0x210, D_800F3620 + 0x240) != 0) {
        func_80052CE4(D_800EF348);
    }
    actor->unk44 = typeIndex;
    streamHandle = cdStreamOpen(D_800F3620 - 0x9A8);
    while (cdStreamTick(streamHandle, D_800F2C78) != 0) {
        func_80052CE4(D_800EF348);
    }
    cdStreamApply(streamHandle);
    func_80065E00(streamHandle);
}


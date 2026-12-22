#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 *unk0; char pad4[0x18]; s32 unk1C; char pad20[0x20];
    s32 unk40; s32 unk44; s16 unk48; s16 unk4A;
} Actor;
s32 initSpriteObject();
s32 setObjState();
s32 createSpriteChild();
s32 setSpriteFacing();
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 allocMenuScaleObject();
s32 cdStreamUpdate();
extern s32 D_8007EB40[];
extern s32 D_800EF348;
extern u8 D_800F2BE8[];
extern u8 D_800F3590[];

/* Sets up an actor, streams its resource in from CD (waiting on each read), stores its kind and variant and starts it. */ /* Sets up an actor, streams its resource in from CD (waiting on each read), stores its two type values and starts it. */ void loadActorStreamedAndStart(Actor *actor, s32 kind, s32 variant) {
    s32 streamHandle;

    initSpriteObject(actor, 0, 0, 0, D_800F3590);
    actor->unk0 = D_8007EB40;
    setObjState(actor, 1);
    actor->unk40 = allocMenuScaleObject(D_800F3590 + 0x408, D_800F3590 + 0x510);
    while (cdStreamUpdate(actor->unk40, D_800F3590 + 0x408, D_800F3590 + 0x510) != 0) {
        releaseHandleStub(D_800EF348);
    }
    actor->unk48 = kind;
    actor->unk4A = variant;
    actor->unk44 = createSpriteChild(actor->unk1C);
    streamHandle = cdStreamOpen(D_800F3590 - 0x9A8);
    while (cdStreamTick(streamHandle, D_800F2BE8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(streamHandle);
    freeGameBlockWithPayload(streamHandle);
    setSpriteFacing(actor);
}


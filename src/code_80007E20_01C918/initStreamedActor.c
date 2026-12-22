#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct StreamSprite {
    char pad0[4];
    s32 flags;
} StreamSprite;

typedef struct StreamedActor {
    void *spriteData;
    char pad4[0x14];
    StreamSprite *sprite;
    char pad1C[0xC];
    s16 x;
    s16 y;
    char pad2C[0x14];
    s32 streamHandle;
    s16 animIndex;
} StreamedActor;

s32 initSpriteObject();
void setSpriteAnimFrameWrapped(StreamedActor *actor, s32 animIndex);
s32 releaseHandleStub();
s32 allocMenuScaleObject();
s32 cdStreamUpdate();
extern s16 D_8007D570[];
extern u8 D_8007D604[];
extern s32 D_800EF348;
extern u8 D_800F31E8[];

/* Sets up an actor from the streamed asset block: sets its sprite, start position and animation, then starts streaming its frame data and waits until it has loaded. */
void initStreamedActor(StreamedActor *actor, s32 animIndex, s32 resetFlags) {
    initSpriteObject(actor, 0, 0, 0, D_800F31E8);
    actor->spriteData = D_8007D604;
    if (resetFlags == 0) {
        actor->sprite->flags = 0x800040;
    }
    {
        actor->x = D_8007D570[animIndex];
        actor->y = -0xF;
        setSpriteAnimFrameWrapped(actor, 0);
        actor->streamHandle = allocMenuScaleObject(D_800F31E8 + 0x5B8, D_800F31E8 + 0x600);
        while (cdStreamUpdate(actor->streamHandle, D_800F31E8 + 0x5B8, D_800F31E8 + 0x600) != 0) {
            releaseHandleStub(D_800EF348);
        }
    }
    actor->animIndex = animIndex;
}

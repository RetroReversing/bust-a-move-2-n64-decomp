#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Handle;
typedef struct { s32 *unk0; char pad4[0x24]; s16 unk28; s16 unk2A; Handle *unk2C; s32 unk30; } Actor;
s32 initSelfLinkedObject();
s32 createIndexedTextObj();
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 func_80065FE0();
Handle *createSpriteFromDesc();
extern s32 friendsMsg[];
extern s32 D_800803A0[];
extern s32 D_800803B8[];
extern s32 D_800EF348;
extern s32 D_800F2678[];

/* Sets up the "you have many friends" actor: its sprite, the message text, then waits
 * for its CD stream to finish loading before marking it ready. */
void initFriendsActor(Actor *actor) {
    s32 stream;

    initSelfLinkedObject(actor);
    actor->unk0 = D_800803B8;
    actor->unk2C = createSpriteFromDesc(D_800803A0);
    actor->unk2C->unk4 = 0;
    actor->unk30 = createIndexedTextObj(-0x60, 0x40, 0, friendsMsg, 0);
    stream = cdStreamOpen(D_800F2678);
    while (cdStreamTick(stream, D_800F2678) != 0) {
        releaseHandleStub(D_800EF348);
    }
    func_80065FE0(stream);
    freeGameBlockWithPayload(stream);
    actor->unk28 = 1;
}

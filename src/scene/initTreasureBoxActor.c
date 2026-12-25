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
s32 cdStreamApply();
Handle *createSpriteFromDesc();
extern s32 treasureBoxMsg[];
extern s32 D_80080280[];
extern s32 D_80080298[];
extern s32 D_800EF348;
extern s32 D_800F2618[];

/* Sets up the treasure box actor: its sprite, the "YOU FOUND THE TREASURE BOX"
 * text, then waits for the box's CD stream to finish loading before marking it ready. */
void initTreasureBoxActor(Actor *actor) {
    s32 stream;

    initSelfLinkedObject(actor);
    actor->unk0 = D_80080298;
    actor->unk2C = createSpriteFromDesc(D_80080280);
    actor->unk2C->unk4 = 0;
    actor->unk30 = createIndexedTextObj(-0x60, 0x40, 0, treasureBoxMsg, 0);
    stream = cdStreamOpen(D_800F2618);
    while (cdStreamTick(stream, D_800F2618) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    actor->unk28 = 1;
}

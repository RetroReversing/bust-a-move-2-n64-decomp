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
extern s32 marriageText[];
extern s32 marriageSpriteDesc[];
extern s32 marriageSceneVTable[];
extern s32 D_800EF348;
extern s32 marriageStreamList[];

/* Sets up the marriage scene: loads its CD stream, creates the sprite and the text, then marks the scene ready. */ void initMarriageScene(Actor *scene) {
    s32 stream;

    initSelfLinkedObject(scene);
    scene->unk0 = marriageSceneVTable;
    scene->unk2C = createSpriteFromDesc(marriageSpriteDesc);
    scene->unk2C->unk4 = 0;
    scene->unk30 = createIndexedTextObj(-0x58, 0x40, 0, marriageText, 0);
    stream = cdStreamOpen(marriageStreamList);
    while (cdStreamTick(stream, marriageStreamList) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    scene->unk28 = 1;
}


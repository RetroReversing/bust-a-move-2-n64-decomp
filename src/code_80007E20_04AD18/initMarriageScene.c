#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Handle;
typedef struct { s32 *unk0; char pad4[0x24]; s16 unk28; s16 unk2A; Handle *unk2C; s32 unk30; } Actor;
s32 func_8003CF50();
s32 createIndexedTextObj();
s32 func_80052CE4();
s32 func_80065E00();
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

    func_8003CF50(scene);
    scene->unk0 = marriageSceneVTable;
    scene->unk2C = createSpriteFromDesc(marriageSpriteDesc);
    scene->unk2C->unk4 = 0;
    scene->unk30 = createIndexedTextObj(-0x58, 0x40, 0, marriageText, 0);
    stream = cdStreamOpen(marriageStreamList);
    while (cdStreamTick(stream, marriageStreamList) != 0) {
        func_80052CE4(D_800EF348);
    }
    cdStreamApply(stream);
    func_80065E00(stream);
    scene->unk28 = 1;
}


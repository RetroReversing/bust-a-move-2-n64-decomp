#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s32 x8; s32 xC; char pad10[0x72]; s16 x82; s32 x84; } Ctx;
typedef struct { char pad0[0x18]; Ctx *x18; char pad1C[0xC]; s32 x28; s32 x2C; s32 x30; s16 x34; } Obj;
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 allocSpriteStreamObject();
s32 resolveStreamTable();
s32 createSpriteGridObject();
s32 createEndingObject();
s32 playAudioCue();
s32 updateSceneLayout();
s32 linkObjects();
s32 stepSceneScreen();
s32 unlinkObjects();
s32 stopAudioPlayer();
s32 destroySceneObject();
s32 destroyStreamedObject();
s32 freeObjectChildList();
extern s32 D_800EF348;
extern u8 D_800F26C0[];
extern u8 D_800F3308[];

/* Streams a scene from the CD, sets up its objects and audio, waits for it to finish, then tears it all down. */ s32 runStreamedScene(Obj *o) {
    s32 stream;

    stream = cdStreamOpen(D_800F26C0);
    while (cdStreamTick(stream, D_800F26C0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    o->x28 = allocSpriteStreamObject(D_800F26C0 + 0xC48);
    while (resolveStreamTable(o->x28, D_800F3308) != 0) {
        releaseHandleStub(D_800EF348);
    }
    o->x2C = createSpriteGridObject(o);
    o->x30 = createEndingObject(o, o->x34);
    playAudioCue(o->x18->x84, 0xB, 2);
    while (updateSceneLayout(o->x2C) == 0) {
    }
    linkObjects(o->x18->x82 == 1 ? o->x18->x8 : o->x18->xC, o->x30);
    while (stepSceneScreen(o->x30) == 0) {
    }
    unlinkObjects(o->x18->x8, o->x30);
    unlinkObjects(o->x18->xC, o->x30);
    stopAudioPlayer(o->x18->x84);
    destroySceneObject(o->x30);
    destroyStreamedObject(o->x2C);
    freeObjectChildList(o->x28);
    return 0;
}


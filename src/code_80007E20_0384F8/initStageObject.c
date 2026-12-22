#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char unk0[0x18]; } Rec;
typedef struct Spr { void *unk0; char pad4[0x14]; struct { s32 unk0, unk4; } *unk18; s32 unk1C; char pad20[0x20]; void *unk40; struct Spr *unk44, *unk48, *unk4C, *unk50, *unk54[4]; s16 unk64; } Obj;
void initSpriteObject(Obj *, s16, s16, s32, void *);
void *allocMenuScaleObject(Rec *, Rec *);
s32 cdStreamUpdate(void *, Rec *, Rec *);
void releaseHandleStub(s32);
Obj *createSpriteChild(s32);
void resetStageObjectSprites(Obj *);
void *cdStreamOpen(void *);
s32 cdStreamTick(void *, void *);
void cdStreamApply(void *);
void freeGameBlockWithPayload(void *);
extern Rec D_800F35D8[];
extern s32 D_8007EDB0[];
extern s32 D_800EF348;
extern s32 D_800F2C30[];
/* Initialises a stage object: sets up its child sprites, waits for its CD stream to finish loading, then closes the stream. */ void initStageObject(Obj *obj, s32 objIndex, s32 isPanel) {
    s32 i;
    void *stream;

    initSpriteObject(obj, 0, 0, 0, D_800F35D8);
    obj->unk0 = D_8007EDB0;
    obj->unk40 = allocMenuScaleObject(&D_800F35D8[39], &D_800F35D8[52]);
    while (cdStreamUpdate(obj->unk40, &D_800F35D8[39], &D_800F35D8[52]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    obj->unk64 = objIndex;
    obj->unk44 = createSpriteChild(obj->unk1C);
    obj->unk48 = createSpriteChild(obj->unk1C);
    obj->unk48->unk18->unk4 = 0x800040;
    obj->unk4C = createSpriteChild(obj->unk1C);
    obj->unk50 = createSpriteChild(obj->unk1C);
    for (i = 0; i < 4; i++) {
        obj->unk54[i] = createSpriteChild(obj->unk1C);
    }
    if (isPanel == 0) {
        obj->unk18->unk4 = 0x800040;
        obj->unk50->unk18->unk4 = 0x800040;
    }
    resetStageObjectSprites(obj);
    stream = cdStreamOpen(D_800F2C30);
    while (cdStreamTick(stream, D_800F2C30) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
}


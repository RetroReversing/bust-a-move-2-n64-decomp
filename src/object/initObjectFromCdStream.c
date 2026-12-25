#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x14]; s16 x14, x16; } Sub;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; Sub *x2C, *x30; s32 x34, x38; } Obj;
void initSelfLinkedObject(Obj *);
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
Sub *createSpriteObjectWithData(u8 *, s16, s16, s16);
s32 updateSpriteStreamLoad(Sub *, u8 *);
s32 allocSpriteCluster(void);
void linkObjects(Obj *, s32);
extern u8 D_8007F610[], D_800F1A60[];
extern s32 D_800EF348;
/* Sets up an object from the CD stream: resets it, waits for the stream to load, then builds its two sub-objects from the loaded data and links them in. */ void initObjectFromCdStream(Obj *obj) {
    s32 stream;

    initSelfLinkedObject(obj);
    obj->vt = D_8007F610;
    stream = cdStreamOpen(D_800F1A60);
    while (cdStreamTick(stream, D_800F1A60) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    obj->x2C = createSpriteObjectWithData(D_800F1A60 + 0x1500, 0, -0x10, 2);
    while (updateSpriteStreamLoad(obj->x2C, D_800F1A60 + 0x1500) != 0);
    obj->x30 = createSpriteObjectWithData(D_800F1A60 + 0x1518, 0, 0x48, 2);
    while (updateSpriteStreamLoad(obj->x30, D_800F1A60 + 0x1518) != 0);
    obj->x30->x14 = 0xA0;
    obj->x30->x16 = 0;
    obj->x38 = allocSpriteCluster();
    linkObjects(obj, obj->x38);
    obj->x28 = 1;
}


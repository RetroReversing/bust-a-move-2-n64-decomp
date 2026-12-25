#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4; } Sub;
typedef struct { void *vt; u8 p4[0x28]; s32 x2C, x30, x34; Sub *x38[2]; s32 x40; } Obj;
void initSelfLinkedObject(Obj *, s32);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);
s32 createSpriteChild(s32);
Sub *createSpriteFromDesc(u8 *);
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
extern u8 D_8007FF40[][0x16], D_8007FF6C[];
extern s32 D_800EF348;

/* Sets up an object with two sprites from the descriptor table, waits for the
   animation load, then streams in its texture data and frees the stream handle. */
void initStreamedObject(Obj *obj, s32 arg1, u8 *animData, u8 *texData) {
    s32 streamHandle, i;

    initSelfLinkedObject(obj, arg1);
    obj->vt = D_8007FF6C;
    obj->x2C = allocSpriteStreamObject(animData);
    while (resolveStreamTable(obj->x2C, animData) != 0) {
        releaseHandleStub(D_800EF348);
    }
    obj->x30 = createSpriteChild(obj->x2C);
    obj->x34 = createSpriteChild(obj->x2C);
    for (i = 0; i < 2; i++) {
        obj->x38[i] = createSpriteFromDesc(D_8007FF40[i]);
        obj->x38[i]->x4 = 0x1000000;
    }
    obj->x40 = 0xFFFF;
    streamHandle = cdStreamOpen(texData);
    while (cdStreamTick(streamHandle, texData) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(streamHandle);
    freeGameBlockWithPayload(streamHandle);
}

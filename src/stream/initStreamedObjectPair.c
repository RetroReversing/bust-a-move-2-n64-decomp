#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 *vt; char pad4[0x28]; s32 x2C; s32 x30; s32 x34[5];
} Obj;
s32 initSelfLinkedObject();
s32 createSpriteChild();
s32 releaseHandleStub();
s32 freeGameBlockWithPayload();
s32 cdStreamTick();
s32 cdStreamOpen();
s32 cdStreamApply();
s32 createTileMap();
s32 updateSpriteStreamLoad();
s32 allocSpriteStreamObject();
s32 resolveStreamTable();
extern s32 D_8007E540[];
extern s32 D_800EF348;
extern u8 D_800F26A8[];
extern u8 D_800F3158[];
extern u8 D_800F3458[];

/**
 * Name object init locals
 */
void initStreamedObjectPair(Obj *obj, s32 arg1) {
    s32 i;
    s32 streamHandle;

    initSelfLinkedObject(obj, arg1);
    obj->vt = D_8007E540;
    obj->x2C = createTileMap(D_800F3158, 0, 0, 2);
    while (updateSpriteStreamLoad(obj->x2C, D_800F3158) != 0) {
        releaseHandleStub(D_800EF348);
    }
    obj->x30 = allocSpriteStreamObject(D_800F3158 + 0x300);
    while (resolveStreamTable(obj->x30, D_800F3458) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (i = 0; i < 5; i++) {
        obj->x34[i] = createSpriteChild(obj->x30);
    }
    streamHandle = cdStreamOpen(D_800F26A8);
    while (cdStreamTick(streamHandle, D_800F26A8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(streamHandle);
    freeGameBlockWithPayload(streamHandle);
}


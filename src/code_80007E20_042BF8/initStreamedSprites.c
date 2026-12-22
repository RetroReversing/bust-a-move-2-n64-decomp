#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char unk0[0x18]; } StreamDesc;
typedef struct { void *vt; char pad4[0x3C]; void *stream40; void *stream44; } Obj;
void initSpriteObject(Obj *, s16, s16, s32, void *);
void *createSpriteObjectWithData(void *, s16, s16, s16);
s32 updateSpriteStreamLoad(void *, void *);
void releaseHandleStub(s32);
extern StreamDesc spriteStreamDescs[];
extern s32 D_8007F9D8[];
extern s32 D_800EF348;

/* Sets up a sprite object whose two sprites are streamed in from the descriptor table: waits for each stream to finish loading before creating its sprite. */
void initStreamedSprites(Obj *obj) {
    initSpriteObject(obj, 0, 0, 0, &spriteStreamDescs[28]);
    obj->vt = D_8007F9D8;
    obj->stream40 = createSpriteObjectWithData(&spriteStreamDescs[0], 0, 8, 1);
    while (updateSpriteStreamLoad(obj->stream40, &spriteStreamDescs[0]) != 0) {
        releaseHandleStub(D_800EF348);
    }
    obj->stream44 = createSpriteObjectWithData(&spriteStreamDescs[1], 0, 8, 1);
    while (updateSpriteStreamLoad(obj->stream44, &spriteStreamDescs[1]) != 0) {
        releaseHandleStub(D_800EF348);
    }
}

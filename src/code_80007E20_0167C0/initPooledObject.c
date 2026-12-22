#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s32 D_800EF348;
extern u32 D_800F3218;

void initSpriteObject(void *, s32, s32, s32, s32);
void *allocSpriteFromParams(s32, s32, s32);
s32 allocSpriteStreamObject(void *);
s32 resolveStreamTable(s32, void *);
void releaseHandleStub(s32);
void resetPooledObjectState(void *);

typedef struct {
    u8 pad0[0x44];
    s32 x44;
    u8 pad48[4];
    s32 x4C;
    u8 pad50[0x14];
    s32 x64;
    void *x68;
    u8 pad6C[2];
    s16 x6E;
    s32 x70;
    u8 pad74[4];
    s16 x78;
} Obj;

/* Initializes obj, waits for a free slot in the pool, then creates its child sprite object. */ void initPooledObject(Obj *obj, s32 kind, s32 variant, s32 mode) {
    void *child;

    initSpriteObject(obj, 0, 0, 0, 0);
    obj->x44 = kind;
    obj->x70 = mode;
    obj->x4C = 0;
    obj->x64 = allocSpriteStreamObject(&D_800F3218);
    while (resolveStreamTable(obj->x64, &D_800F3218) != 0) {
        releaseHandleStub(D_800EF348);
    }
    child = allocSpriteFromParams(obj->x64, kind, variant);
    obj->x68 = child;
    *(s16 *)(*(u8 **)((u8 *)child + 0x18) + 0x28) = 0;
    obj->x6E = variant;
    obj->x78 = 0x1000;
    resetPooledObjectState(obj);
}


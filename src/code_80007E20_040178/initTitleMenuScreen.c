#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 x8;
    u8 padC[0x18];
    s16 x24;
    s16 x26;
} Layer;

typedef struct {
    u8 pad0[4];
    s32 x4;
} Thing;

typedef struct {
    void *vtbl;
    u8 pad4[0x28];
    Layer *x2C;
    Layer *x30[4];
    Thing *x40;
    Thing *x44;
    void *x48;
    void *x4C;
    void *x50;
} Obj;

extern u8 D_80001040[];
extern u8 D_8000105C[];
extern u8 D_80001074[];
extern u8 D_8007F5D0[];
extern s16 D_8007F690[];
extern u8 D_8007F698[];
extern s16 D_800AF1B0;
extern s32 D_800EF348;
extern u8 D_800F2EA0[];
extern u8 D_800F2EB8[];

void *createTextObject(s32, s32, s32, void *);
void initSelfLinkedObject(Obj *, s32);
void releaseHandleStub(s32);
Thing *createSpriteFromDesc(void *);
Layer *allocPositionedSprite(void *, s32, s32, s32);
s32 updateSpriteStreamLoad(Layer *, void *);
Layer *createSpriteObjectWithData(void *, s32, s32, s32);

/* Sets up the title menu screen object: runs the base init, waits for the title sprites to stream in, builds the four-sprite row, and adds the three text lines. */
void initTitleMenuScreen(Obj *obj, s32 initArg) {
    s32 i;
    Thing *t;

    initSelfLinkedObject(obj, initArg);
    obj->vtbl = D_8007F698;
    D_800AF1B0 = 1;
    obj->x2C = createSpriteObjectWithData(D_800F2EB8, 0, -0x2C, 1);
    while (updateSpriteStreamLoad(obj->x2C, D_800F2EB8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (i = 0; i < 4; i++) {
        obj->x30[i] = allocPositionedSprite(D_800F2EA0, 0, D_8007F690[i], 2);
        while (updateSpriteStreamLoad(obj->x30[i], D_800F2EA0) != 0) {
            releaseHandleStub(D_800EF348);
        }
        obj->x30[i]->x24 = 0x1000;
        obj->x30[i]->x26 = 0xFF0;
        obj->x30[i]->x8 = 0;
    }
    t = createSpriteFromDesc(D_8007F5D0);
    obj->x44 = t;
    t->x4 = 0x40000000;
    obj->x48 = createTextObject(-0x60, 0x48, 0, D_80001040);
    obj->x4C = createTextObject(-0x50, 0x58, 0, D_8000105C);
    obj->x50 = createTextObject(-0x2C, 0x14, 0, D_80001074);
}

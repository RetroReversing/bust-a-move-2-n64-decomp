#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x28];
    s16 x28;
} Spr;

typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Child;

typedef struct {
    u8 pad0[8];
    s32 x8;
    u8 padC[0xC];
    u8 r;
    u8 g;
    u8 b;
} Layer;

typedef struct {
    s32 w[18];
} Desc;

typedef struct {
    void *vtbl;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    Layer *x2C;
    Layer *x30;
    Child *x34[16];
} Obj;

typedef struct {
    u8 pad0[0x18];
    s32 x18;
    u8 pad1C[0xC];
    s32 x28;
} Arg;

extern u8 D_80080C40[];
extern s32 D_800EF348;
extern Desc D_800F2FF0[];

void func_8003CF50(Obj *, s32);
Child *func_8004EB50(s32);
void func_80052CE4(s32);
void linkObjects(Obj *, Child *);
s32 updateSpriteStreamLoad(Layer *, Desc *);
Layer *func_80066880(Desc *, s32, s32, s32);

/* Sets up the sprite grid object: runs the base init, creates the two background layers (black), then fills and links 16 child sprites, the first 11 shown and the rest hidden. */
void initSpriteGridObject(Obj *obj, Arg *args) {
    s32 i;
    s32 k;
    Child *child;

    func_8003CF50(obj, args->x18);
    obj->vtbl = D_80080C40;
    obj->x2C = func_80066880(&D_800F2FF0[0], 0, 0, 3);
    while (updateSpriteStreamLoad(obj->x2C, &D_800F2FF0[0]) != 0) {
        func_80052CE4(D_800EF348);
    }
    obj->x2C->x8 = 0;
    obj->x30 = func_80066880(&D_800F2FF0[1], 0, 0x78, 1);
    while (updateSpriteStreamLoad(obj->x30, &D_800F2FF0[1]) != 0) {
        func_80052CE4(D_800EF348);
    }
    obj->x30->x8 = 0x1000000;
    obj->x2C->r = 0;
    obj->x2C->g = 0;
    obj->x2C->b = 0;
    obj->x30->r = 0;
    obj->x30->g = 0;
    obj->x30->b = 0;
    k = args->x28;
    for (i = 0; i < sizeof(obj->x34) / sizeof(obj->x34[0]); i++) {
        child = func_8004EB50(k);
        obj->x34[i] = child;
        if (i < 11) {
            child->spr->x28 = 2;
        } else {
            child->spr->x28 = 0;
        }
        linkObjects(obj, obj->x34[i]);
    }
    obj->x28 = 1;
}

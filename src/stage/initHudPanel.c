#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u16 x, y;
    s16 w, h;
    s16 n;
    u8 a, b;
    s16 c, d, e, f, g;
} SprDef;
typedef struct { s32 x0, x4, x8, xC, x10, x14; s16 x14b; } Spr;
typedef struct {
    void *vt;
    u8 p4[0x3C];
    u8 *x40;
    s32 x44, x48, x4C;
    s16 x50, x52, x54, x56, x58, x5A, x5C, x5E, x60;
} Obj;
void initObjectState(Obj *);
void releaseHandleStub(s32);
s32 noopReturnStub(void);
s32 createSpriteFromDesc(SprDef *);
s32 updateSpriteStreamLoad(u8 *, u8 *);
u8 *createTileMap(u8 *, s32, s32, s32);
extern u8 D_8007CAF0[];
extern s32 D_800EF348;
extern u8 D_800F2F90[];

/* Sets up a HUD panel object: loads its sprite data, creates the panel sprite and two marker sprites, and sets the panel's starting offsets. */
void initHudPanel(Obj *obj, s32 unusedParam) {
    SprDef desc;

    initObjectState(obj);
    obj->vt = D_8007CAF0;
    obj->x40 = createTileMap(D_800F2F90, 0, 0, 5);
    while (updateSpriteStreamLoad(obj->x40, D_800F2F90) != 0) {
        releaseHandleStub(D_800EF348);
    }
    *(s16 *)(obj->x40 + 0x14) = 0;
    *(s16 *)(obj->x40 + 0x16) = 0;
    desc.x = 0xFF82;
    desc.y = 0xFFDA;
    desc.w = 0x100;
    desc.h = 0x38;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    desc.n = 7;
    desc.a = 0;
    desc.b = 0x38;
    desc.c = 0x40;
    desc.d = 0x1F8;
    desc.e = 0;
    desc.f = 0;
    desc.g = 2;
    obj->x44 = createSpriteFromDesc(&desc);
    desc.x = 0xFFF8;
    desc.y = 0xFF78;
    desc.w = 0x10;
    desc.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    desc.n = 5;
    desc.a = 0xC0;
    desc.b = 0x50;
    desc.c = 0x10;
    desc.d = 0x1E1;
    desc.e = 0;
    desc.f = 0;
    desc.g = 1;
    obj->x48 = createSpriteFromDesc(&desc);
    desc.x = 0xFFF8;
    desc.y = 0xFF78;
    desc.w = 0x10;
    desc.h = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    desc.n = 5;
    desc.a = 0xC0;
    desc.b = 0x50;
    desc.c = 0x10;
    desc.d = 0x1E1;
    desc.e = 0;
    desc.f = 0;
    desc.g = 1;
    obj->x4C = createSpriteFromDesc(&desc);
    obj->x50 = -8;
    obj->x52 = -8;
    obj->x54 = -0x88;
    obj->x56 = -0x88;
    obj->x58 = 0;
    obj->x5A = 0;
    obj->x5C = 0x48;
    obj->x5E = 0x5A;
    obj->x60 = 0x104;
}

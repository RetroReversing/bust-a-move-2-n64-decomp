#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 b[0x16];
} Desc;

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x20];
    s16 x28;
} Gfx18;

typedef struct {
    u8 pad0[0x18];
    Gfx18 *x18;
} Child;

typedef struct {
    u8 pad0[8];
    s16 x8;
    s16 xA;
    u8 padC[8];
    s16 x14;
    s16 x16;
    u8 pad18[0x10];
    s16 x28;
} Spr;

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    void *vtbl;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    Spr *spr[0x80];
    Child *child[8];
    s32 x24C[0x80];
    s32 x44C[0x80];
    Vec2 x64C[8];
    Vec2 x68C[8];
} Obj;

extern u8 D_800AE1C0[];
extern Desc D_8007F95C[];

void initSelfLinkedObject(Obj *, s32);
s32 nextRandom(void);
Spr *createSpriteFromDesc(Desc *);
Child *createSpriteChild(s32);
s32 lookupSinTable(s32);
s32 lookupCosTable(s32);

static inline void setX(Spr *s, s16 x) {
    s->x8 = x - 8;
}

/* Sets up a field of 128 sprites scrolling across the screen and 8 child objects that orbit the centre, with random speeds and frames. */ void initStarfieldObj(Obj *obj, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 spriteX;
    s32 spriteXStep;

    initSelfLinkedObject(obj, arg1);
    obj->vtbl = D_800AE1C0;
    spriteXStep = 0x28000;
    spriteX = 0;
    for (i = 0; i < 0x80; i++) {
        obj->spr[i] = createSpriteFromDesc(&D_8007F95C[nextRandom() & 1]);
        obj->spr[i]->x14 = 0x10;
        obj->spr[i]->x16 = 0x1E1;
        setX(obj->spr[i], (spriteX >> 16) + ((nextRandom() & 0xF) - 0xA0));
        spriteX += spriteXStep;
        obj->spr[i]->xA = (nextRandom() & 0xF) - 0xF8;
        obj->x24C[i] = ((nextRandom() & 0x3F) + 0x18) << 10;
        obj->x44C[i] = 0;
        obj->spr[i]->x28 = nextRandom() & 3;
    }
    for (i = 0; i < 8; i++) {
        obj->child[i] = createSpriteChild((i & 4) ? arg2 : arg3);
        obj->child[i]->x18->x28 = 1;
        if (i & 1) {
            obj->child[i]->x18->x4 = 0x800040;
        }
        obj->x64C[i].x = -lookupSinTable(i * 0x200 + 0x80) << 2;
        obj->x64C[i].y = lookupCosTable(i * 0x200 + 0x80) << 2;
        obj->x68C[i].x = ((nextRandom() & 0xF) - 8) << 19;
        obj->x68C[i].y = ((nextRandom() & 0xF) - 8) << 19;
    }
    obj->x28 = 1;
}


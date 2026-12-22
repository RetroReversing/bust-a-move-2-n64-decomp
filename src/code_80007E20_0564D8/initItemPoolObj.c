#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s32 w[10];
} Blk28;

typedef struct {
    s32 w[8];
} Blk20;

typedef struct {
    s32 w[11];
} Item;

typedef struct {
    void *vtbl;
    u8 pad4[0x3C];
    Blk28 a;
    Blk20 b;
    s16 x88;
    u8 pad8A[2];
    Item *items;
    Item *cur;
    s16 x94;
} Obj;

extern s32 D_800AE330;
extern Blk28 D_800AE358;
extern Blk20 D_800AE380;
extern s32 D_800AE3A0;

void initSpriteObject(void *, s32, s32, s32, s32);
void *allocGameMemory(s32);
void initSpriteDescObject(Item *, void *);

/* Sets up an object with its vtable and default state, then allocates and initialises
 * a pool of 64 items and makes the first one the current item. */
void initItemPoolObj(Obj *obj) {
    s16 i;

    initSpriteObject(obj, 0, 0, 0, 0);
    obj->vtbl = &D_800AE330;
    obj->a = D_800AE358;
    obj->b = D_800AE380;
    obj->x88 = 0;
    obj->items = allocGameMemory(0xB00);
    for (i = 0; i < 0x40; i++) {
        initSpriteDescObject(&obj->items[i], &D_800AE3A0);
    }
    obj->x94 = 0;
    obj->cur = obj->items;
}


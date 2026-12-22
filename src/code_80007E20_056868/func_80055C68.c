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
} Blk2C;

typedef struct {
    u8 pad0[0xC];
    s16 h[9];
    u8 pad1E[2];
} Item;

typedef struct {
    void *vtbl;
    u8 pad4[0x3C];
    Blk28 a;
    Blk20 b;
    Blk2C c;
    s16 xB4;
    u8 padB6[2];
    Item *items;
    Item *cur;
    s16 xC0;
} Obj;

extern s32 D_800AE3C0;
extern Blk28 D_800AE3E4;
extern Blk20 D_800AE40C;
extern Blk2C D_800AE42C;

void initSpriteObject(void *, s32, s32, s32, s32);
void *allocGameMemory(s32);
void func_80066C28(Item *);

/* Sets up the item pool object: copies its default tables, allocates 64 item slots and clears each one. */
void func_80055C68(Obj *obj) {
    Item *item;
    s16 remaining;

    initSpriteObject(obj, 0, 0, 0, 0);
    obj->vtbl = &D_800AE3C0;
    obj->a = D_800AE3E4;
    obj->b = D_800AE40C;
    obj->c = D_800AE42C;
    obj->xB4 = 0;
    item = obj->items = allocGameMemory(0x800);
    for (remaining = 0x40; remaining > 0; remaining--) {
        func_80066C28(item);
        item->h[0] = 0;
        item->h[1] = 0;
        item->h[2] = 0;
        item->h[3] = 0;
        item->h[4] = 0;
        item->h[5] = 0;
        item->h[6] = 0;
        item->h[7] = 0;
        item->h[8] = 0;
        item++;
    }
    obj->xC0 = 0;
    obj->cur = obj->items;
}

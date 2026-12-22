#include "common_local_source_201863463905.h"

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

void func_80003B10(void *, s32, s32, s32, s32);
void *func_8005A734(s32);
void func_80066148(Item *, void *);

void func_800558D8(Obj *arg0) {
    s16 i;

    func_80003B10(arg0, 0, 0, 0, 0);
    arg0->vtbl = &D_800AE330;
    arg0->a = D_800AE358;
    arg0->b = D_800AE380;
    arg0->x88 = 0;
    arg0->items = func_8005A734(0xB00);
    for (i = 0; i < 0x40; i++) {
        func_80066148(&arg0->items[i], &D_800AE3A0);
    }
    arg0->x94 = 0;
    arg0->cur = arg0->items;
}

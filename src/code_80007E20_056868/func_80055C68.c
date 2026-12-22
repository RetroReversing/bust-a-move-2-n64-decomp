#include "common_local_source_201863463910.h"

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

void func_80003B10(void *, s32, s32, s32, s32);
void *func_8005A734(s32);
void func_80066C28(Item *);

void func_80055C68(Obj *arg0) {
    Item *it;
    s16 n;

    func_80003B10(arg0, 0, 0, 0, 0);
    arg0->vtbl = &D_800AE3C0;
    arg0->a = D_800AE3E4;
    arg0->b = D_800AE40C;
    arg0->c = D_800AE42C;
    arg0->xB4 = 0;
    it = arg0->items = func_8005A734(0x800);
    for (n = 0x40; n > 0; n--) {
        func_80066C28(it);
        it->h[0] = 0;
        it->h[1] = 0;
        it->h[2] = 0;
        it->h[3] = 0;
        it->h[4] = 0;
        it->h[5] = 0;
        it->h[6] = 0;
        it->h[7] = 0;
        it->h[8] = 0;
        it++;
    }
    arg0->xC0 = 0;
    arg0->cur = arg0->items;
}

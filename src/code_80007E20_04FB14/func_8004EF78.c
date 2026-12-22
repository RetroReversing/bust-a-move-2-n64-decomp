#include "common_local_source_201863463804.h"

typedef struct { u16 x, y; } V;
typedef struct Obj { char pad0[4]; u32 unk4; char pad8[0x20]; u16 unk28; u16 unk2A; char pad2C[0x14]; struct Obj *unk40[14]; } Obj;
void func_80003C84();
void func_8000430C(Obj *, s32, void *);
s32 func_8005CACC(void);

void func_8004EF78(Obj *arg0, s32 arg1) {
    s32 i;
    s32 odd;
    u32 c;
    s32 idx;
    V t;
    u16 x, y;

    func_80003C84(arg0);
    c = arg0->unk4;
    odd = c & 1;
    if (!odd) {
        x = arg0->unk28;
        y = arg0->unk2A;
        t.x = x;
        t.y = y;
        idx = (c >> 1) % 14;
        func_8000430C(arg0->unk40[idx], (func_8005CACC() & 7) + 0x1E, 0);
        arg0->unk40[idx]->unk28 = t.x;
        arg0->unk40[idx]->unk2A = t.y;
    }
    arg0->unk28--;
    arg0->unk2A++;
    if (odd) {
        arg0->unk28--;
        arg0->unk2A++;
    }
    for (i = 0; i < 14; i++) {
        func_80003C84(arg0->unk40[i], arg1);
    }
}

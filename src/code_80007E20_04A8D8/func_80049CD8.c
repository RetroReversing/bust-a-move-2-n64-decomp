#include "common_local_source_201863463707.h"

typedef struct { s32 x0, x4; } Sub;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; Sub *x2C[2]; s32 x34; } Obj;
void func_8003CF50(Obj *);
Sub *func_80066100(u8 *);
s32 func_8004D8E0(s16, s16, s16, u8 *, s32);
s32 func_80065F60(u8 *);
s32 func_80065E6C(s32, u8 *);
void func_80052CE4(s32);
void func_80065FE0(s32);
void func_80065E00(s32);
extern u8 D_800802C0[][0x16], D_800802EC[], D_800011F0[], D_800F2630[];
extern s32 D_800EF348;
void func_80049CD8(Obj *p) {
    s32 h, i;

    func_8003CF50(p);
    p->vt = D_800802EC;
    for (i = 0; i < 2; i++) {
        p->x2C[i] = func_80066100(D_800802C0[i]);
        p->x2C[i]->x4 = 0;
    }
    p->x34 = func_8004D8E0(-0x60, 0x40, 0, D_800011F0, 0);
    h = func_80065F60(D_800F2630);
    while (func_80065E6C(h, D_800F2630) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h);
    func_80065E00(h);
    p->x28 = 1;
}

#include "common_local_source_201863463649.h"

typedef struct { s32 x0, x4; } Sub;
typedef struct { void *vt; u8 p4[0x28]; s32 x2C, x30, x34; Sub *x38[2]; s32 x40; } Obj;
void func_8003CF50(Obj *, s32);
s32 func_80067490(u8 *);
s32 func_80067580(s32, u8 *);
s32 func_800356C0(s32);
Sub *func_80066100(u8 *);
s32 func_80065F60(u8 *);
s32 func_80065E6C(s32, u8 *);
void func_80052CE4(s32);
void func_80065FE0(s32);
void func_80065E00(s32);
extern u8 D_8007FF40[][0x16], D_8007FF6C[];
extern s32 D_800EF348;
void func_80046348(Obj *p, s32 arg1, u8 *anim, u8 *tex) {
    s32 h, i;

    func_8003CF50(p, arg1);
    p->vt = D_8007FF6C;
    p->x2C = func_80067490(anim);
    while (func_80067580(p->x2C, anim) != 0) {
        func_80052CE4(D_800EF348);
    }
    p->x30 = func_800356C0(p->x2C);
    p->x34 = func_800356C0(p->x2C);
    for (i = 0; i < 2; i++) {
        p->x38[i] = func_80066100(D_8007FF40[i]);
        p->x38[i]->x4 = 0x1000000;
    }
    p->x40 = 0xFFFF;
    h = func_80065F60(tex);
    while (func_80065E6C(h, tex) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h);
    func_80065E00(h);
}

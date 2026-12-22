#include "common_local_source_201863463120.h"

typedef struct { u8 p0[0x18]; s32 x18; u8 p1C[0x20]; s32 x3C[20]; s32 x8C; s32 x90; s32 x94; } Obj;
void func_80065BB0(Obj *);
s32 func_80067490(u8 *);
s32 func_80067580(s32, u8 *);
void func_80052CE4(s32);
s32 func_8003C210(s32, s32);
void func_8001ABA8(Obj *);
extern u8 D_800F34D0[];
extern s32 D_800EF348;
void func_8001AAF0(Obj *p, s32 arg1) {
    s32 i;

    func_80065BB0(p);
    p->x18 = arg1;
    p->x8C = func_80067490(D_800F34D0);
    while (func_80067580(p->x8C, D_800F34D0) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (i = 0; i < 20; i++) {
        p->x3C[i] = func_8003C210(p->x8C, arg1);
    }
    p->x94 = 999;
    func_8001ABA8(p);
}

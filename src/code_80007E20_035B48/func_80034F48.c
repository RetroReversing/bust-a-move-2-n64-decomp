#include "common_local_source_201863463374.h"

typedef struct {
    s32 *vt; char pad4[0x28]; s32 x2C; s32 x30; s32 x34[5];
} Obj;
s32 func_8003CF50();
s32 func_800356C0();
s32 func_80052CE4();
s32 func_80065E00();
s32 func_80065E6C();
s32 func_80065F60();
s32 func_80065FE0();
s32 func_80066670();
s32 func_800664F8();
s32 func_80067490();
s32 func_80067580();
extern s32 D_8007E540[];
extern s32 D_800EF348;
extern u8 D_800F26A8[];
extern u8 D_800F3158[];
extern u8 D_800F3458[];

void func_80034F48(Obj *p, s32 arg1) {
    s32 i;
    s32 request;

    func_8003CF50(p, arg1);
    p->vt = D_8007E540;
    p->x2C = func_80066670(D_800F3158, 0, 0, 2);
    while (func_800664F8(p->x2C, D_800F3158) != 0) {
        func_80052CE4(D_800EF348);
    }
    p->x30 = func_80067490(D_800F3158 + 0x300);
    while (func_80067580(p->x30, D_800F3458) != 0) {
        func_80052CE4(D_800EF348);
    }
    for (i = 0; i < 5; i++) {
        p->x34[i] = func_800356C0(p->x30);
    }
    request = func_80065F60(D_800F26A8);
    while (func_80065E6C(request, D_800F26A8) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
}

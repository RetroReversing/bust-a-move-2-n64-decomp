#include "common_local_source_201863463700.h"

typedef struct { char pad0[8]; s32 x8; s32 xC; char pad10[0x72]; s16 x82; s32 x84; } Ctx;
typedef struct { char pad0[0x18]; Ctx *x18; char pad1C[0xC]; s32 x28; s32 x2C; s32 x30; s16 x34; } Obj;
s32 func_80052CE4();
s32 func_80065E00();
s32 func_80065E6C();
s32 func_80065F60();
s32 func_80065FE0();
s32 func_80067490();
s32 func_80067580();
s32 func_8004DAF0();
s32 func_8004E060();
s32 func_80068218();
s32 func_8004DF3C();
s32 func_80065BC0();
s32 func_8004E9CC();
s32 func_80065C38();
s32 func_800683CC();
s32 func_8004E26C();
s32 func_8004DCD4();
s32 func_8006750C();
extern s32 D_800EF348;
extern u8 D_800F26C0[];
extern u8 D_800F3308[];

s32 func_80049780(Obj *o) {
    s32 request;

    request = func_80065F60(D_800F26C0);
    while (func_80065E6C(request, D_800F26C0) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
    o->x28 = func_80067490(D_800F26C0 + 0xC48);
    while (func_80067580(o->x28, D_800F3308) != 0) {
        func_80052CE4(D_800EF348);
    }
    o->x2C = func_8004DAF0(o);
    o->x30 = func_8004E060(o, o->x34);
    func_80068218(o->x18->x84, 0xB, 2);
    while (func_8004DF3C(o->x2C) == 0) {
    }
    func_80065BC0(o->x18->x82 == 1 ? o->x18->x8 : o->x18->xC, o->x30);
    while (func_8004E9CC(o->x30) == 0) {
    }
    func_80065C38(o->x18->x8, o->x30);
    func_80065C38(o->x18->xC, o->x30);
    func_800683CC(o->x18->x84);
    func_8004E26C(o->x30);
    func_8004DCD4(o->x2C);
    func_8006750C(o->x28);
    return 0;
}

#include "common_local_source_201863463856.h"

typedef struct { char pad0[0x1C]; s32 unk1C[4]; s32 unk2C; } Ctx;
typedef struct { char pad0[0x2C]; void *unk2C[2]; void *unk34[2]; void *unk3C; char pad40[0xC]; void *unk4C; void *unk50; char unk54[4]; } Obj;
void func_80003D94(void *, Ctx *);
void func_8005FFF4(void *, s32, s32);
void func_8006617C(void *, s32, s32);
void func_800667D0(void *, s32, s32);
void func_80053184(Obj *arg0, Ctx *arg1) {
    s32 i;
    s32 val;
    s32 idx;


    func_80003D94(arg0->unk4C, arg1);
    func_80003D94(arg0->unk50, arg1);
    val = arg1->unk1C[arg1->unk2C];
    idx = arg1->unk2C;
    func_8005FFF4(arg0->unk54, val, 0);
    for (i = 0; i < 2; i++) {
        func_8006617C(arg0->unk2C[i], val, idx);
        func_8006617C(arg0->unk34[i], val, idx);
    }
    func_800667D0(arg0->unk3C, val, idx);
}

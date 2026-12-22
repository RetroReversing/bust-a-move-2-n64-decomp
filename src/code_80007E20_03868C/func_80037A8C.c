#include "common_local_source_201863463439.h"

typedef struct { char pad0[0x28]; s16 x, y; char pad2C[8]; s16 unk34; } Spr;
typedef struct { char pad0[0x28]; s16 x, y; char pad2C[0x18]; Spr *unk44, *unk48, *unk4C, *unk50; Spr *unk54[4]; s16 unk64, unk66, unk68, unk6A; } Obj;
#define SET(p, a, b) { (p)->x = (a); (p)->y = (b); }
extern s16 D_8007ECF0[];
void func_800381FC(Obj *, s32);
void func_80037A8C(Obj *arg0) {
    s32 i;

    SET(arg0, D_8007ECF0[arg0->unk64], -0x10);
    SET(arg0->unk44, D_8007ECF0[arg0->unk64], -0x10);
    SET(arg0->unk48, D_8007ECF0[arg0->unk64], -0x38);
    SET(arg0->unk4C, D_8007ECF0[arg0->unk64], -0x10);
    arg0->unk68 = 0x10;
    arg0->unk6A = -1;
    func_800381FC(arg0, 1);
    arg0->unk48->unk34 = 0;
    arg0->unk4C->unk34 = 0;
    arg0->unk50->unk34 = 0;
    for (i = 0; i < 4; i++) {
        arg0->unk54[i]->unk34 = 0;
    }
}

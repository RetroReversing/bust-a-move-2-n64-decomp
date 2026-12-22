#include "common_local_source_201863463566.h"

typedef struct { char unk0[0x18]; } Rec;
typedef struct { void *unk0; char pad4[0x3C]; void *unk40; void *unk44; } Obj;
void func_80003B10(Obj *, s16, s16, s32, void *);
void *func_80066880(void *, s16, s16, s16);
s32 func_800664F8(void *, void *);
void func_80052CE4(s32);
extern Rec D_800F2F18[];
extern s32 D_8007F9D8[];
extern s32 D_800EF348;
void func_80041FF8(Obj *arg0) {
    func_80003B10(arg0, 0, 0, 0, &D_800F2F18[28]);
    arg0->unk0 = D_8007F9D8;
    arg0->unk40 = func_80066880(&D_800F2F18[0], 0, 8, 1);
    while (func_800664F8(arg0->unk40, &D_800F2F18[0]) != 0) {
        func_80052CE4(D_800EF348);
    }
    arg0->unk44 = func_80066880(&D_800F2F18[1], 0, 8, 1);
    while (func_800664F8(arg0->unk44, &D_800F2F18[1]) != 0) {
        func_80052CE4(D_800EF348);
    }
}

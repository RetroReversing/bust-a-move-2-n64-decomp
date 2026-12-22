#include "common_local_source_201863463438.h"

typedef struct { char unk0[0x18]; } Rec;
typedef struct Spr { void *unk0; char pad4[0x14]; struct { s32 unk0, unk4; } *unk18; s32 unk1C; char pad20[0x20]; void *unk40; struct Spr *unk44, *unk48, *unk4C, *unk50, *unk54[4]; s16 unk64; } Obj;
void func_80003B10(Obj *, s16, s16, s32, void *);
void *func_80067770(Rec *, Rec *);
s32 func_80067878(void *, Rec *, Rec *);
void func_80052CE4(s32);
Obj *func_800356C0(s32);
void func_80037A8C(Obj *);
void *func_80065F60(void *);
s32 func_80065E6C(void *, void *);
void func_80065FE0(void *);
void func_80065E00(void *);
extern Rec D_800F35D8[];
extern s32 D_8007EDB0[];
extern s32 D_800EF348;
extern s32 D_800F2C30[];
void func_800378F8(Obj *arg0, s32 arg1, s32 arg2) {
    s32 i;
    void *h;

    func_80003B10(arg0, 0, 0, 0, D_800F35D8);
    arg0->unk0 = D_8007EDB0;
    arg0->unk40 = func_80067770(&D_800F35D8[39], &D_800F35D8[52]);
    while (func_80067878(arg0->unk40, &D_800F35D8[39], &D_800F35D8[52]) != 0) {
        func_80052CE4(D_800EF348);
    }
    arg0->unk64 = arg1;
    arg0->unk44 = func_800356C0(arg0->unk1C);
    arg0->unk48 = func_800356C0(arg0->unk1C);
    arg0->unk48->unk18->unk4 = 0x800040;
    arg0->unk4C = func_800356C0(arg0->unk1C);
    arg0->unk50 = func_800356C0(arg0->unk1C);
    for (i = 0; i < 4; i++) {
        arg0->unk54[i] = func_800356C0(arg0->unk1C);
    }
    if (arg2 == 0) {
        arg0->unk18->unk4 = 0x800040;
        arg0->unk50->unk18->unk4 = 0x800040;
    }
    func_80037A8C(arg0);
    h = func_80065F60(D_800F2C30);
    while (func_80065E6C(h, D_800F2C30) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h);
    func_80065E00(h);
}

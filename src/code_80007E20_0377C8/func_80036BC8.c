#include "common_local_source_201863463419.h"

typedef struct {
    s32 *unk0; char pad4[0x18]; s32 unk1C; char pad20[0x20];
    s32 unk40; s32 unk44; s16 unk48; s16 unk4A;
} Actor;
s32 func_80003B10();
s32 func_800370E0();
s32 func_800356C0();
s32 func_80036D00();
s32 func_80052CE4();
s32 func_80065E00();
s32 func_80065E6C();
s32 func_80065F60();
s32 func_80065FE0();
s32 func_80067770();
s32 func_80067878();
extern s32 D_8007EB40[];
extern s32 D_800EF348;
extern u8 D_800F2BE8[];
extern u8 D_800F3590[];

void func_80036BC8(Actor *arg0, s32 arg1, s32 arg2) {
    s32 request;

    func_80003B10(arg0, 0, 0, 0, D_800F3590);
    arg0->unk0 = D_8007EB40;
    func_800370E0(arg0, 1);
    arg0->unk40 = func_80067770(D_800F3590 + 0x408, D_800F3590 + 0x510);
    while (func_80067878(arg0->unk40, D_800F3590 + 0x408, D_800F3590 + 0x510) != 0) {
        func_80052CE4(D_800EF348);
    }
    arg0->unk48 = arg1;
    arg0->unk4A = arg2;
    arg0->unk44 = func_800356C0(arg0->unk1C);
    request = func_80065F60(D_800F3590 - 0x9A8);
    while (func_80065E6C(request, D_800F2BE8) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
    func_80036D00(arg0);
}

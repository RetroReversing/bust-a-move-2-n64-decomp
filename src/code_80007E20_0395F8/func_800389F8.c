#include "common_local_source_201863463457.h"

typedef struct { s32 unk0; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s32 unk40; s16 unk44; s16 unk46;
} Actor;
s32 func_80003B10();
s32 func_80038BCC();
s32 func_80052CE4();
s32 func_80065E00();
s32 func_80065E6C();
s32 func_80065F60();
s32 func_80065FE0();
s32 func_80067770();
s32 func_80067878();
extern s16 D_8007EF70[];
extern s32 D_8007EFF0[];
extern s32 D_800EF348;
extern u8 D_800F2C78[];
extern u8 D_800F3620[];

void func_800389F8(Actor *arg0, s32 arg1, s32 arg2) {
    s32 request;

    func_80003B10(arg0, 0, 0, 0, D_800F3620);
    arg0->unk0 = D_8007EFF0;
    if (arg2 == 0) {
        arg0->unk18->unk4 = 0x800040;
    }
    arg0->unk28 = D_8007EF70[arg1];
    arg0->unk2A = -15;
    func_80038BCC(arg0, 1);
    arg0->unk40 = func_80067770(D_800F3620 + 0x210, D_800F3620 + 0x240);
    while (func_80067878(arg0->unk40, D_800F3620 + 0x210, D_800F3620 + 0x240) != 0) {
        func_80052CE4(D_800EF348);
    }
    arg0->unk44 = arg1;
    request = func_80065F60(D_800F3620 - 0x9A8);
    while (func_80065E6C(request, D_800F2C78) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
}

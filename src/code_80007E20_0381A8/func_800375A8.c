#include "common_local_source_201863463432.h"

typedef struct { s32 unk0; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s32 unk40; s16 unk44; s16 unk46;
} Actor;
s32 func_80003B10();
s32 func_8003781C();
s32 func_80052CE4();
s32 func_80065E00();
s32 func_80065E6C();
s32 func_80065F60();
s32 func_80065FE0();
s32 func_80067770();
s32 func_80067878();
extern s16 D_8007EC30[];
extern s32 D_8007ECB8[];
extern s32 D_800EF348;
extern u8 D_800F2C18[];
extern u8 D_800F35C0[];

void func_800375A8(Actor *arg0, s32 arg1, s32 arg2) {
    s32 request;

    func_80003B10(arg0, 0, 0, 0, D_800F35C0);
    arg0->unk0 = D_8007ECB8;
    if (arg2 == 0) {
        arg0->unk18->unk4 = 0x800040;
    }
    arg0->unk28 = D_8007EC30[arg1];
    arg0->unk2A = -15;
    func_8003781C(arg0, 1);
    arg0->unk40 = func_80067770(D_800F35C0 + 0x420, D_800F35C0 + 0x498);
    while (func_80067878(arg0->unk40, D_800F35C0 + 0x420, D_800F35C0 + 0x498) != 0) {
        func_80052CE4(D_800EF348);
    }
    arg0->unk44 = arg1;
    arg0->unk46 = 0;
    request = func_80065F60(D_800F35C0 - 0x9A8);
    while (func_80065E6C(request, D_800F2C18) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(request);
    func_80065E00(request);
}

#include "common_local_source_201863463627.h"

typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct { char pad0[0x14]; s16 unk14; s16 unk16; } Offset;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; s16 unk44; s16 unk46; s16 unk48;
} Actor;
s32 func_8000430C();
s32 func_8003CFF0();
s32 func_8005AD70();
s32 func_800619E4();
s32 func_80068218();

s32 func_80045330(Actor *arg0, s32 arg1) {
    u8 sp10[8];
    Actor *left;
    Actor *right;

    arg0->unk4 = 0;
    func_800619E4();
    arg0->unk28 = 1;
    left = arg0->unk30;
    right = arg0->unk34;
    if (arg1 == 1) {
        left->unk28 = -0x152;
        left->unk2A = -0x28;
        left->unk18->unk4 = 0x40;
        right->unk28 = 0x6c;
        right->unk2A = -0x28;
        right->unk18->unk4 = 0x40;
        arg0->unk48 = arg1;
        func_8000430C(left, 0, 0);
    } else {
        left->unk28 = 0x52;
        left->unk2A = -0x28;
        left->unk18->unk4 = 0x800040;
        right->unk28 = -0x16c;
        right->unk2A = -0x28;
        right->unk18->unk4 = 0x800040;
        arg0->unk48 = -1;
        func_8000430C(left, 2, 0);
    }
    func_80068218(arg0->unk18->unk84, 4, 1);
    do {
        func_8005AD70(1, 0, sp10);
    } while (!(sp10[0] & 0x80));
    while (arg0->unk28 != 0) {
        func_8003CFF0(arg0);
    }
    return 0;
}

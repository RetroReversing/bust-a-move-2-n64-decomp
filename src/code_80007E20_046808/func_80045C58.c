#include "common_local_source_201863463640.h"

typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct { char pad0[0x14]; s16 unk14; s16 unk16; } Offset;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; Offset *unk44; s16 unk48;
} Actor;
s32 func_80003C84();
s32 func_8000430C();

void func_80045C58(Actor *arg0, s32 arg1) {
    Actor *left = arg0->unk30;
    Actor *right = arg0->unk34;
    s32 time = ++arg0->unk4;

    switch (arg0->unk28) {
    case 1:
        if (time < 0x37) {
            left->unk28 += arg0->unk48 * 3;
            left->unk2A += 0;
        }
        if (time >= 0x32) {
            func_8000430C(right, 1, 0);
            arg0->unk28 = 2;
        }
        break;
    case 2:
        if (time < 0x37) {
            left->unk28 += arg0->unk48 * 3;
            left->unk2A += 0;
        }
        if (time < 0x72) {
            right->unk28 -= arg0->unk48 * 3;
            right->unk2A += 0;
        }
        if (*(s16 *) &left->unk34 == 0) {
            arg0->unk28 = 0;
        }
        break;
    }
    func_80003C84(left, arg1);
    func_80003C84(right, arg1);
    if (time % 6 == 0) {
        arg0->unk44->unk14 += 1;
        arg0->unk44->unk16 += 0;
    }
}

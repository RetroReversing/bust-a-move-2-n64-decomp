#include "common.h"

/* identical to func_8001BD18 (matched), with its names changed by decompdecomp */
typedef struct { char pad0[4]; s32 unk4; } Sprite;
typedef struct { void *unk0; char pad4[0x14]; Sprite *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14]; s32 unk40; s16 unk44; } Actor;
s32 func_80003B10();
s32 func_8001C0F0();
s32 func_80052CE4();
s32 func_80067770();
s32 func_80067878();
extern s16 D_8007D630[];
extern char D_8007D6C4[];
extern s32 D_800EF348;
extern char D_800F3200[];

void func_8001BF48(Actor *arg0, s32 arg1, s32 arg2) {
    func_80003B10(arg0, 0, 0, 0, D_800F3200);
    arg0->unk0 = D_8007D6C4;
    if (arg2 == 0) {
        arg0->unk18->unk4 = 0x800040;
    }
    {
        arg0->unk28 = D_8007D630[arg1];
        arg0->unk2A = -0xF;
        func_8001C0F0(arg0, 0);
        arg0->unk40 = func_80067770(D_800F3200 + 0x5B8, D_800F3200 + 0x600);
        while (func_80067878(arg0->unk40, D_800F3200 + 0x5B8, D_800F3200 + 0x600) != 0) {
            func_80052CE4(D_800EF348);
        }
    }
    arg0->unk44 = arg1;
}

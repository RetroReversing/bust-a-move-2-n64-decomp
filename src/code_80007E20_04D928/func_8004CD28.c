#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s16 unk40; s16 unk42;
} Actor;
s32 setSpriteAnimFrame();
s32 func_80035708();
s32 nextRandom();
extern s32 D_80080AD8[];

void func_8004CD28(Actor *arg0, s32 arg1) {
    func_80035708(arg0, arg1);
    arg0->unk0 = D_80080AD8;
    arg0->unk40 = ((nextRandom() & 3) - 2 < 0) ? -1 : 1;
    arg0->unk18->unk4 = 0x800000;
    arg0->unk28 = -0x128 - (nextRandom() & 7) * 8;
    arg0->unk2A = -0x17;
    arg0->unk42 = 0;
    setSpriteAnimFrame(arg0, 12, 0);
}


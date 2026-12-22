#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Sub;
typedef struct { void *vt; u8 pad4[0x14]; Sub *unk18; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x14]; s16 unk40; } Obj;
extern u8 D_80080A10[];
extern u8 D_80080A18[];
s32 nextRandom(void);
void func_80035708(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);

void func_8004C558(Obj *arg0, s32 arg1) {
    func_80035708(arg0, arg1);
    arg0->vt = D_80080A18;
    arg0->unk40 = (nextRandom() & 3) - 2 < 0 ? -1 : 1;
    arg0->unk18->unk4 = 0x800000;
    arg0->x = -0x128 - (nextRandom() & 7) * 16;
    arg0->y = -0x17;
    setSpriteAnimFrame(arg0, 0, D_80080A10);
}


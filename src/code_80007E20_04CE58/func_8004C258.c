#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 pad4[0x24]; s16 x; s16 y; u8 pad2C[0x14]; s16 unk40; } Obj;
extern u8 D_800809B0[];
extern u8 D_800809B8[];
s32 nextRandom(void);
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);

void func_8004C258(Obj *arg0, s32 arg1) {
    initSpriteActor(arg0, arg1);
    arg0->vt = D_800809B8;
    arg0->unk40 = (nextRandom() & 3) - 2 < 0 ? -1 : 1;
    arg0->x = -0x128 - (nextRandom() & 0xF) * 8;
    arg0->y = -0x17;
    setSpriteAnimFrame(arg0, 4, D_800809B0);
}


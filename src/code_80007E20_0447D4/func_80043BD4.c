#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x54]; s16 unk54; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
extern u8 D_8007FC00[];
extern s16 D_8007FC06[];
void func_80043BD4(Obj *arg0) {
    setSpriteAnimFrame(arg0, D_8007FC06[arg0->unk54], D_8007FC00);
}


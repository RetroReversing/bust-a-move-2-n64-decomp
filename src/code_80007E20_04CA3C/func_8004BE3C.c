#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 pad4[0x3C]; s32 x40; s32 x44; } Obj;
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);
extern u8 D_80080950[];
void func_8004BE3C(Obj *arg0, s32 arg1, s16 arg2) {
    initSpriteActor(arg0, arg1);
    arg0->vt = D_80080950;
    arg0->x40 = 0;
    arg0->x44 = arg2 < 0 ? -0x40000 : 0x40000;
    setSpriteAnimFrame(arg0, 0x11, 0);
}


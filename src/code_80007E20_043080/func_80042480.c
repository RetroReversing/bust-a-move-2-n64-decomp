#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x40]; s16 unk40; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
extern void *D_8007FA18[][2];
void func_80042480(Obj *arg0, s32 arg1) {
    setSpriteAnimFrame(arg0, arg0->unk40 + arg1 * 3, D_8007FA18[arg0->unk40][arg1]);
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x3C]; s16 unk44; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
extern void *D_8007F800[];
void setSpriteAnimStep(Obj *arg0, s32 arg1) {
    setSpriteAnimFrame(arg0, arg1, D_8007F800[arg1]);
    arg0->unk4 = 0;
    if (arg1 == 2) {
        arg0->unk44 = 1;
    } else {
        arg0->unk44 = 0;
    }
}


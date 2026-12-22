#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007EB78[];
extern s16 D_8007EBD0[];
extern s32 *D_8007EBA0[];

void func_800374C8(void *arg0, s32 arg1) {
    s32 index;

    if (arg1 == 10) {
        setSpriteAnimFrame(arg0, 0, D_8007EB78);
    } else {
        index = D_8007EBD0[arg1];
        setSpriteAnimFrame(arg0, index, D_8007EBA0[index]);
    }
    *(s16 *) ((u8 *) arg0 + 0x46) = arg1;
}


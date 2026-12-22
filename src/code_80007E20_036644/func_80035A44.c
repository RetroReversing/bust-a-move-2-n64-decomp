#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007E5A8[];
extern s16 D_8007E600[];
extern s32 *D_8007E5D8[];

void func_80035A44(void *arg0, s32 arg1) {
    s32 index;

    if (arg1 == 10) {
        setSpriteAnimFrame(arg0, 0, D_8007E5A8);
    } else {
        index = D_8007E600[arg1];
        setSpriteAnimFrame(arg0, index, D_8007E5D8[index]);
    }
    *(s16 *) ((u8 *) arg0 + 0x46) = arg1;
}


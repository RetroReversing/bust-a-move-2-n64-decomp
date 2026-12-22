#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setSpriteAnimFrame();
extern s32 D_8007E7F0[];
extern s16 D_8007E834[];
extern s32 *D_8007E818[];

void func_8003621C(void *arg0, s32 arg1) {
    s32 index;

    if (arg1 == 10) {
        setSpriteAnimFrame(arg0, 0, D_8007E7F0);
    } else {
        index = D_8007E834[arg1];
        setSpriteAnimFrame(arg0, index, D_8007E818[index]);
    }
}


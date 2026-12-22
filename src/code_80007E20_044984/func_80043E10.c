#include "common_local_source_201863463592.h"

s32 setSpriteAnimFrame();
extern s16 D_8007FC40[];

void func_80043E10(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        setSpriteAnimFrame(arg0, D_8007FC40[arg1], 0);
    }
}

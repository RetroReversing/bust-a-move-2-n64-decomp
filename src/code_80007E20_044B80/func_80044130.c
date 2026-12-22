#include "common_local_source_201863463601.h"

s32 setSpriteAnimFrame();
extern s16 D_8007FD00[];

void func_80044130(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        setSpriteAnimFrame(arg0, D_8007FD00[arg1], 0);
    }
}

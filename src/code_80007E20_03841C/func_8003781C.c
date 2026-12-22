#include "common_local_source_201863463436.h"

s32 setSpriteAnimFrame();
extern s32 D_8007EC38[];
extern s16 D_8007EC80[];
extern s32 *D_8007EC60[];

void func_8003781C(void *arg0, s32 arg1) {
    s32 index;

    if (arg1 == 10) {
        setSpriteAnimFrame(arg0, 0, D_8007EC38);
    } else {
        index = D_8007EC80[arg1];
        setSpriteAnimFrame(arg0, index, D_8007EC60[index]);
    }
    *(s16 *) ((u8 *) arg0 + 0x48) = arg1;
}

#include "common_local_source_201863463140.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void setSpriteAnimFrame(void *, s32, s32);
extern s32 D_8007D5A0[];
void func_8001BEA4(void *arg0, s32 arg1) {
    if (arg1 == 0xA) {
        arg1 = 0;
    }
    setSpriteAnimFrame(arg0, arg1, D_8007D5A0[arg1]);
}

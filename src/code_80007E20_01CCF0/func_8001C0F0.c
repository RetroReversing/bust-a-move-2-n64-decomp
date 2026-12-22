#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void setSpriteAnimFrame(void *, s32, s32);
extern s32 D_8007D660[];
void func_8001C0F0(void *arg0, s32 arg1) {
    if (arg1 == 0xA) {
        arg1 = 0;
    }
    setSpriteAnimFrame(arg0, arg1, D_8007D660[arg1]);
}


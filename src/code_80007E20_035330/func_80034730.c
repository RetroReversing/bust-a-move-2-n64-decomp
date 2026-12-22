#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern void updateBall(void *, s32);
extern s16 D_8007BA9A;

void func_80034730(void *arg0, s32 arg1) {
    if (D_8007BA9A == 0) {
        if ((*(s32 *)((u8 *)arg0 + 0x68) & 0x100) && (*(s16 *)((u8 *)arg0 + 0x34) == 0)) {
            (*(void (**)(void *, s32))(*(u8 **)arg0 + 0x24))(arg0, 0);
        }
        updateBall(arg0, arg1);
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s16 D_8007BA9A;
extern s16 D_8007FC40;
void setSpriteAnimFrame(u8 *, s16, s32);
void func_800347B0(void *, s32);

void func_80043E48(u8 *arg0, s32 arg1) {
    if (D_8007BA9A == 0) {
        if (*(s32 *)(arg0 + 0x68) & 0x100) {
            if (*(s16 *)(arg0 + 0x34) == 0) {
                setSpriteAnimFrame(arg0, D_8007FC40, 0);
            }
        }
        func_800347B0(arg0, arg1);
    }
}


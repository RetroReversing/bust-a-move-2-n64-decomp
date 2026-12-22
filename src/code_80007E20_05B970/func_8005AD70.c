#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void func_800659C0(void);
void func_800659E0(void);
s32 func_80065834(s32 *, s32);
extern s32 D_800F62D0;

void func_8005AD70(s32 arg0, s32 *arg1, s16 *arg2) {
    s32 var_a1;

    switch (arg0) {
    case 1:
        *(u8 *)arg2 = 0x80;
        return;
    case 2:
        D_800F62D0 = *arg1;
        return;
    case 3:
        var_a1 = 0;
        if (arg2 != NULL) {
            var_a1 = *arg2;
        }
        func_80065834(arg1, var_a1);
        return;
    case 8:
        func_800659C0();
        return;
    case 9:
        func_800659E0();
        return;
    default:
        return;
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 initSpriteActor();
extern char D_80080A70[];

void func_8004C96C(char *arg0, s32 arg1, s32 arg2) {
    initSpriteActor();
    *(char **)(arg0 + 0) = D_80080A70;
    *(s16 *)(arg0 + 0x40) = ((s32)(arg2 << 16) < 0) ? -2 : 2;
    if (*(s16 *)(arg0 + 0x40) > 0) {
        *(s32 *)(*(char **)(arg0 + 0x18) + 4) = 0x800000;
    }
}


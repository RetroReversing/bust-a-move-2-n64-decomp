#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { u8 pad0[0x40]; struct Obj *child[14]; } Obj;
void func_80003D94(Obj *, s32);
void func_8004F090(Obj *arg0, s32 arg1) {
    s32 i;

    func_80003D94(arg0, arg1);
    for (i = 0; i < 14; i++) {
        func_80003D94(arg0->child[i], arg1);
    }
}


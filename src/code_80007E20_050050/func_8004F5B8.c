#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x14]; u16 x14; u16 x16; } Sub;
typedef struct { s32 x0; u32 x4; u8 p8[0x24]; Sub *x2C; u8 p30[0xC8]; s16 xF8; } Obj;
void func_8004F5B8(Obj *p) {
    p->x4++;
    if ((p->x4 & 1) == 0) {
        p->x2C->x14++;
        p->x2C->x16--;
    }
    if (p->xF8 >= 0 && p->x4 % 60 == 0) {
        p->xF8--;
    }
}


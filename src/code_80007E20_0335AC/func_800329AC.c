#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void initTextObject(void *, s16, s16, s16, s32);
typedef struct { u16 x, y; } V; extern V D_8007DF50[]; extern u8 D_8007DF64[];
typedef struct { u8 p[0xA]; s16 a; u8 q[4]; u16 x, y; u8 r[6]; s16 b; } S;
typedef struct { void *vt; S s; } O;
void func_800329AC(O *o, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 arg5) {
    S *s;
    initTextObject(o, arg1, arg2, arg3, arg4);
    o->vt = D_8007DF64;
    s = &o->s;
    s->a = 0x10; s->b = 8;
    s->x = D_8007DF50[arg5].x; s->y = D_8007DF50[arg5].y;
}


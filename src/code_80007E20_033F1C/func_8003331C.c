#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void setupSpriteObject(void *, s16, s16, s16, s32);
typedef struct { u16 x, y; } V; extern V D_8007DF90[]; extern u8 D_8007DFC4[];
typedef struct { u8 p[8]; u16 w, h; u8 q[4]; u16 x, y; u8 r[4]; u16 cx, cy; } S;
typedef struct { void *vt; S s; } O;
void func_8003331C(O *o, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 arg5) {
    S *s;
    setupSpriteObject(o, arg1, arg2, arg3, arg4);
    o->vt = D_8007DFC4;
    s = &o->s;
    s->w = 0x20; s->h = 0x30; s->cx = s->w >> 1; s->cy = s->h >> 1;
    s->x = D_8007DF90[arg5].x; s->y = D_8007DF90[arg5].y;
}


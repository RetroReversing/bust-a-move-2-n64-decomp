#include "common_local_source_201863463329.h"

void func_8003245C(void *, s16, s16, s16, s32);
s32 func_8005ACE8(void);
typedef struct { u16 x, y; } V; extern V D_8007E280[]; extern u8 D_8007DF80[];
typedef struct { u8 p[8]; u16 w, h; u16 c; u8 q[2]; u16 x, y; u8 r[4]; u16 cx, cy; } S;
typedef struct { void *vt; S s; } O;
void func_8003306C(O *o, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 arg5) {
    S *s;
    func_8003245C(o, arg1, arg2, arg3, arg4);
    o->vt = D_8007DF80;
    s = &o->s;
    s->w = 0x10; s->h = 0x20;
    s->c = (func_8005ACE8() == 1 || func_8005ACE8() == 2) ? 0x2F : 0x1F;
    s->cx = s->w >> 1; s->cy = s->h >> 1;
    s->x = D_8007E280[arg5].x; s->y = D_8007E280[arg5].y;
}

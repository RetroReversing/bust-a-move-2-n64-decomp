#include "common_local_source_201863463021.h"

typedef struct V { struct VT *vt; u8 p[0x14]; void *f18; } V; struct VT { void *a, *b; void (*f8)(V *, void *); };
typedef struct { u8 p[0x28]; s16 x, y; u8 q[0x28]; s16 f54; } S; typedef struct { u8 p[0x9C]; s16 f9C, f9E; } T;
typedef struct { void *vt; u8 p[0x40]; T *f44; u8 q[0x2C]; S *f74; s16 f78, f7A; s32 f7C; void *f80; s32 f84, f88, f8C; void *f90; } O;
void func_80015BC0(O *, void *, s32, s32); S *func_80033E70(void *, s32);
extern u16 D_8007CC20[]; extern void *(*D_8007CCA0[])(s32, s32); extern void *(*D_8007CCE8[])(s32); extern u8 D_8007CCF0[];
void func_80016A60(O *o, V *v, s32 kind, s32 side, s32 arg4) {
    s16 k;
    func_80015BC0(o, v->f18, side, arg4);
    k = 0;
    o->vt = D_8007CCF0; o->f84 = 0; o->f88 = 0;
    if (kind == 0xC) k = o->f44->f9C == 1;
    o->f80 = D_8007CCE8[k](side);
    o->f90 = D_8007CCA0[kind](side, side != 0);
    o->f74 = func_80033E70(o->f80, arg4);
    v->vt->f8(v, o->f74);
    o->f74->x = D_8007CC20[side] - 4; o->f74->y = 0x4C;
    if (o->f44->f9E) o->f74->f54 = 0; else o->f74->f54 = 1;
    o->f7A = 1; o->f8C = 0;
}

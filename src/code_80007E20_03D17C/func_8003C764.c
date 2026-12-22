#include "common_local_source_201863463501.h"

void func_80003D94(void *, void *); void func_800322E0(void *, s32, s32); void func_8003256C(void *, s32, s32);
extern u16 D_800AF1C2; extern void *D_800B16F0;
typedef struct { u8 p[0x1C]; s32 ctx[4]; s32 idx; } C;
typedef struct { u8 p[0x83C]; s16 n; } G; typedef struct { u8 p[0x2C]; s32 n; } N;
typedef struct { s32 f0, flags; u8 p[0x10]; G *g; u8 q[0x18]; void *a; void *b; N *n; u8 r[8]; s16 f48, f4A, f4C; } O;
void func_8003C764(O *o, C *c) {
    s32 ctx, idx;
    if (o->f48 != 1) {
        s32 t = c->idx; ctx = c->ctx[t]; idx = t;
        if (o->f4C) func_80003D94(o->a, c);
        func_8003256C(o->b, ctx, idx);
        o->n->n = o->g->n;
        func_800322E0(o->n, ctx, idx);
    }
    if (D_800AF1C2 == 0 && (o->flags & 0x20)) func_8003256C(D_800B16F0, ctx, idx);
}

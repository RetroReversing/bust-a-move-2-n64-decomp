#include "common_local_source_201863463378.h"

void func_80003D94(void *, void *); void wrapAnimCounters(void *, s32, s32);
typedef struct { u8 p[0x1C]; s32 ctx[4]; s32 idx; } G;
typedef struct { u8 p[0x2C]; void *a; s32 b; void *v[10]; s16 n; } O;
void func_80035230(O *o, G *g) {
    s32 i;
    wrapAnimCounters(o->a, g->ctx[g->idx], g->idx);
    for (i = 0; i < o->n; i++) func_80003D94(o->v[i], g);
}

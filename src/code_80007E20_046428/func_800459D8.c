#include "common_local_source_201863463636.h"

typedef struct { char p[0x1C]; s32 a[4]; s32 n; } A; typedef struct { char p[0x28]; s16 k; s32 x2C, x30, x34, x38, x3C, x40, x44; } T;
void func_80003D94(); void func_8006617C(s32, s32, s32); void func_800667D0(s32, s32, s32);
void func_800459D8(T *t, A *a) { s32 n, m, v, l; n = a->n; v = a->a[n]; m = t->x34;func_80003D94(t->x30); if (t->k == 2) { func_80003D94(m, a); } func_8006617C(t->x38, v, n); func_8006617C(t->x3C, v, n); func_800667D0(t->x44, v, n); }

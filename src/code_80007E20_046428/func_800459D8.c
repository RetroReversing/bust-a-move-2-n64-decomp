#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char p[0x1C]; s32 a[4]; s32 n; } A; typedef struct { char p[0x28]; s16 k; s32 x2C, x30, x34, x38, x3C, x40, x44; } T;
void func_80003D94(); void drawSpriteObject(s32, s32, s32); void func_800667D0(s32, s32, s32);
void func_800459D8(T *t, A *a) { s32 n, m, v, l; n = a->n; v = a->a[n]; m = t->x34;func_80003D94(t->x30); if (t->k == 2) { func_80003D94(m, a); } drawSpriteObject(t->x38, v, n); drawSpriteObject(t->x3C, v, n); func_800667D0(t->x44, v, n); }


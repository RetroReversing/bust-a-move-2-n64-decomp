#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char *vt; char p[0x28]; s32 x2C; char q[0x14]; s32 x44; s32 a[16]; s32 x88; } T;
s32 func_800356C0(s32); void initStreamedObject(T *, s32, char *, char *);
extern char D_8007FFA0[]; extern char D_800F33B0[];
void func_80046648(T *t, s32 arg1, s32 arg2) { s32 i; initStreamedObject(t, arg1, D_800F33B0, D_800F33B0 - 0x918); t->vt = D_8007FFA0; t->x44 = func_800356C0(t->x2C); for (i = 0; i < 16; i++) { t->a[i] = func_800356C0(t->x2C); } t->x88 = arg2; }


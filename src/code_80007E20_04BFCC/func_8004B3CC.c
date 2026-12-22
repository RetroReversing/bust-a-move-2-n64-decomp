#include "common_local_source_201863463737.h"

typedef struct O { struct V *vt; } O; typedef struct V { void *f0; void (*f4)(O *); } V;
typedef struct { char p[0x2C]; s32 a[84]; char q[0x194-0x17C]; s32 x194; s32 b[6]; O *c[10]; s32 x1D8, x1DC, x1E0, x1E4, x1E8, x1EC, x1F0, x1F4, x1F8; s16 n; } T;
void func_8003252C(s32); void func_8003576C(s32); void func_8003CF88(T *); void func_80065B60(s32); void func_80066424(s32); void func_8006750C(s32);
void func_8004B3CC(T *t) { s32 i; func_80065B60(t->x1F4); func_80065B60(t->x1F0); func_80065B60(t->x1EC); func_80065B60(t->x1E8); func_8003252C(t->x1E4); func_8003252C(t->x1E0); func_80066424(t->x1DC); func_8003576C(t->x1D8); for (i = 0; i < 10; i++) { t->c[i]->vt->f4(t->c[i]); } for (i = 0; i < t->n; i++) { func_80066424(t->b[i]); } func_8006750C(t->x194); for (i = 0; i < 84U; i++) { func_8003252C(t->a[i]); } func_8003CF88(t); }

#include "common_local_source_201863463521.h"

typedef struct { char p[0x2C]; s32 a2C; s32 g[3][4]; s32 pad60; s32 a64, a68, a6C, a70, a74; } T;
void func_8003252C(s32); void func_8003CF88(T *); void func_80065B60(s32); void func_80065C38(T *, s32); void func_80066424(s32);
void func_8003E1A0(T *t) { s32 i, j; func_8003252C(t->a74); func_8003252C(t->a70); func_80065B60(t->a6C); for (i = 0; i < 3; i++) { for (j = 0; j < 4; j++) { func_80066424(t->g[i][j]); } } func_80066424(t->a2C); func_80065C38(t, t->a68); func_80065C38(t, t->a64); func_8003CF88(t); }

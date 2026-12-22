#include "common_local_source_201863463842.h"

typedef struct { char p[0x2C]; s32 a[2]; s32 b[2]; char q[0x1C]; s32 c58, c5C, c60, c64, c68; } T;
void func_8003252C(s32); void func_8003CF88(T *); void func_80065B60(s32);
void func_8005237C(T *t) { s32 i; func_80065B60(t->c68); func_80065B60(t->c64); func_8003252C(t->c60); func_8003252C(t->c5C); func_8003252C(t->c58); for (i = 0; i < 2; i++) { func_80065B60(t->b[i]); func_80065B60(t->a[i]); } func_8003CF88(t); }

#include "common_local_source_201863463878.h"

typedef struct { char p[0x2C]; s32 a[128]; s32 b[8]; } T;
void func_8003576C(s32); void func_8003CF88(T *); void func_80065B60(s32);
void func_80054DF0(T *t) { s32 i; for (i = 0; i < 8; i++) { func_8003576C(t->b[i]); } for (i = 0; i < 128; i++) { func_80065B60(t->a[i]); } func_8003CF88(t); }

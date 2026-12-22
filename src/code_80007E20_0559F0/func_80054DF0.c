#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char p[0x2C]; s32 a[128]; s32 b[8]; } T;
void releaseObject(s32); void destroyLinkedObject(T *); void freeGameBlock(s32);
void func_80054DF0(T *t) { s32 i; for (i = 0; i < 8; i++) { releaseObject(t->b[i]); } for (i = 0; i < 128; i++) { freeGameBlock(t->a[i]); } destroyLinkedObject(t); }


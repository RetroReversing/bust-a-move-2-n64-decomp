#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char p[0x2C]; s32 a[2]; s32 b[2]; char q[0x1C]; s32 c58, c5C, c60, c64, c68; } T;
void freeSpriteObject(s32); void destroyLinkedObject(T *); void freeGameBlock(s32);
void func_8005237C(T *t) { s32 i; freeGameBlock(t->c68); freeGameBlock(t->c64); freeSpriteObject(t->c60); freeSpriteObject(t->c5C); freeSpriteObject(t->c58); for (i = 0; i < 2; i++) { freeGameBlock(t->b[i]); freeGameBlock(t->a[i]); } destroyLinkedObject(t); }


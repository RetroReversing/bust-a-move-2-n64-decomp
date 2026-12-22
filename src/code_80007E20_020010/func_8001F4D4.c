#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 o; s16 a, b; } C; typedef struct { char p[0x1C]; s16 y; char q[0xC0-0x1E]; C *g; char r[0x30]; u8 w; } T;
void processGridNode(T *, s32);
void func_8001F4D4(T *t) { s32 i; for (i = 0; i < t->w; i++) { s32 o = (t->g + i)[t->y * t->w].o; if (o != 0) { processGridNode(t, o); } } }


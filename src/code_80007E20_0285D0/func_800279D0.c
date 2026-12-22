#include "common.h"

/* identical to func_8001EF9C (matched), with its names changed by decompdecomp */
struct O; typedef struct V { void *p[2]; void (*f8)(struct O *, struct O *); void *q[6]; void (*f24)(struct O *, s32); } V;
typedef struct O { V *vt; s32 x4; char a[0x20]; s16 x28, x2A; char b[0x36]; s16 x62; s32 x64, x68; } O;
typedef struct { O *o; s16 a, b; } C; typedef struct { char p[0xC0]; C *g; char r[0x30]; u8 w; } T;
void func_80018370(O *); void func_8005A9DC(C *);
void func_800279D0(T *t) { s32 i, j; for (i = 0; i < t->w; i++) { for (j = 0; j < 13; j++) { if ((t->g + i)[j * t->w].o != 0) { func_80018370((t->g + i)[j * t->w].o); } (t->g + i)[j * t->w].o = 0; (t->g + i)[j * t->w].a = 0; (t->g + i)[j * t->w].b = 0; } } func_8005A9DC(t->g); }

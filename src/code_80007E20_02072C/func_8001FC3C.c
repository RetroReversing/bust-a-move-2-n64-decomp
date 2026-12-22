#include "common_local_source_201863463167.h"

struct O; typedef struct V { void *p[2]; void (*f8)(struct O *, struct O *); void *q[6]; void (*f24)(struct O *, s32); } V;
typedef struct O { V *vt; s32 x4; char a[0x20]; s16 x28, x2A; char b[0x36]; s16 x62; s32 x64, x68; } O;
typedef struct { O *o; s16 a, b; } C; typedef struct { char p[0xC0]; C *g; char r[0x30]; u8 w; } T;
static inline void clr(C *c) { c->a = 0; c->o = 0; }
void func_8001FC3C(T *t, O *u) { s32 i, j; for (i = 0; i < t->w; i++) { for (j = 0; j < 13; j++) { if ((t->g + i)[j * t->w].o != 0 && (t->g + i)[j * t->w].o->x62 != 0) { (t->g + i)[j * t->w].o->x28 -= 8; (t->g + i)[j * t->w].o->x2A -= 8; (t->g + i)[j * t->w].o->vt->f24((t->g + i)[j * t->w].o, 2); (t->g + i)[j * t->w].o->x68 = 0x10; (t->g + i)[j * t->w].o->x4 = 0; u->vt->f8(u, (t->g + i)[j * t->w].o); (t->g + i)[j * t->w].o->x62 = 0; clr(&(t->g + i)[j * t->w]); } } } }

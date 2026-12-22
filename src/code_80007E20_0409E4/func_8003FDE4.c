#include "common_local_source_201863463542.h"

s32 func_8003CFF0(void *); void func_80065AF0(void); void func_80065BC0(void *, void *); void func_80065C38(void *, void *);
typedef struct { u8 p[0x18]; u8 r, g, b; } Col; typedef struct { u8 p[0x18]; Col *c; } Spr;
typedef struct { u8 p[8]; void *a, *b; } G; typedef struct { u8 p[0x28]; Spr *s; } C;
typedef struct { s32 f0, f4; u8 p[0x10]; G *g; u8 q[0xC]; s16 f28; u8 r[0x16]; Spr *f40; u8 t[0x10]; s32 f54, f58; s16 f5C, f5E, f60; } O;
s16 func_8003FDE4(O *o, C *c) {
    Spr *s; o->f4 = 0; o->f28 = 1; s = c->s; o->f54 = o->f58 = 0xFFFF; o->f5C = 0; o->f60 = 0; o->f5E = 0; o->f40 = s;
    func_80065BC0(o->g->a, o); func_80065BC0(o->g->b, o);
    func_80065AF0();
    while (o->f28) func_8003CFF0(o);
    o->f40->c->r = 0x80; o->f40->c->g = 0x80; o->f40->c->b = 0x80;
    func_80065C38(o->g->a, o); func_80065C38(o->g->b, o);
    if (o->f5E != 1) o->f60 = 0;
    return o->f5E;
}

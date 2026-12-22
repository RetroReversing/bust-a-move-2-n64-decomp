#include "common_local_source_201863463875.h"

s32 func_8003CFF0(void *); void func_8000430C(void *, s32, s32);
typedef struct { u8 p[0xA]; s16 fA; u8 q[0x1C]; s16 x, y; } S;
typedef struct { u8 p[0x34]; S *a, *b, *c; } G;
typedef struct { s32 f0, f4; u8 p[0x20]; s16 st; u8 q[0x26]; S *a, *b; u8 r[0x14]; s16 f6C, f6E, f70; } O;
extern s16 D_8007BA98, D_800EE24A[];
s32 func_80054A64(O *o, G *g) {
    s32 done = 0;
    if (o->st == 1) {
        o->st = 2; o->f4 = 0;
        o->b->x = -0xA0; o->b->y = -0x78;
        func_8000430C(o->a, 8, 0);
        o->f6C = -1; o->f70 = 0; o->f6E = 0;
        g->b->x = 0x49; g->b->fA = 0x68; g->c->x = 0x85; g->c->fA = 0x68; 
        D_8007BA98 = 1;
        g->a->x = 0x80; g->a->y = 0x56;
        D_800EE24A[0] = 0x6E;
    }
    func_8003CFF0(o);
    if (o->st == 0) { D_8007BA98 = 0; done = 1; }
    return done;
}

#include "common_local_source_201863463812.h"

typedef struct {
    u8 p0[8];
    s32 x8, xC;
    u8 p10[0x74];
    s32 x84;
    u16 x88;
    u8 p8A[0x22];
    s32 xAC;
    u8 pB0[0x78A];
    u16 x83A, x83C, x83E, x840, x842, x844, x846;
} G;
typedef struct {
    s32 f0, f4;
    u8 p8[0x10];
    G *g;
    u8 p1C[0xC];
    s16 f28;
    u8 p2A[0xA6];
    s32 fD0, fD4;
    s16 fD8;
    s16 v[11];
    s16 fF0, fF2, fF4, fF6, fF8;
} O;
void func_80065BC0(s32, O *);
void func_80065C38(s32, O *);
void func_800683CC(s32);
s32 func_8003CFF0(O *);
extern s32 D_80081210[];

s32 func_800505D8(O *o) {
    G *g;
    s32 i;
    s16 n;

    o->f28 = 1;
    o->f4 = 0;
    o->fD0 = o->fD4 = 0xFFFF;
    o->fD8 = 0;
    for (i = 10; i >= 0; i--) {
        o->v[i] = 0;
    }
    o->v[0] = o->g->x83A;
    n = (s16)o->g->x83C / 3;
    { s16 t = (n - 1) > 2 ? 2 : ((n - 1) < 0 ? 0 : ((n - 1) > 2 ? 2 : (n - 1))); o->v[1] = t; }
    o->v[2] = o->g->x88 - 1;
    o->v[3] = o->g->x83E;
    o->v[4] = o->g->x840;
    o->v[5] = o->g->x842;
    for (i = 0; i < 6; i++) {
        if (o->g->xAC == D_80081210[i]) {
            o->v[8] = i;
        }
    }
    o->v[9] = o->g->x844;
    o->v[10] = o->g->x846;
    o->fF0 = o->fF2 = o->fF4 = o->fF6 = 0;
    o->fF8 = -1;
    func_80065BC0(o->g->x8, o);
    func_80065BC0(o->g->xC, o);
    func_800683CC(o->g->x84);
    while (o->f28) {
        func_8003CFF0(o);
    }
    func_800683CC(o->g->x84);
    func_80065C38(o->g->x8, o);
    func_80065C38(o->g->xC, o);
    o->g->x83A = o->v[0];
    o->g->x88 = o->v[2] + 1;
    o->g->x83E = o->v[3];
    o->g->x840 = o->v[4];
    o->g->x842 = o->v[5];
    o->g->xAC = D_80081210[o->v[8]];
    o->g->x844 = o->v[9];
    o->g->x846 = o->v[10];
    return 0;
}

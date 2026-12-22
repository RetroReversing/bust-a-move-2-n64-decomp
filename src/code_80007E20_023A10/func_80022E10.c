#include "common_local_source_201863463183.h"

typedef struct V { struct VT *vt; } V;
struct VT { void *a, *b; void (*f8)(V *, s32); u8 pC[0x18]; void (*f24)(V *, s32); };
typedef struct { u8 p0[0x46]; s16 x46; u8 p48[0x18]; s16 x60; u8 p62[6]; s32 x68; } Ball;
typedef struct { Ball *ball; s32 x4; } Cell;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[0x46]; V *x90; } Ch;
typedef struct {
    u8 p0[0x18];
    V *x18;
    s16 x1C;
    u8 p1E[2];
    Ch *x20;
    u8 p24[4];
    s16 x28;
    u16 x2A;
    u8 p2C[6];
    s16 x32;
    Ch *x34;
    u8 p38[0x88];
    Cell *xC0;
    u8 pC4[0x2A];
    s16 xEE;
    u8 pF0[4];
    u8 xF4;
} P;
extern s16 D_8007BAA4;

void func_80022E10(P *p, P *q) {
    s32 i;
    s16 r;
    Ball *b;

    for (i = 0; i < p->xF4; i++) {
        b = (p->xC0 + i)[11 * p->xF4].ball;
        if (b != NULL && !(b->x68 & 0x10) && b->x46 == 0 && b->x60 != 10) {
            p->x18->vt->f8(p->x18, 0x11);
            p->x28 = 1;
            p->x2A |= 0x420;
            p->x20->x48 |= 0x20;
            return;
        }
    }
    r = 8;
    for (i = 0; i < p->xF4; i++) {
        b = (p->xC0 + i)[r * p->xF4].ball;
        if (b != NULL && !(b->x68 & 0x10) && b->x46 == 0 && b->x60 != 10) {
            if (!(p->x20->x48 & 1) && !(p->x20->x48 & 4) && !(p->x20->x48 & 0x10)) {
                p->x20->x90->vt->f24(p->x20->x90, 4);
            }
            p->x20->x48 &= 0xFEFF;
            p->x20->x48 |= 1;
            p->x20->x48 &= 0xFFBF;
            return;
        }
    }
    p->x20->x48 &= 0xFFFE;
    if (D_8007BAA4 == 0 && (p->x32 != 0 || (q->x34->x48 & 1))) {
        if (p->xEE == 0 && !(p->x20->x48 & 0x54)) {
            p->x20->x48 |= 0x40;
            p->x20->x48 &= 0xFEFF;
            p->x20->x90->vt->f24(p->x20->x90, 3);
        }
    } else {
        p->x20->x48 &= 0xFFBF;
    }
    if (!(p->x20->x48 & 0x150)) {
        p->x20->x90->vt->f24(p->x20->x90, 1);
        p->x20->x48 = 0x100;
    }
}

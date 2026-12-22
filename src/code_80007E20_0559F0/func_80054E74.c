#include "common_local_source_201863463879.h"

typedef union { s32 w; struct { s16 hi; u16 lo; } h; } Fx;
typedef struct { u8 p0[8]; s16 x8, xA; } Spr;
typedef struct { u8 p0[4]; s32 x4; } Anim;
typedef struct { u8 p0[4]; Anim *x4; } AnimSet;
typedef struct { u8 p0[0x1C]; AnimSet *x1C; u8 p20[8]; s16 x28, x2A; u8 p2C[8]; s16 x34; } Act;
typedef struct { Fx x, y; } Pair;
typedef struct {
    s32 x0, x4;
    u8 p8[0x24];
    Spr *a[128];
    Act *b[8];
    s32 c[128];
    Fx d[128];
    Pair vel[8];
    Pair pos[8];
} T;
s32 func_8005CACC(void);
s32 func_8005C9D0(s32);
void func_8000430C(Act *, s32, s32);
void func_80003C84(Act *, s32);

void func_80054E74(T *t, s32 arg1) {
    s32 i;
    s32 v;
    Act *p;
    AnimSet *s;

    t->x4++;
    for (i = 0; i < 128; i++) {
        t->d[i].w += t->c[i];
        v = func_8005C9D0((t->x4 + func_8005CACC()) << 5);
        t->a[i]->x8 += v / 2048;
        t->a[i]->xA += (t->d[i].w >> 16);
        t->d[i].w = t->d[i].h.lo;
        if (t->a[i]->xA >= 0x8D) {
            t->a[i]->xA = -0x8C;
            t->c[i] = ((func_8005CACC() & 0x3F) + 0x18) << 11;
        }
    }
    for (i = 0; i < 8; i++) {
        p = t->b[i];
        if (p->x34 == 0 && (s = p->x1C) != NULL) {
            func_8000430C(t->b[i], func_8005CACC() % s->x4->x4, 0);
        }
        func_80003C84(t->b[i], arg1);
        t->b[i]->x28 = (t->pos[i].x.w >> 16) - 0x80;
        t->b[i]->x2A = (t->pos[i].y.w >> 16) - 0x80;
        t->pos[i].x.w += t->vel[i].x.w;
        t->pos[i].y.w += t->vel[i].y.w;
        if ((t->pos[i].x.h.hi < 0 ? -t->pos[i].x.h.hi : t->pos[i].x.h.hi) > 0x68) {
            t->vel[i].x.w = -t->vel[i].x.w;
        }
        if ((t->pos[i].y.h.hi - 16 < 0 ? -(t->pos[i].y.h.hi - 16) : t->pos[i].y.h.hi - 16) > 0x68) {
            t->vel[i].y.w = -t->vel[i].y.w;
        }
    }
}

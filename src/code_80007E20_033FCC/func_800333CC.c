#include "common_local_source_201863463333.h"

typedef struct { u16 x, y; } V;
typedef struct { u8 p[4]; u16 x, y; u8 q[6]; u8 u, v; } S;
typedef struct { u8 p0[4]; S s; u8 pad[0x28 - 0x14]; u16 x28, x2A; s32 n; } P;
typedef struct { u8 b[4]; } Glyph;
void func_8005D04C(S *, s32, s32);
extern Glyph D_8007DF9C[];

void func_800333CC(P *p, s32 a) {
    V t;
    s32 n = p->n;
    S *s;
    s32 q;
    s32 r;
    Glyph *g;

    t.x = p->x28;
    t.y = p->s.y;
    s = &p->s;
    s->x = t.x;
    do {
        r = n % 10; q = n / 10;
        s->u = D_8007DF9C[r].b[1];
        s->v = D_8007DF9C[r].b[3];
        func_8005D04C(s, a, p->x2A);
        n = q;
        s->x -= 0x20;
    } while (n);
}

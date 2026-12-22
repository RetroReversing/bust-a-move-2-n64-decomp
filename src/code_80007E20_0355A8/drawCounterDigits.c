#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Pos;
typedef struct { u8 p[4]; u16 x, y; u8 q[6]; u8 u, v; } Sprite;
typedef struct { u8 p0[4]; Sprite s; u8 pad[0x28 - 0x14]; u16 x28; u16 drawMode; s32 n; } Counter;
typedef struct { u8 b[4]; } Glyph;
void queueSprite(Sprite *, s32, s32);
extern Glyph D_8007E294[];

/* Draws the digits of p->n, least significant first, moving left 16 pixels per digit. */
void drawCounterDigits(Counter *p, s32 layer) {
    Pos t;
    s32 n = p->n;
    Sprite *s;
    s32 q;
    s32 r;

    t.x = p->x28;
    t.y = p->s.y;
    s = &p->s;
    s->x = t.x;
    do {
        r = n % 10; q = n / 10;
        s->u = D_8007E294[r].b[1];
        s->v = D_8007E294[r].b[3];
        queueSprite(s, layer, p->drawMode);
        n = q;
        s->x -= 0x10;
    } while (n);
}

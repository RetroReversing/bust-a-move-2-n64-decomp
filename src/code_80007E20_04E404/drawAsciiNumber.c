#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Pos;
typedef struct { u8 pad0[4]; u16 x, y; u8 pad1[6]; u8 u, v; } Sprite;
typedef struct { u8 pad0[4]; Sprite sprite; u8 pad1[0x28 - 0x14]; u16 x28; u16 flags; s32 value; } Counter;
void queueSprite(Sprite *, s32, s32);

/* Draws the decimal digits of p->value as ASCII glyphs, least significant first, moving left 8 pixels per digit. */
void drawAsciiNumber(Counter *p, s32 layer) {
    Pos pos;
    s32 value;
    Sprite *s;
    s32 ch;

    value = p->value;
    pos.x = p->x28;
    pos.y = p->sprite.y;
    s = &p->sprite;
    s->x = pos.x;
    do {
        ch = value % 10 + 0x30;
        s->u = (ch & 0x1F) * 8;
        s->v = ((ch & 0xE0) >> 1) + 0x50;
        queueSprite(s, layer, p->flags);
        value /= 10;
        s->x -= 8;
    } while (value);
}

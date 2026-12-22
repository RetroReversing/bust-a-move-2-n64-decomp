#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { u16 x,y; } V;
typedef struct { u8 p[4]; u16 x,y; u8 q[6]; u8 u,v; } S;
typedef struct { u8 p0[4]; S s; u8 pad[0x28-0x14]; u16 x28,x2A; u8*str; } P;
void queueSprite(S*,s32,s32);

/* Draws a string as a row of sprites, one per character, starting at the text position. Each glyph's texture coordinates come from its character code. */
void drawSpriteString(P *text, s32 arg1) {
    V pos;
    u8 *c;
    S *s;

    pos.x = text->x28;
    pos.y = text->s.y;
    s = &text->s;
    s->x = pos.x;
    for (c = text->str; *c; c++) {
        s->u = (*c & 0x1F) * 8;
        s->v = ((*c & 0xE0) >> 1) + 0x50;
        queueSprite(s, arg1, text->x2A);
        s->x += 8;
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } V;
typedef struct { u8 p[4]; u16 x, y; u8 q[6]; u8 u, v; } Sprite;
typedef struct { u8 unk0[4]; Sprite sprite; u8 pad[0x28 - 0x14]; u16 baseX, unk2A; s32 value; } HudNumber;
typedef struct { u8 b[4]; } Glyph;
void queueSprite(Sprite *, s32, s32);
extern Glyph digitGlyphs[];

/* Draws an unsigned decimal number right-to-left, one glyph per digit,
 * stepping 0x20 pixels left for each digit. */
void drawHudNumber(HudNumber *hud, s32 arg1) {
    V t;
    s32 value = hud->value;
    Sprite *s;
    s32 q;
    s32 r;
    Glyph *g;

    t.x = hud->baseX;
    t.y = hud->sprite.y;
    s = &hud->sprite;
    s->x = t.x;
    do {
        r = value % 10; q = value / 10;
        s->u = digitGlyphs[r].b[1];
        s->v = digitGlyphs[r].b[3];
        queueSprite(s, arg1, hud->unk2A);
        value = q;
        s->x -= 0x20;
    } while (value);
}

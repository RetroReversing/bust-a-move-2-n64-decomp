#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s16 x, y; s16 w, h, pad; u8 u, v; } Rect;
typedef struct { s32 unk0; Rect spr; char pad14[0x14]; s16 x; u16 unk2A; u8 *unk2C; } Obj;
typedef struct { s16 x, y; } Pos;
#define SET(p, a, b) { s16 _x = (a); s16 _y = (b); (p)->x = _x; (p)->y = _y; }
void queueSprite(Rect *, s32, s32);
/* Draws a string with the large text font: one 16-pixel atlas cell per character, spaces skipped, x advances 16 per glyph. */
void drawLargeTextString(Obj *label, s32 param) {
    Pos pos;
    Rect *spr = &label->spr;
    u8 *ch;

    pos.x = label->x;
    pos.y = label->spr.y;
    spr->x = pos.x;
    for (ch = label->unk2C; *ch != 0; ch++) {
        if (*ch != ' ') {
            if (*ch - '9' <= 0) {
                if (*ch == '.') {
                    spr->u = 0x40;
                    spr->v = 0x40;
                } else {
                    s32 glyphU = *ch * 16 - 0x360;
                    spr->u = glyphU;
                    spr->v = (*ch - '0') / 6 * 32 + 0x20;
                }
            } else {
                spr->u = (*ch - 'A') * 16;
                spr->v = ((*ch - 'A') >> 4) * 32;
            }
            queueSprite(spr, param, label->unk2A);
        }
        spr->x += 0x10;
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s16 x, y; s16 w, h, pad; u8 u, v; } Rect;
typedef struct { s32 unk0; Rect glyph; char pad14[0x14]; s16 x; u16 unk2A; u8 *text; } TextObj;
typedef struct { s16 x, y; } Pos;

void queueSprite(Rect *, s32, s32);

/* Draws a string as a row of 8-pixel font cells from the sprite atlas: digits and letters index the atlas by character, '.' and ',' have their own cells, and spaces only advance the cursor. */
void drawTextString(TextObj *label, s32 arg1) {
    Pos origin;
    Rect *glyph = &label->glyph;
    u8 *cursor;

    origin.x = label->x;
    origin.y = label->glyph.y;
    glyph->x = origin.x;
    for (cursor = label->text; *cursor != 0; cursor++) {
        if (*cursor != ' ') {
            glyph->v = 0x18;
            if (*cursor - '9' <= 0) {
                if (*cursor == '.') {
                    glyph->u = 0x28;
                    glyph->v += 0x10;
                } else {
                    if (*cursor == ',') {
                        glyph->u = 0xF0;
                        glyph->v = 8;
                    } else {
                        glyph->u = (*cursor - '0') * 8;
                    }
                }
            } else {
                glyph->u = (*cursor + 0xC9) * 8;
                glyph->v += ((*cursor - 0x37) >> 5) * 16;
            }
            queueSprite(glyph, arg1, label->unk2A);
        }
        glyph->x += 8;
    }
}


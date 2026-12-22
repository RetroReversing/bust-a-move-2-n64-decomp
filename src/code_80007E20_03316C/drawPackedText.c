#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Glyph {
    u8 pad0[4];
    u16 x;
    u8 pad6[8];
    u8 offsetX;          /* 0x0E */
    u8 offsetY;          /* 0x0F */
} Glyph;

typedef struct TextLabel {
    s32 unk0;
    Glyph glyph;         /* 0x04: reused for each character */
    u8 pad14[0x14];
    u16 baseX;           /* 0x28 */
    u16 baseY;           /* 0x2A */
    u8 *text;            /* 0x2C: zero-terminated packed characters */
} TextLabel;

void addPackedTextNode(void *, s16, s32);
void queueSprite(void *, s32, u16);

/* Draws a label: each packed character (5-bit column, 3-bit row) becomes a glyph, advancing 8 pixels per character. Characters 'a' and 'b' take the other glyph path; the last glyph before 'a' or the end of text is flagged. */
void drawPackedText(TextLabel *label, s32 arg1) {
    Glyph *glyph = &label->glyph;
    s32 last = 0;
    u8 *p;

    glyph->x = label->baseX;
    for (p = label->text; *p != 0; p++) {
        glyph->offsetX = (*p & 0x1F) * 8;
        glyph->offsetY = ((*p & 0xE0) >> 2) - 8;
        if (*p == 'a' || *p == 'b') {
            queueSprite(glyph, arg1, label->baseY);
        } else {
            if (p[1] == 0 || p[1] == 'a') {
                last = 1;
            }
            addPackedTextNode(glyph, label->baseY, last);
        }
        glyph->x += 8;
    }
}

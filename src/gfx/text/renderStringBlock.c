#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } R;
typedef struct { u8 p0[8]; s16 x8, xA, xC, xE; } Spr;
typedef struct { s32 x0; Spr *x4; } T;
extern R D_80002CA0;
u16 *spriteSheetAddr(s32, s32);
u32 func_8007B3C8(u8 *);
u8 *getCharGlyphAddr(s32);
void copyTileRectData(R *, u16 *);
void emptyResetStep(s32);

/* Renders a block of text lines (one glyph row per line, padded to the widest line)
   and sets the sprite size and centred offset so the block sits in the middle. */
void renderStringBlock(T *textObj, u8 **lines, s16 lineCount) {
    R rect;
    u16 rowBuf[128];
    u16 *pal;
    s32 maxLen;
    s32 i, j, k, row, col;
    u8 *str;
    u8 *glyph;
    s32 width;
    u16 *p;
    u8 c;

    rect = D_80002CA0;
    pal = spriteSheetAddr(0, 0x1E0);
    maxLen = 0;
    for (i = 0; i < lineCount; i++) {
        maxLen = maxLen > func_8007B3C8(lines[i]) ? maxLen : func_8007B3C8(lines[i]);
    }
    for (i = 0; i < lineCount; i++) {
        str = *lines++;
        rect.x = 0;
        for (j = 0; j < maxLen; j++) {
            for (k = 127; k >= 0; k--) {
                rowBuf[k] = 1;
            }
            if (*str != 0) {
                glyph = getCharGlyphAddr(*str);
                if (glyph != NULL) {
                    p = rowBuf;
                    for (k = 0; k < 15; k++) {
                        for (col = 0; col < 8; col += 2, glyph++) {
                            c = *glyph;
                            p[0] = pal[c >> 4];
                            p[1] = pal[c & 0xF];
                            p += 2;
                        }
                        glyph += 0x3FC;
                    }
                }
                str++;
            }
            copyTileRectData(&rect, rowBuf);
            emptyResetStep(0);
            rect.x += 8;
        }
        rect.y += 16;
    }
    width = maxLen * 8;
    textObj->x4->xC = width;
    textObj->x4->xE = lineCount << 4;
    textObj->x4->x8 = -(width >> 1);
    textObj->x4->xA = -(lineCount << 3);
}


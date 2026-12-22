#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} OSPfsState;

extern u16 *fbDrawPtr;
extern s32 slotStatus[];
extern OSPfsState memCardFiles[];
extern u8 *kindLabels[];
extern u16 kindLabelLens[];
extern s16 kindLabelOffsets[];
extern u8 footerText[];

void drawText(u8 *str, s32 len, u16 fg, u16 bg);
void drawGlyph(s32 c, u16 fg, u16 bg);
void formatBlocks(u16 n, u8 *out);

#define FB(x, y) ((u16 *)(0x80300000 + ((y) * 640 + (x)) * 2))

/* Draws one row of the memory card file list. For slots 0-15 this is the row number, the file name, its extension and its block count, with the kind's label beside it. Slots 16 and up draw the footer text. */
void drawMemCardRow(s32 kind, s32 idx, u16 fg, u16 fg2, u16 bg) {
    u8 buf[4];
    s32 y = idx * 20 + 0x54;

    if (idx < 16) {
        if (slotStatus[idx] == 0) {
            fbDrawPtr = FB(0x7E, y);
            drawText((u8 *)memCardFiles[idx].game_name, 16, fg, bg);
            if (memCardFiles[idx].ext_name[0] != 0) {
                drawGlyph(0x3C, fg, bg);
                fbDrawPtr -= 8;
                drawGlyph(memCardFiles[idx].ext_name[0], fg, bg);
            }
            fbDrawPtr = FB(0x196, y);
            formatBlocks((memCardFiles[idx].file_size + 0xFF) >> 8, buf);
            drawText(buf, 3, fg, bg);
            fbDrawPtr += kindLabelOffsets[kind];
            drawText(kindLabels[kind], kindLabelLens[kind], fg2, bg);
        }
        if (idx < 9) {
            fbDrawPtr = FB(0x63, y);
            drawGlyph(idx + 0x11, fg, bg);
        } else {
            fbDrawPtr = FB(0x5C, y);
            drawGlyph(0x11, fg, bg);
            fbDrawPtr = FB(0x64, y);
            drawGlyph(idx + 7, fg, bg);
        }
        fbDrawPtr = FB(0x6F, y);
        drawGlyph(0x3E, fg, bg);
    } else {
        fbDrawPtr = FB(0x5E, idx * 20 + 0x58);
        drawText(footerText, 4, fg, bg);
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s16 spriteOverlayEnabled;
extern s16 D_800AF1AE;
extern u8 *spriteFrameBuffer;
extern u16 *spritePalettes;
void *spriteSheetAddr(s32, s32);
void copyWords(void *, void *, s32);

/* When the overlay is enabled, copies overlay sprite pixels (4-bit indexed) onto
   the frame buffer wherever the overlay palette flags them and the frame pixel
   is not already flagged. */
void blendSpriteOverlay(void) {
    u8 *frameRow;
    u16 *framePal;
    u16 *overlayPal;
    u8 *overlayRow;
    u8 *p;
    s32 x, y;
    s32 hiNibble, loNibble, hi;

    D_800AF1AE = 0;
    if (spriteOverlayEnabled != 0) {
        frameRow = spriteFrameBuffer;
        framePal = spritePalettes;
        overlayPal = spriteSheetAddr(0, 0x1EE);
        overlayRow = spriteSheetAddr(0x330, 0);
        copyWords(framePal + 0xE0, overlayPal, 0x20);
        for (y = 0xF0; y != 0; y--, overlayRow += 0x400, frameRow += 0x400) {
            for (x = 0; x < 0x140; x += 2) {
                hiNibble = overlayRow[x >> 1];
                loNibble = hiNibble & 0xF;
                hiNibble >>= 4;
                if ((overlayPal[hiNibble] & 1) && !(framePal[frameRow[x]] & 1)) {
                    frameRow[x] = hiNibble - 0x20;
                }
                if ((overlayPal[loNibble] & 1) && !(framePal[frameRow[x + 1]] & 1)) {
                    frameRow[x + 1] = loNibble - 0x20;
                }
            }
        }
    }
}

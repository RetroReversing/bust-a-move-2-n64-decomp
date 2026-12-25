#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; u16 w; u16 h; char padC[2]; u8 xoff; u8 yoff; } Sprite;
extern s16 spriteDrawEnabled;
extern s16 spriteOffsetY;
extern u8 *spriteFrameBuffer;
extern u16 *spritePalettes;
void copyWords(void *, void *, s32);

/* Draws a 4-bit indexed sprite into the sprite frame buffer, clipping its top edge and skipping pixels whose palette entry is transparent (bit 0 clear). */
void drawIndexedSprite(s32 dstX, s32 dstY, u8 *pixels, u16 *paletteSrc, Sprite *sprite) {
    u8 *dst;
    u16 *palette;
    s32 rows, width, xOff, yOff;
    s32 col;
    s32 pix, lo4;

    if (spriteDrawEnabled != 0) {
        dst = spriteFrameBuffer;
        palette = paletteSrc;
        copyWords(spritePalettes + 0xF0, paletteSrc, 0x20);
        yOff = sprite->yoff;
        rows = sprite->h;
        xOff = sprite->xoff;
        width = sprite->w;
        dstY += spriteOffsetY;
        if (dstY < 0) {
            yOff -= dstY;
            pixels -= dstY << 10;
            dstY = 0;
        }
        pixels += yOff << 10;
        dst += dstY << 10;
        dst += dstX;
        for (; rows != 0; rows--, pixels += 0x400, dst += 0x400) {
            for (col = 0; col < width; col += 2) {
                pix = pixels[(col + xOff) >> 1];
                lo4 = pix & 0xF;
                pix >>= 4;
                if (palette[pix] & 1) {
                    dst[col] = pix - 0x10;
                }
                if (palette[lo4] & 1) {
                    dst[col + 1] = lo4 - 0x10;
                }
            }
        }
    }
}


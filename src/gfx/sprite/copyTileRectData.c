#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } TileRect;
extern u8 spriteSheetBase[];

/* Writes a w x h block of 16-bit texels from src into the tile buffer. An x with bit 0x200 set writes the buffer's second half (offset 0x80000); rows are 0x400 bytes apart. */
void copyTileRectData(TileRect *rect, u8 *src) {
    s32 row;
    s32 col;
    s32 bufOffset = 0;
    s32 x = rect->x;
    s32 y = rect->y;
    u8 *dst;

    if (x & 0x200) {
        x &= 0x1FF;
        bufOffset = 0x80000;
    }
    dst = (u8 *)&((u16 *)(spriteSheetBase + bufOffset))[x] + y * 0x400;
    for (row = 0; row < rect->h; row++) {
        for (col = 0; col < rect->w * 2; col++) {
            dst[col] = src[col];
        }
        dst += 0x400;
        src += rect->w * 2;
    }
}

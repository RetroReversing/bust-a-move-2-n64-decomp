#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *gfxCursor;

#define SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define WORDS(pkt, a, b)            \
    {                               \
        Gfx *_g = (Gfx *)(pkt);     \
        _g->w0 = (a);               \
        _g->w1 = (b);               \
    }
#define TEXRECT(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                                          \
    {                                                                                                 \
        Gfx *_g = (Gfx *)(pkt);                                                                       \
        _g->w0 = (SHIFTL(0xE4, 24, 8) | SHIFTL(MAX((s16)(xh), 0), 12, 12) |                           \
                  SHIFTL(MAX((s16)(yh), 0), 0, 12));                                                  \
        _g->w1 = (SHIFTL((tile), 24, 3) | SHIFTL(MAX((s16)(xl), 0), 12, 12) |                         \
                  SHIFTL(MAX((s16)(yl), 0), 0, 12));                                                  \
    }                                                                                                 \
    WORDS(pkt, 0xB4000000,                                                                            \
          (SHIFTL(((s) - (((s16)(xl) < 0)                                                             \
                              ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0))       \
                                                   : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0)))      \
                              : 0)),                                                                  \
                  16, 16) |                                                                           \
           SHIFTL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) \
                                                          : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) \
                                     : 0)),                                                           \
                  0, 16)));                                                                           \
    WORDS(pkt, 0xB3000000, (SHIFTL((dsdx), 16, 16) | SHIFTL((dtdy), 0, 16)))

// Emits a texture rectangle as a series of tile-sized chunks, each with its own
// texture load and rectangle command, until the full height h has been drawn.
void drawTexturedRect(s32 x, s32 y, s32 w, s32 h, s32 s, s32 t, s32 tex) {
    s32 lastChunk;
    s32 rowsPerChunk;
    s32 chunkRows;
    s32 rowOffset;
    s32 rowsLeft;

    lastChunk = 0;
    rowsLeft = h;
    rowOffset = 0;
    rowsPerChunk = 0x780 / (((w >> 1) + 16) & ~15);
    do {
        if (rowsPerChunk < rowsLeft) {
            chunkRows = rowsPerChunk;
        } else {
            chunkRows = rowsLeft;
            lastChunk = 1;
        }
        WORDS(gfxCursor++, 0xFD4803FF, tex);
        WORDS(gfxCursor++, 0xF5480000 | SHIFTL((((((s + w - 1) - s + 1) >> 1) + 7) >> 3), 9, 9), 0x07080200);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF4000000 | SHIFTL(s << 1, 12, 12) | SHIFTL((t + rowOffset) << 2, 0, 12),
              0x07000000 | SHIFTL((s + w - 1) << 1, 12, 12) | SHIFTL((t + chunkRows + rowOffset - 1) << 2, 0, 12));
        WORDS(gfxCursor++, 0xE7000000, 0);
        WORDS(gfxCursor++, 0xF5400000 | SHIFTL((((((s + w - 1) - s + 1) >> 1) + 7) >> 3), 9, 9), 0x00080200);
        WORDS(gfxCursor++, 0xF2000000 | SHIFTL(s << 2, 12, 12) | SHIFTL((t + rowOffset) << 2, 0, 12),
              SHIFTL((s + w - 1) << 2, 12, 12) | SHIFTL((t + chunkRows + rowOffset - 1) << 2, 0, 12));
        TEXRECT(gfxCursor++, x << 2, (y + rowOffset) << 2, (x + w) << 2, (y + chunkRows + rowOffset) << 2, 0, s << 5,
                (t + rowOffset) << 5, 1 << 10, 1 << 10);
        rowOffset += rowsPerChunk;
        rowsLeft -= chunkRows;
    } while (!lastChunk);
}


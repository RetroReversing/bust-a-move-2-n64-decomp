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

typedef struct {
    u8 pad[4];
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u8 padC[2];
    u8 s;
    u8 t;
} Img5F;

extern s32 viewOffsetX;
extern s32 viewOffsetY;
extern s16 sTintActive;
extern u8 tintDirty;

/* Emits display-list commands that draw a sprite as texture-rect strips, each strip no taller than the TMEM budget allows. */ void drawImageRectStrips(Img5F *img, s32 tex) {
    s32 done;
    s32 stripRows;
    s32 stripH;
    s32 yOffset;
    s32 remRows;
    s32 x;
    s32 y;
    s32 unused[2];

    done = 0;
    WORDS(gfxCursor++, 0xBA000E02, 0);
    yOffset = 0;
    remRows = img->h;
    x = img->x + viewOffsetX;
    y = img->y + viewOffsetY;
    stripRows = 0xF00 / ((img->w * 2 + 16) & ~15);
    do {
        if (stripRows < remRows) {
            stripH = stripRows;
        } else {
            stripH = remRows;
            done = 1;
        }
        WORDS(gfxCursor++, 0xFD1001FF, tex);
        WORDS(gfxCursor++, 0xF5100000 | SHIFTL((((img->w * 2) + 7) >> 3), 9, 9), 0x07000000);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF4000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + yOffset) << 2, 0, 12),
              0x07000000 | SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + stripH + yOffset - 1) << 2, 0, 12));
        WORDS(gfxCursor++, 0xE7000000, 0);
        WORDS(gfxCursor++, 0xF5100000 | SHIFTL((((img->w * 2) + 7) >> 3), 9, 9), 0);
        WORDS(gfxCursor++, 0xF2000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + yOffset) << 2, 0, 12),
              SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + stripH + yOffset - 1) << 2, 0, 12));
        TEXRECT(gfxCursor++, x << 2, (y + yOffset) << 2, (x + img->w) << 2, (y + stripH + yOffset) << 2, 0, img->s << 5,
                (img->t + yOffset) << 5, 1 << 10, 1 << 10);
        yOffset += stripRows;
        remRows -= stripH;
    } while (!done);
    WORDS(gfxCursor++, 0xBA000E02, 0x8000);
    if (sTintActive != 0) {
        WORDS(gfxCursor++, 0xFCFFFFFF, 0xFFFCF279);
        WORDS(gfxCursor++, 0xB900031D, 0x0F0A4000);
        WORDS(gfxCursor++, 0xE7000000, 0);
        tintDirty = 0;
    }
}


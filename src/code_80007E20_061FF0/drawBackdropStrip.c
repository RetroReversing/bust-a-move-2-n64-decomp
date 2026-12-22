#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[8];
    s16 x;
    s16 y;
    u8 s;
    u8 t;
    u16 tlut;
    u8 pad10[6];
    u16 tex;
    u8 pad18[10];
    s16 y2;
    u8 pad24;
    u8 t2;
} Quad;

extern s16 backdropNeedsSetup;
extern Gfx *backdropDlCursor;
extern u8 backdropDlBuf[];
extern s32 backdropTexAddr;
extern s32 backdropLastX;

s32 spriteSheetAddr(s32 arg0, s32 arg1);
void addDrawNode(s32 arg0, s32 arg1, void *arg2);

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

/* Draws one textured strip of the backdrop from x to the right edge of the frame.
 * The first call on a fresh frame sets up the texture and tile state, and each call
 * then emits a textured rect and records the strip's x for the next one. */
void drawBackdropStrip(s32 layer, Quad *strip) {
    s32 tlut;

    if (backdropNeedsSetup != 0) {
        backdropDlCursor = (Gfx *)backdropDlBuf;
        backdropTexAddr = spriteSheetAddr((strip->tex & 0xF) << 6, (strip->tex & 0x10) << 4);
        tlut = spriteSheetAddr((strip->tlut & 0x3F) << 4, strip->tlut >> 6);
        backdropNeedsSetup = 0;
        WORDS(backdropDlCursor++, 0xFD100000, tlut);
        WORDS(backdropDlCursor++, 0xE8000000, 0);
        WORDS(backdropDlCursor++, 0xF5000100, 0x07000000);
        WORDS(backdropDlCursor++, 0xE6000000, 0);
        WORDS(backdropDlCursor++, 0xF0000000, 0x0703C000);
        WORDS(backdropDlCursor++, 0xE7000000, 0);
        addDrawNode(5, layer, NULL);
        backdropLastX = 0x140;
    }
    if (strip->x < backdropLastX) {
        WORDS(backdropDlCursor++, 0xFD4803FF, backdropTexAddr);
        WORDS(backdropDlCursor++, 0xF5481000, 0x0705C170);
        WORDS(backdropDlCursor++, 0xE6000000, 0);
        WORDS(backdropDlCursor++, 0xF4000000 | SHIFTL(0, 12, 12) | SHIFTL(strip->t << 2, 0, 12),
              0x07000000 | SHIFTL(0x80 << 1, 12, 12) | SHIFTL(strip->t2 << 2, 0, 12));
        WORDS(backdropDlCursor++, 0xE7000000, 0);
        WORDS(backdropDlCursor++, 0xF5401000, 0x0005C170);
        WORDS(backdropDlCursor++, 0xF2000000 | SHIFTL(0, 12, 12) | SHIFTL(strip->t << 2, 0, 12),
              SHIFTL(0x80 << 2, 12, 12) | SHIFTL(strip->t2 << 2, 0, 12));
        TEXRECT(backdropDlCursor++, strip->x << 2, strip->y << 2, (strip->x + 0x160) << 2, strip->y2 << 2, 0, strip->s << 5,
                strip->t << 5, 1 << 10, 1 << 10);
    }
    backdropLastX = strip->x;
}


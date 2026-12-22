#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 x0, x1, x2, x3, x4, x5;
    u16 x6;
    s16 x8, xA, xC, xE;
} Spr5D;

extern Gfx *gfxCursor;
extern s16 sTintActive;
extern s8 D_800AF1AB;

s32 spriteSheetAddr(s32 arg0, s32 arg1);
void setSpriteTint(s32, s32, s32);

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

/* Emits the RDP commands to draw one sprite: optional texture load, tint setup, then the textured rectangle. */ void func_8005D2FC(Spr5D *s) {
    s32 tlutAddr;
    s32 texAddr;
    s32 u, v;

    if (s->x2 != 0) {
        u = (s->x6 & 0xF) << 6;
        v = (s->x6 & 0x10) << 4;
        tlutAddr = spriteSheetAddr(s->xC, s->xE);
        texAddr = spriteSheetAddr(u, v);
        WORDS(gfxCursor++, 0xFD4803FF, texAddr);
        WORDS(gfxCursor++, 0xF5482000, 0x07000000);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF4000000, 0x071FE03C);
        WORDS(gfxCursor++, 0xE7000000, 0);
        WORDS(gfxCursor++, 0xF5402000, 0);
        WORDS(gfxCursor++, 0xF2000000, 0x003FC03C);
        WORDS(gfxCursor++, 0xFD100000, tlutAddr);
        WORDS(gfxCursor++, 0xE8000000, 0);
        WORDS(gfxCursor++, 0xF5000100, 0x07000000);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF0000000, 0x0703C000);
        WORDS(gfxCursor++, 0xE7000000, 0);
    }
    setSpriteTint(s->x3, s->x4, s->x5);
    TEXRECT(gfxCursor++, s->x8 << 2, s->xA << 2, (s->x8 + 8) << 2, (s->xA + 8) << 2, 0, s->x0 << 5,
            s->x1 << 5, 1 << 10, 1 << 10);
    if (sTintActive != 0) {
        WORDS(gfxCursor++, 0xFCFFFFFF, 0xFFFCF279);
        WORDS(gfxCursor++, 0xB900031D, 0x0F0A4000);
        WORDS(gfxCursor++, 0xE7000000, 0);
        D_800AF1AB = 0;
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 s;
    u8 t;
    u16 tlut;
    u16 flags;
    u16 tex;
} Entry;

typedef struct {
    u8 w;
    u8 h;
    u16 cols;
    u16 rows;
    u8 pad6[2];
    Entry *table;
    u16 *cells;
} Map;

typedef struct {
    u32 flags;
    s16 x4;
    s16 x6;
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
    u8 r;
    u8 g;
    u8 b;
    u8 pad13;
    Map *map;
    s16 x18;
    s16 x1A;
} Layer;

extern Gfx *gfxCursor;
extern s16 spriteDrawEnabled;
extern s16 D_800AF1AE;
extern u8 tintDirty;
extern u8 renderStateActive;
extern s16 sTintActive;
extern s32 viewOffsetX;
extern s32 viewOffsetY;

s32 spriteSheetAddr(s32 arg0, s32 arg1);
void setSpriteTint(s32 r, s32 g, s32 b);
void drawBackdropImage(Layer *arg0);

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

/* Draws one sprite layer (a tile map of 8x8 or larger cells) as N64 RDP texture rectangles, adding a palette/texture state change only when the next cell needs a different one. */ void drawSpriteLayer(Layer *arg0, s32 arg1) {
    Map *m;
    Entry *table;
    u16 *cells;
    Entry *entry;
    s32 row;
    s32 clipToScreen;
    s32 x0;
    s32 lastTex;
    s32 lastIdx;
    s32 lastTlut;
    s32 lastS;
    s32 lastT;
    s32 x;
    s32 y;
    s32 col;
    u16 idx;
    s32 tlut;
    s32 tex;
    s32 s;
    s32 t;
    s32 flipX;
    s32 flipY;
    s32 us;
    s32 ut;
    s32 ds;
    s32 dt;

    clipToScreen = 0;
    lastTlut = -1;
    lastIdx = -1;
    lastTex = -1;
    lastT = -1;
    lastS = -1;
    m = arg0->map;
    table = m->table;
    if ((m->cols == 0 || m->rows == 0) && spriteDrawEnabled == 0) {
        return;
    }
    if (m->w == 8 && m->h == 8 && m->cols == 0x25 && m->rows == 14) {
        drawBackdropImage(arg0);
        return;
    }
    cells = m->cells;
    if (arg0->xC == 0 && arg0->xE == 0) {
        clipToScreen = 1;
    }
    setSpriteTint(arg0->r, arg0->g, arg0->b);
    if (arg1 != 0 && (arg0->flags & 0x8000000)) {
        x0 = arg0->x4 - arg0->xC + viewOffsetX;
        y = arg0->x6 - arg0->xE + viewOffsetY;
    } else if (arg1 == 0 && arg0->x8 == 320 && arg0->map->cols != 20) {
        x0 = arg0->x4 - arg0->xC;
        y = arg0->x6 - arg0->xE;
    } else {
        x0 = arg0->x4 - arg0->xC + viewOffsetX - arg0->x18;
        y = arg0->x6 - arg0->xE + viewOffsetY - arg0->x1A;
    }
    if (spriteDrawEnabled != 0) {
        m->cols = 0;
        D_800AF1AE = 1;
        return;
    }
    for (row = 0; row < m->rows; row++, y += m->h) {
        if (clipToScreen) {
            if (y > 240) {
                continue;
            }
            if (y + m->h < 0) {
                cells += m->cols;
                continue;
            }
        }
        if (arg0->flags & 0x40000000) {
            renderStateActive = 1;
            WORDS(gfxCursor++, 0xE7000000, 0);
            WORDS(gfxCursor++, 0xB900031D, 0x504240);
            WORDS(gfxCursor++, 0xFB000000, 0x80);
            WORDS(gfxCursor++, 0xFCFFD3FF, 0xFFA4FE7F);
        }
        x = x0;
        for (col = 0; col < m->cols; col++, x += m->w) {
            idx = *cells++;
            if (idx == 0xFFFF) {
                continue;
            }
            if (idx != lastIdx) {
                lastIdx = idx;
                entry = (Entry *)(idx * 8 + (s32)table);
                s = entry->s;
                t = entry->t;
                tlut = spriteSheetAddr((entry->tlut & 0x3F) << 4, entry->tlut >> 6);
                tex = spriteSheetAddr((entry->tex & 0xF) << 6, (entry->tex & 0x10) << 4);
                flipX = entry->flags & 2;
                flipY = entry->flags & 1;
                if (lastTlut != tlut) {
                    if (arg0->flags & 0x1000000) {
                        WORDS(gfxCursor++, 0xFD100000, tlut);
                        WORDS(gfxCursor++, 0xE8000000, 0);
                        WORDS(gfxCursor++, 0xF5000100, 0x07000000);
                        WORDS(gfxCursor++, 0xE6000000, 0);
                        WORDS(gfxCursor++, 0xF0000000, 0x07000000 | SHIFTL(255, 14, 10));
                        WORDS(gfxCursor++, 0xE7000000, 0);
                    } else {
                        WORDS(gfxCursor++, 0xFD100000, tlut);
                        WORDS(gfxCursor++, 0xE8000000, 0);
                        WORDS(gfxCursor++, 0xF5000100, 0x07000000);
                        WORDS(gfxCursor++, 0xE6000000, 0);
                        WORDS(gfxCursor++, 0xF0000000, 0x07000000 | SHIFTL(15, 14, 10));
                        WORDS(gfxCursor++, 0xE7000000, 0);
                    }
                    lastTlut = tlut;
                }
                if (lastTex != tex || lastS != s || lastT != t) {
                    if (arg0->flags & 0x1000000) {
                        WORDS(gfxCursor++, 0xFD4803FF, tex);
                        WORDS(gfxCursor++, 0xF5480000 | SHIFTL((m->w + 7) >> 3, 9, 9), 0x07000000);
                        WORDS(gfxCursor++, 0xE6000000, 0);
                        WORDS(gfxCursor++, 0xF4000000 | SHIFTL(s << 2, 12, 12) | SHIFTL(t << 2, 0, 12),
                              0x07000000 | SHIFTL((s + m->w - 1) << 2, 12, 12) | SHIFTL((t + m->h - 1) << 2, 0, 12));
                        WORDS(gfxCursor++, 0xE7000000, 0);
                        WORDS(gfxCursor++, 0xF5480000 | SHIFTL((m->w + 7) >> 3, 9, 9), 0);
                        WORDS(gfxCursor++, 0xF2000000 | SHIFTL(s << 2, 12, 12) | SHIFTL(t << 2, 0, 12),
                              SHIFTL((s + m->w - 1) << 2, 12, 12) | SHIFTL((t + m->h - 1) << 2, 0, 12));
                    } else {
                        WORDS(gfxCursor++, 0xFD4803FF, tex);
                        WORDS(gfxCursor++, 0xF5480000 | SHIFTL(((((s + m->w - 1) - s + 1) >> 1) + 7) >> 3, 9, 9), 0x07000000);
                        WORDS(gfxCursor++, 0xE6000000, 0);
                        WORDS(gfxCursor++, 0xF4000000 | SHIFTL(s << 1, 12, 12) | SHIFTL(t << 2, 0, 12),
                              0x07000000 | SHIFTL((s + m->w - 1) << 1, 12, 12) | SHIFTL((t + m->h - 1) << 2, 0, 12));
                        WORDS(gfxCursor++, 0xE7000000, 0);
                        WORDS(gfxCursor++, 0xF5400000 | SHIFTL(((((s + m->w - 1) - s + 1) >> 1) + 7) >> 3, 9, 9), 0);
                        WORDS(gfxCursor++, 0xF2000000 | SHIFTL(s << 2, 12, 12) | SHIFTL(t << 2, 0, 12),
                              SHIFTL((s + m->w - 1) << 2, 12, 12) | SHIFTL((t + m->h - 1) << 2, 0, 12));
                    }
                    lastTex = tex;
                    lastS = s;
                    lastT = t;
                }
            }
            if (flipX) {
                us = s + m->w - 1;
                ds = -1;
            } else {
                us = s;
                ds = 1;
            }
            if (flipY) {
                ut = t + m->h - 1;
                dt = -1;
            } else {
                ut = t;
                dt = 1;
            }
            if (x + m->w > 0 && x < 320 && y + m->h > 0 && y < 240) {
                TEXRECT(gfxCursor++, x << 2, y << 2, (x + m->w) << 2, (y + m->h) << 2, 0, us << 5, ut << 5,
                        ds << 10, dt << 10);
            }
            if (clipToScreen) {
                continue;
            }
            if (arg0->x8 >= 320 && x + arg0->x8 < 320) {
                TEXRECT(gfxCursor++, (arg0->x8 + x) << 2, y << 2, (m->w + (arg0->x8 + x)) << 2, (y + m->h) << 2, 0,
                        us << 5, ut << 5, ds << 10, dt << 10);
                if (arg0->xA >= 240 && y - arg0->xA + m->h > 0) {
                    TEXRECT(gfxCursor++, (arg0->x8 + x) << 2, (y - arg0->xA) << 2, (m->w + (arg0->x8 + x)) << 2,
                            (m->h + (y - arg0->xA)) << 2, 0, us << 5, ut << 5, ds << 10, dt << 10);
                }
            }
            if (arg0->xA >= 240 && y - arg0->xA + m->h > 0) {
                TEXRECT(gfxCursor++, x << 2, (y - arg0->xA) << 2, (m->w + x) << 2, (m->h + (y - arg0->xA)) << 2, 0,
                        us << 5, ut << 5, ds << 10, dt << 10);
            }
            if (arg0->xA >= 240 && y + arg0->xA + m->h > 0) {
                TEXRECT(gfxCursor++, x << 2, (y + arg0->xA) << 2, (m->w + x) << 2, (m->h + (arg0->xA + y)) << 2, 0,
                        us << 5, ut << 5, ds << 10, dt << 10);
            }
        }
    }
    if (sTintActive != 0) {
        tintDirty = 0;
        WORDS(gfxCursor++, 0xFCFFFFFF, 0xFFFCF279);
        WORDS(gfxCursor++, 0xB900031D, 0x0F0A4000);
        WORDS(gfxCursor++, 0xE7000000, 0);
    }
    if (renderStateActive != 0) {
        WORDS(gfxCursor++, 0xE7000000, 0);
        WORDS(gfxCursor++, 0xB900031D, 0x0F0A4000);
        WORDS(gfxCursor++, 0xFCFFFFFF, 0xFFFCF279);
    }
}


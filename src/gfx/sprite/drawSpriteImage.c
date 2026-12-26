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
    u32 flags;
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u16 pal;
    u8 s;
    u8 t;
    s16 x10;
    s16 x12;
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s16 x18;
    s16 x1A;
    u8 pad1C[4];
    s32 x20;
} Img5D;

extern s32 viewOffsetX;
extern s32 viewOffsetY;
extern s16 sTintActive;
extern u8 tintDirty;
extern u8 D_800B52B0;
extern s16 spriteOverlayEnabled;
extern s32 spriteFrameBuffer;
extern s32 spritePalettes;
extern s16 spriteOffsetY;

s32 spriteSheetAddr(s32, s32);
void setSpriteTint(s32, s32, s32);
void drawIndexedSprite(s32, s32, s32, s32, Img5D *);
void drawFramedPanel(s32, s32, s32, s32, Img5D *);
void drawImageRectStrips(Img5D *, s32, s32);
void drawRotatedSprite(Img5D *, s32, s32);

/* Draws one sprite image as N64 display-list commands: clips it to the screen, picks the texture and palette, then emits either a tiled texture rectangle or a strip of rectangles. */ void drawSpriteImage(Img5D *img) {
    s32 tlut;
    u16 pal;
    s32 tx;
    s32 ty;
    s32 tex;
    s32 x;
    s32 y;
    s32 y0;
    u32 flags;
    s32 flips;
    s32 flipt;
    s32 done;
    s32 rows;
    s32 n;
    s32 off;
    s32 rem;
    s32 s;
    s32 t;
    s32 dsdx;
    s32 dtdy;
    s32 m;
    s32 done1;
    s32 done2;
    s32 off1;
    s32 off2;
    s32 rem1;
    s32 rem2;
    s32 n1;
    s32 n2;
    s32 rows1;
    s32 rows2;
    s32 term;


    if (img->w == 0 || img->h == 0) {
        return;
    }
    x = img->x + viewOffsetX;
    y0 = y = img->y + viewOffsetY;
    if (img->flags & 0x40000000) {
        D_800B52B0 = (img->flags >> 22) & 0xC0;
        if (D_800B52B0 != 0) {
            tintDirty = 1;
        }
    }
    if (x > 0x140 || y > 0xF0 || x + img->w < 0 || y + img->h < 0) {
        return;
    }
    if ((img->w > 0x60 || img->h > 0x60) && img->w != 0xA0) {
        if (x < 0) {
            img->s -= x;
            img->w += x;
            m = img->s & 0xF;
            x = -m;
            img->s -= m;
            img->w += m;
        }
        if (y < 0) {
            img->t -= y;
            img->h += y;
            y = 0;
        }
        m = x + img->w;
        if (m >= 0x140) {
            m -= 0x140;
            img->w -= m;
        }
        m = y + img->h;
        if (m >= 0xF0) {
            m -= 0xF0;
            img->h -= m;
        }
        if (img->w == 0 || img->h == 0) {
            return;
        }
    }
    pal = img->pal;
    ty = (pal & 0x10) << 4;
    tx = (pal & 0xF) << 6;
    if (pal & 0x20) {
        ty = 0x100;
    }
    tlut = spriteSheetAddr(img->x10, img->x12);
    tex = spriteSheetAddr(tx, ty);
    setSpriteTint(img->r, img->g, img->b);
    if (img->w == 0xA0 && img->h >= 0xE8 && spriteOverlayEnabled != 0) {
        if ((img->pal & 0x1F) == 0x1D) {
            drawIndexedSprite(x, y, tex, tlut, img);
            return;
        }
        if ((img->pal & 0x1F) == 0x1E) {
            drawIndexedSprite(x, y, tex, tlut, img);
            return;
        }
        if ((img->pal & 0x1F) == 0xE) {
            drawIndexedSprite(x, y, tex, tlut, img);
            return;
        }
        if ((img->pal & 0x1F) == 0xF) {
            drawIndexedSprite(x, y, tex, tlut, img);
            return;
        }
    }
    flags = img->flags;
    if (flags & 0x02000000) {
        drawImageRectStrips(img, tex, 0);
        return;
    }
    flips = flags & 0x800000;
    flipt = flags & 0x400000;
    if (flags & 0x01000000) {
        done = 0;
        if (img->w == 0x100) {
            spriteFrameBuffer = tex;
            spritePalettes = tlut;
            spriteOffsetY = -y0;
            spriteOverlayEnabled = 1;
        }
        rem = img->h;
        rows = 0x780 / ((((img->s + img->w - 1) - img->s + 1) + 16) & ~15);
        WORDS(gfxCursor++, 0xFD100000, tlut);
        WORDS(gfxCursor++, 0xE8000000, 0);
        WORDS(gfxCursor++, 0xF5000100, 0x07000000);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF0000000, 0x073FC000);
        WORDS(gfxCursor++, 0xE7000000, 0);
        off = 0;
        do {
            if (rows < rem) {
                n = rows;
            } else {
                n = rem;
                done = 1;
            }
            WORDS(gfxCursor++, 0xFD4803FF, tex);
            WORDS(gfxCursor++, 0xF5480000 | SHIFTL(((((img->s + img->w - 1) - img->s + 1) + 7) >> 3), 9, 9), 0x07000000);
            WORDS(gfxCursor++, 0xE6000000, 0);
            WORDS(gfxCursor++, 0xF4000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off) << 2, 0, 12),
                  0x07000000 | SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n + off - 1) << 2, 0, 12));
            WORDS(gfxCursor++, 0xE7000000, 0);
            WORDS(gfxCursor++, 0xF5480000 | SHIFTL(((img->w + 7) >> 3), 9, 9), 0);
            WORDS(gfxCursor++, 0xF2000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off) << 2, 0, 12),
                  SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n + off - 1) << 2, 0, 12));
            TEXRECT(gfxCursor++, x << 2, (y + off) << 2, (x + img->w) << 2, (y + n + off) << 2, 0, img->s << 5,
                    (img->t + off) << 5, 1 << 10, 1 << 10);
            off += rows;
            rem -= n;
        } while (!done);
    } else {
        done2 = 0;
        WORDS(gfxCursor++, 0xFD100000, tlut);
        WORDS(gfxCursor++, 0xE8000000, 0);
        WORDS(gfxCursor++, 0xF5000100, 0x07000000);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF0000000, 0x0703C000);
        WORDS(gfxCursor++, 0xE7000000, 0);
        off2 = 0;
        rem2 = img->h;
        rows2 = 0x7A0 / (((img->w >> 1) + 16) & ~15);
        do {
            if (rows2 < rem2) {
                n2 = rows2;
            } else {
                n2 = rem2;
                done2 = 1;
            }
            if (flips) {
                dsdx = -1;
                s = img->s + img->w - 1;
            } else {
                s = img->s;
                dsdx = 1;
            }
            dtdy = -1;
            if (flipt) {
                term = img->t + off2 + 1;
                t = img->h - term;
            } else {
                dtdy = 1;
                t = img->t + off2;
            }
            WORDS(gfxCursor++, 0xFD4803FF, tex);
            WORDS(gfxCursor++, 0xF5480000 | SHIFTL((((((img->s + img->w - 1) - img->s + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
            WORDS(gfxCursor++, 0xE6000000, 0);
            WORDS(gfxCursor++, 0xF4000000 | SHIFTL(img->s << 1, 12, 12) | SHIFTL((img->t + off2) << 2, 0, 12),
                  0x07000000 | SHIFTL((img->s + img->w - 1) << 1, 12, 12) | SHIFTL((img->t + n2 + off2 - 1) << 2, 0, 12));
            WORDS(gfxCursor++, 0xE7000000, 0);
            WORDS(gfxCursor++, 0xF5400000 | SHIFTL((((((img->s + img->w - 1) - img->s + 1) >> 1) + 7) >> 3), 9, 9), 0);
            WORDS(gfxCursor++, 0xF2000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off2) << 2, 0, 12),
                  SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n2 + off2 - 1) << 2, 0, 12));
            TEXRECT(gfxCursor++, x << 2, (y + off2) << 2, (x + img->w) << 2, (y + n2 + off2) << 2, 0, s << 5,
                    t << 5, dsdx << 10, dtdy << 10);
            off2 += rows2;
            rem2 -= n2;
        } while (!done2);
    }
    if (sTintActive != 0) {
        tintDirty = 0;
        WORDS(gfxCursor++, 0xFCFFFFFF, 0xFFFCF279);
        WORDS(gfxCursor++, 0xB900031D, 0x0F0A4000);
        WORDS(gfxCursor++, 0xE7000000, 0);
    }
}


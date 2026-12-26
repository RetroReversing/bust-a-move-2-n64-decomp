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

s32 spriteSheetAddr(s32, s32);
void setSpriteTint(s32, s32, s32);
void drawIndexedSprite(s32, s32, s32, s32, Img5D *);
void drawFramedPanel(s32, s32, s32, s32, Img5D *);
void drawImageRectStrips(Img5D *, s32, s32);
void drawRotatedSprite(Img5D *, s32, s32);

/* Draws one sprite image as N64 display-list commands: sets its palette and tint, then
   emits texture-rectangle strips, cutting the image into pieces that fit the texture memory. */
void drawImage(Img5D *image) {
    s32 term;
    s32 clutAddr;
    u16 palette;
    s32 palTexX;
    s32 palTexY;
    s32 texAddr;
    s32 screenX;
    s32 screenY;
    u32 flags;
    s32 flipS;
    s32 flipT;
    s32 lastRowFlag;
    s32 lastStripFlag;
    s32 rowsPerStrip;
    s32 stripRows;
    s32 rowOffset;
    s32 rowsLeft;
    s32 texS;
    s32 texT;
    s32 dsdx;
    s32 dtdy;
    s32 rowsLeftAlt;
    s32 rowOffsetAlt;
    s32 stripRowsAlt;
    s32 rowsPerStripAlt;

    if (image->w == 0 || image->h == 0) {
        return;
    }
    if (image->flags & 0x40000000) {
        D_800B52B0 = (image->flags >> 22) & 0xC0;
        if (D_800B52B0 != 0) {
            tintDirty = 1;
        }
    }
    palette = image->pal;
    palTexX = (palette & 0xF) << 6;
    palTexY = (palette & 0x10) << 4;
    clutAddr = spriteSheetAddr(image->x10, image->x12);
    texAddr = spriteSheetAddr(palTexX, palTexY);
    if (image->flags & 0x02000000) {
        drawImageRectStrips(image, texAddr, 1);
        return;
    }
    setSpriteTint(image->r, image->g, image->b);
    screenX = image->x + viewOffsetX - image->x18;
    screenY = image->y + viewOffsetY - image->x1A;
    if (image->w == 0xA0 && image->h >= 0xE8 && spriteOverlayEnabled != 0) {
        if ((image->pal & 0x1F) == 0xE) {
            drawIndexedSprite(screenX, screenY, texAddr, clutAddr, image);
            return;
        }
        if ((image->pal & 0x1F) == 0xF) {
            drawIndexedSprite(screenX, screenY, texAddr, clutAddr, image);
            return;
        }
    }
    flags = image->flags;
    flipS = flags & 0x800000;
    flipT = flags & 0x400000;
    if (flags & 0x01000000) {
        lastRowFlag = 0;
        rowsLeftAlt = image->h;
        rowsPerStripAlt = 0x780 / ((((image->s + image->w - 1) - image->s + 1) + 16) & ~15);
        WORDS(gfxCursor++, 0xFD100000, clutAddr);
        WORDS(gfxCursor++, 0xE8000000, 0);
        WORDS(gfxCursor++, 0xF5000100, 0x07000000);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF0000000, 0x073FC000);
        WORDS(gfxCursor++, 0xE7000000, 0);
        rowOffsetAlt = 0;
        do {
            if (rowsPerStripAlt < rowsLeftAlt) {
                stripRowsAlt = rowsPerStripAlt;
            } else {
                stripRowsAlt = rowsLeftAlt;
                lastRowFlag = 1;
            }
            WORDS(gfxCursor++, 0xFD4803FF, texAddr);
            WORDS(gfxCursor++, 0xF5480000 | SHIFTL(((image->w + 7) >> 3), 9, 9), 0x07000000);
            WORDS(gfxCursor++, 0xE6000000, 0);
            WORDS(gfxCursor++, 0xF4000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + rowOffsetAlt) << 2, 0, 12),
                  0x07000000 | SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + stripRowsAlt + rowOffsetAlt - 1) << 2, 0, 12));
            WORDS(gfxCursor++, 0xE7000000, 0);
            WORDS(gfxCursor++, 0xF5480000 | SHIFTL(((image->w + 7) >> 3), 9, 9), 0);
            WORDS(gfxCursor++, 0xF2000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + rowOffsetAlt) << 2, 0, 12),
                  SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + stripRowsAlt + rowOffsetAlt - 1) << 2, 0, 12));
            TEXRECT(gfxCursor++, screenX << 2, (screenY + rowOffsetAlt) << 2, (screenX + image->w) << 2, (screenY + stripRowsAlt + rowOffsetAlt) << 2, 0, image->s << 5,
                    (image->t + rowOffsetAlt) << 5, 1 << 10, 1 << 10);
            rowOffsetAlt += rowsPerStripAlt;
            rowsLeftAlt -= stripRowsAlt;
        } while (!lastRowFlag);
    } else {
        lastStripFlag = 0;
        if (image->x20 != 0) {
            drawRotatedSprite(image, texAddr, clutAddr);
            return;
        }
        WORDS(gfxCursor++, 0xFD100000, clutAddr);
        WORDS(gfxCursor++, 0xE8000000, 0);
        WORDS(gfxCursor++, 0xF5000100, 0x07000000);
        WORDS(gfxCursor++, 0xE6000000, 0);
        WORDS(gfxCursor++, 0xF0000000, 0x0703C000);
        WORDS(gfxCursor++, 0xE7000000, 0);
        if (image->w == 0xA0 && image->h >= 0xE8) {
            if ((image->pal & 0x1F) == 0xE) {
                drawFramedPanel(screenX, screenY, texAddr, 0, image);
                return;
            }
            if ((image->pal & 0x1F) == 0xF) {
                drawFramedPanel(screenX, screenY, texAddr, 1, image);
                return;
            }
        }
        rowsLeft = image->h;
        rowsPerStrip = 0x7A0 / (((((u16)((image->s + image->w - 1) - image->s + 1)) >> 1) + 16) & ~15);
        rowOffset = 0;
        while (!lastStripFlag) {
            if (rowsPerStrip < rowsLeft) {
                stripRows = rowsPerStrip;
            } else {
                stripRows = rowsLeft;
                lastStripFlag = 1;
            }
            WORDS(gfxCursor++, 0xFD4803FF, texAddr);
            WORDS(gfxCursor++, 0xF5480000 | SHIFTL((((((image->s + image->w - 1) - image->s + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
            WORDS(gfxCursor++, 0xE6000000, 0);
            WORDS(gfxCursor++, 0xF4000000 | SHIFTL(image->s << 1, 12, 12) | SHIFTL((image->t + rowOffset) << 2, 0, 12),
                  0x07000000 | SHIFTL((image->s + image->w - 1) << 1, 12, 12) | SHIFTL((image->t + stripRows + rowOffset - 1) << 2, 0, 12));
            WORDS(gfxCursor++, 0xE7000000, 0);
            WORDS(gfxCursor++, 0xF5400000 | SHIFTL((((((image->s + image->w - 1) - image->s + 1) >> 1) + 7) >> 3), 9, 9), 0);
            WORDS(gfxCursor++, 0xF2000000 | SHIFTL(image->s << 2, 12, 12) | SHIFTL((image->t + rowOffset) << 2, 0, 12),
                  SHIFTL((image->s + image->w - 1) << 2, 12, 12) | SHIFTL((image->t + stripRows + rowOffset - 1) << 2, 0, 12));
            if (flipS) {
                dsdx = -1;
                texS = image->s + image->w - 1;
            } else {
                texS = image->s;
                dsdx = 1;
            }
            dtdy = -1;
            if (flipT) {
                term = image->t + rowOffset + 1;
                texT = image->h - term;
            } else {
                dtdy = 1;
                texT = image->t + rowOffset;
            }
            TEXRECT(gfxCursor++, screenX << 2, (screenY + rowOffset) << 2, (screenX + image->w) << 2, (screenY + stripRows + rowOffset) << 2, 0, texS << 5,
                    texT << 5, dsdx << 10, dtdy << 10);
            rowOffset += rowsPerStrip;
            rowsLeft -= stripRows;
        }
    }
    if (sTintActive != 0) {
        tintDirty = 0;
        WORDS(gfxCursor++, 0xFCFFFFFF, 0xFFFCF279);
        WORDS(gfxCursor++, 0xB900031D, 0x0F0A4000);
        WORDS(gfxCursor++, 0xE7000000, 0);
    }
}

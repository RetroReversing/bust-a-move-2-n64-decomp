#include "common_local_source_201863464052.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *D_800EE254;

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

extern s32 D_800F6AE4;
extern s32 D_800F6AE8;
extern s16 D_800F3B80;
extern u8 D_800AF1AB;

void func_8005F324(Img5F *img, s32 tex) {
    s32 done;
    s32 rows;
    s32 n;
    s32 off;
    s32 rem;
    s32 x;
    s32 y;
    s32 unused[2];

    done = 0;
    WORDS(D_800EE254++, 0xBA000E02, 0);
    off = 0;
    rem = img->h;
    x = img->x + D_800F6AE4;
    y = img->y + D_800F6AE8;
    rows = 0xF00 / ((img->w * 2 + 16) & ~15);
    do {
        if (rows < rem) {
            n = rows;
        } else {
            n = rem;
            done = 1;
        }
        WORDS(D_800EE254++, 0xFD1001FF, tex);
        WORDS(D_800EE254++, 0xF5100000 | SHIFTL((((img->w * 2) + 7) >> 3), 9, 9), 0x07000000);
        WORDS(D_800EE254++, 0xE6000000, 0);
        WORDS(D_800EE254++, 0xF4000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off) << 2, 0, 12),
              0x07000000 | SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n + off - 1) << 2, 0, 12));
        WORDS(D_800EE254++, 0xE7000000, 0);
        WORDS(D_800EE254++, 0xF5100000 | SHIFTL((((img->w * 2) + 7) >> 3), 9, 9), 0);
        WORDS(D_800EE254++, 0xF2000000 | SHIFTL(img->s << 2, 12, 12) | SHIFTL((img->t + off) << 2, 0, 12),
              SHIFTL((img->s + img->w - 1) << 2, 12, 12) | SHIFTL((img->t + n + off - 1) << 2, 0, 12));
        TEXRECT(D_800EE254++, x << 2, (y + off) << 2, (x + img->w) << 2, (y + n + off) << 2, 0, img->s << 5,
                (img->t + off) << 5, 1 << 10, 1 << 10);
        off += rows;
        rem -= n;
    } while (!done);
    WORDS(D_800EE254++, 0xBA000E02, 0x8000);
    if (D_800F3B80 != 0) {
        WORDS(D_800EE254++, 0xFCFFFFFF, 0xFFFCF279);
        WORDS(D_800EE254++, 0xB900031D, 0x0F0A4000);
        WORDS(D_800EE254++, 0xE7000000, 0);
        D_800AF1AB = 0;
    }
}

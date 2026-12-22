#include "common_local_source_201863464050.h"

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

void func_8005EE7C(s32 x, s32 y, s32 w, s32 h, s32 s, s32 t, s32 tex) {
    s32 done;
    s32 rows;
    s32 n;
    s32 off;
    s32 rem;

    done = 0;
    rem = h;
    off = 0;
    rows = 0x780 / (((w >> 1) + 16) & ~15);
    do {
        if (rows < rem) {
            n = rows;
        } else {
            n = rem;
            done = 1;
        }
        WORDS(D_800EE254++, 0xFD4803FF, tex);
        WORDS(D_800EE254++, 0xF5480000 | SHIFTL((((((s + w - 1) - s + 1) >> 1) + 7) >> 3), 9, 9), 0x07080200);
        WORDS(D_800EE254++, 0xE6000000, 0);
        WORDS(D_800EE254++, 0xF4000000 | SHIFTL(s << 1, 12, 12) | SHIFTL((t + off) << 2, 0, 12),
              0x07000000 | SHIFTL((s + w - 1) << 1, 12, 12) | SHIFTL((t + n + off - 1) << 2, 0, 12));
        WORDS(D_800EE254++, 0xE7000000, 0);
        WORDS(D_800EE254++, 0xF5400000 | SHIFTL((((((s + w - 1) - s + 1) >> 1) + 7) >> 3), 9, 9), 0x00080200);
        WORDS(D_800EE254++, 0xF2000000 | SHIFTL(s << 2, 12, 12) | SHIFTL((t + off) << 2, 0, 12),
              SHIFTL((s + w - 1) << 2, 12, 12) | SHIFTL((t + n + off - 1) << 2, 0, 12));
        TEXRECT(D_800EE254++, x << 2, (y + off) << 2, (x + w) << 2, (y + n + off) << 2, 0, s << 5,
                (t + off) << 5, 1 << 10, 1 << 10);
        off += rows;
        rem -= n;
    } while (!done);
}

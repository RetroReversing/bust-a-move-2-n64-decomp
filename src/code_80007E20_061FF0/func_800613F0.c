#include "common_local_source_201863464079.h"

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

extern s16 D_800F6F8C;
extern Gfx *D_800EE130;
extern u8 D_802FC000[];
extern s32 D_800B52B4;
extern s32 D_800B52B8;

s32 func_8005AF50(s32 arg0, s32 arg1);
void func_8005CE44(s32 arg0, s32 arg1, void *arg2);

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

void func_800613F0(s32 arg0, Quad *q) {
    s32 tlut;

    if (D_800F6F8C != 0) {
        D_800EE130 = (Gfx *)D_802FC000;
        D_800B52B4 = func_8005AF50((q->tex & 0xF) << 6, (q->tex & 0x10) << 4);
        tlut = func_8005AF50((q->tlut & 0x3F) << 4, q->tlut >> 6);
        D_800F6F8C = 0;
        WORDS(D_800EE130++, 0xFD100000, tlut);
        WORDS(D_800EE130++, 0xE8000000, 0);
        WORDS(D_800EE130++, 0xF5000100, 0x07000000);
        WORDS(D_800EE130++, 0xE6000000, 0);
        WORDS(D_800EE130++, 0xF0000000, 0x0703C000);
        WORDS(D_800EE130++, 0xE7000000, 0);
        func_8005CE44(5, arg0, NULL);
        D_800B52B8 = 0x140;
    }
    if (q->x < D_800B52B8) {
        WORDS(D_800EE130++, 0xFD4803FF, D_800B52B4);
        WORDS(D_800EE130++, 0xF5481000, 0x0705C170);
        WORDS(D_800EE130++, 0xE6000000, 0);
        WORDS(D_800EE130++, 0xF4000000 | SHIFTL(0, 12, 12) | SHIFTL(q->t << 2, 0, 12),
              0x07000000 | SHIFTL(0x80 << 1, 12, 12) | SHIFTL(q->t2 << 2, 0, 12));
        WORDS(D_800EE130++, 0xE7000000, 0);
        WORDS(D_800EE130++, 0xF5401000, 0x0005C170);
        WORDS(D_800EE130++, 0xF2000000 | SHIFTL(0, 12, 12) | SHIFTL(q->t << 2, 0, 12),
              SHIFTL(0x80 << 2, 12, 12) | SHIFTL(q->t2 << 2, 0, 12));
        TEXRECT(D_800EE130++, q->x << 2, q->y << 2, (q->x + 0x160) << 2, q->y2 << 2, 0, q->s << 5,
                q->t << 5, 1 << 10, 1 << 10);
    }
    D_800B52B8 = q->x;
}

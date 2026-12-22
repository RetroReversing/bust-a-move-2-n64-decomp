#include "common_local_source_201863464087.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct Node {
    s16 x;
    s16 y;
    union {
        struct {
            u8 a;
            u8 b;
            u16 c;
        } f;
        s32 key;
    } u;
    s32 tlut;
    struct Node *next;
} Node;

extern Node *D_800F62C8;
extern Gfx *D_800EE254;

s32 func_8005AF50(s32 arg0, s32 arg1);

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

void func_80061B78(void) {
    Node *n;
    s32 lastKey;
    s32 lastTlut;
    s32 addr;
    s32 uls;
    s32 ult;

    lastKey = -1;
    lastTlut = -1;
    for (n = D_800F62C8; n != NULL; n = n->next) {
        if (lastTlut != n->tlut) {
            WORDS(D_800EE254++, 0xFD100000, n->tlut);
            WORDS(D_800EE254++, 0xE8000000, 0);
            WORDS(D_800EE254++, 0xF5000100, 0x07000000);
            WORDS(D_800EE254++, 0xE6000000, 0);
            WORDS(D_800EE254++, 0xF0000000, 0x0703C000);
            WORDS(D_800EE254++, 0xE7000000, 0);
            lastTlut = n->tlut;
        }
        if (lastKey != n->u.key) {
            addr = func_8005AF50((n->u.f.c & 0xF) << 6, (n->u.f.c & 0x10) << 4);
            uls = n->u.f.a;
            ult = n->u.f.b;
            WORDS(D_800EE254++, 0xFD4803FF, addr);
            WORDS(D_800EE254++, 0xF5480200, 0x07000000);
            WORDS(D_800EE254++, 0xE6000000, 0);
            WORDS(D_800EE254++, 0xF4000000 | SHIFTL(uls << 1, 12, 12) | SHIFTL(ult << 2, 0, 12),
                  0x07000000 | SHIFTL((uls + 15) << 1, 12, 12) | SHIFTL((ult + 15) << 2, 0, 12));
            WORDS(D_800EE254++, 0xE7000000, 0);
            WORDS(D_800EE254++, 0xF5400200, 0);
            WORDS(D_800EE254++, 0xF2000000 | SHIFTL(uls << 2, 12, 12) | SHIFTL(ult << 2, 0, 12),
                  SHIFTL((uls + 15) << 2, 12, 12) | SHIFTL((ult + 15) << 2, 0, 12));
            lastKey = n->u.key;
        }
        TEXRECT(D_800EE254++, n->x << 2, n->y << 2, (n->x + 16) << 2, (n->y + 16) << 2, 0, uls << 5,
                ult << 5, 1 << 10, 1 << 10);
    }
}

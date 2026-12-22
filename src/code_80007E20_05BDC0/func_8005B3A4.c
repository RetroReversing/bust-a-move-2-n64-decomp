#include "common_local_source_201863464019.h"

typedef struct {
    u32 src;
    u32 remain;
    s32 buf;
    u32 pos;
    u32 len;
    u32 chunk;
} Strm;

extern s32 D_800B20E0;
extern u8 *D_800EDCB0[2];
extern u8 D_800F6AF0[];
extern u8 D_800EE158[];

void func_800693A0(void *, s32);
s32 func_8007ADC0(u8 *, s32, s32, u32, void *, s32, void *);
s32 func_8006A480(void *, void *, s32);
s32 func_8005B1C0(Strm *);

static inline s16 getc5B(Strm *s) {
    if (s->pos >= s->len) {
        return func_8005B1C0(s);
    }
    return D_800EDCB0[s->buf][s->pos++];
}

static inline void dma5B(u32 src, void *dst, s32 size) {
    func_8007ADC0(D_800F6AF0, 0, 0, src, dst, size, D_800EE158);
}

void func_8005B3A4(u32 src, u8 *dst, s32 size, u32 len) {
    u8 text[0x1011];
    Strm s;
    s32 msg;
    s32 i;
    s32 j;
    s32 k;
    s32 r;
    s32 c;
    s32 n;
    s32 flags;
    s32 sz;

    s.src = src;
    s.remain = len;
    s.buf = 0;
    s.pos = 0;
    s.len = 0;
    D_800B20E0 = 0;
    if (len > 0x800) {
        len = 0x800;
    }
    s.chunk = len;
    if (len != 0) {
        sz = (len + 7) & ~7;
        func_800693A0(D_800EDCB0[1 - s.buf], sz);
        dma5B(s.src, D_800EDCB0[1 - s.buf], sz);
        D_800B20E0++;
        s.src += s.chunk;
        s.remain -= s.chunk;
    }
    for (c = 0; c < 0xFEE; c++) {
        text[c] = 0;
    }
    n = 0;
    flags = 0;
    r = 0xFEE;
    for (;;) {
        flags >>= 1;
        if (!(flags & 0x100)) {
            c = getc5B(&s);
            if (c == -1) {
                break;
            }
            flags = c | 0xFF00;
        }
        if (flags & 1) {
            c = getc5B(&s);
            if (c == -1) {
                break;
            }
            text[r++] = c;
            r &= 0xFFF;
            *dst++ = c;
            if (++n >= size) {
                break;
            }
        } else {
            i = getc5B(&s);
            if (i == -1) {
                break;
            }
            j = getc5B(&s);
            if (j == -1) {
                break;
            }
            i |= (j & 0xF0) << 4;
            j = (j & 0xF) + 2;
            for (k = 0; k <= j; k++) {
                c = text[(i + k) & 0xFFF];
                text[r++] = c;
                r &= 0xFFF;
                *dst++ = c;
                if (++n >= size) {
                    break;
                }
            }
        }
    }
    if (D_800B20E0 > 0) {
        do {
            func_8006A480(D_800EE158, &msg, 1);
        } while (--D_800B20E0 > 0);
    }
}

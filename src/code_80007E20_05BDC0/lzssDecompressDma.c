#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 src;
    u32 remain;
    s32 buf;
    u32 pos;
    u32 len;
    u32 chunk;
} Strm;

extern s32 sStreamPendingDma;
extern u8 *sStreamBufs[2];
extern u8 sStreamPiHandle[];
extern u8 sStreamDmaQueue[];

void func_800693A0(void *, s32);
s32 func_8007ADC0(u8 *, s32, s32, u32, void *, s32, void *);
s32 func_8006A480(void *, void *, s32);
s32 streamReadByte(Strm *);

static inline s16 getc5B(Strm *s) {
    if (s->pos >= s->len) {
        return streamReadByte(s);
    }
    return sStreamBufs[s->buf][s->pos++];
}

static inline void dma5B(u32 src, void *dst, s32 size) {
    func_8007ADC0(sStreamPiHandle, 0, 0, src, dst, size, sStreamDmaQueue);
}

/* LZSS-decompresses a stream, fetching its compressed bytes by DMA in chunks of up to 0x800, into dst until size bytes are written. */ void lzssDecompressDma(u32 src, u8 *dst, s32 size, u32 len) {
    u8 text[0x1011];
    Strm s;
    s32 msg;
    s32 i;
    s32 j;
    s32 copyIdx;
    s32 windowPos;
    s32 c;
    s32 written;
    s32 flags;
    s32 dmaSize;

    s.src = src;
    s.remain = len;
    s.buf = 0;
    s.pos = 0;
    s.len = 0;
    sStreamPendingDma = 0;
    if (len > 0x800) {
        len = 0x800;
    }
    s.chunk = len;
    if (len != 0) {
        dmaSize = (len + 7) & ~7;
        func_800693A0(sStreamBufs[1 - s.buf], dmaSize);
        dma5B(s.src, sStreamBufs[1 - s.buf], dmaSize);
        sStreamPendingDma++;
        s.src += s.chunk;
        s.remain -= s.chunk;
    }
    for (c = 0; c < 0xFEE; c++) {
        text[c] = 0;
    }
    written = 0;
    flags = 0;
    windowPos = 0xFEE;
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
            text[windowPos++] = c;
            windowPos &= 0xFFF;
            *dst++ = c;
            if (++written >= size) {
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
            for (copyIdx = 0; copyIdx <= j; copyIdx++) {
                c = text[(i + copyIdx) & 0xFFF];
                text[windowPos++] = c;
                windowPos &= 0xFFF;
                *dst++ = c;
                if (++written >= size) {
                    break;
                }
            }
        }
    }
    if (sStreamPendingDma > 0) {
        do {
            func_8006A480(sStreamDmaQueue, &msg, 1);
        } while (--sStreamPendingDma > 0);
    }
}


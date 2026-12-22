#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 *src; u32 left; s32 idx; u32 pos; u32 end; u32 chunk; } Stream;
extern Stream *lzhufSourcePtr;
extern u8 *sStreamBufs[];
extern u16 D_800B4226;
extern u8 D_800B4228;
extern u16 lzhufSon[];
extern u16 lzhufFreq[];
extern s16 lzhufPrnt[];
extern u8 D_800AEFA0[];
extern u8 D_800AF0A0[];
extern s32 sStreamPendingDma;
extern u8 sStreamPiHandle[];
extern u8 sStreamDmaQueue[];
void func_800693A0(void *, s32);
void func_8007ADC0(void *, s32, s32, u8 *, void *, s32, void *);
s32 func_8006A480(void *, void *, s32);
void lzhufInitTree(void);
s32 streamReadByte(Stream *);
void reconstructHuffmanTree(void);

#define N 4096
#define T 627
#define R (T - 1)
#define F 60
#define THRESHOLD 2

static inline s32 rd(void) {
    Stream *s_ = lzhufSourcePtr;
    if (s_->pos >= s_->end) {
        return streamReadByte(s_);
    }
    return sStreamBufs[s_->idx][s_->pos++];
}

#define FILL()                                                            \
    while (D_800B4228 <= 8) {                                             \
        s16 b_ = rd();                                                   \
        if (b_ == -1) {                                                   \
            b_ = 0;                                                       \
        }                                                                 \
        D_800B4226 |= b_ << (u8)(8 - D_800B4228);                         \
        D_800B4228 += 8;                                                  \
    }

static inline s32 GetBit(void) {
    s32 i;

    while (D_800B4228 <= 8) {
        i = rd();
        if ((s16)i == -1) {
            i = 0;
        }
        D_800B4226 |= (s16)i << (u8)(8 - D_800B4228);
        D_800B4228 += 8;
    }
    i = D_800B4226;
    D_800B4226 <<= 1;
    D_800B4228--;
    return (u16)i >> 15;
}

static inline s32 GetByte(void) {
    s32 i;

    while (D_800B4228 <= 8) {
        i = (s16)rd();
        if (i == -1) {
            i = 0;
        }
        D_800B4226 |= i << (u16)(8 - D_800B4228);
        D_800B4228 += 8;
    }
    i = D_800B4226;
    D_800B4226 <<= 8;
    D_800B4228 -= 8;
    return (u16)i >> 8;
}

static inline void update(s16 c) {
    s16 i, j, k, l;

    if (lzhufFreq[R] == 0x8000) {
        reconstructHuffmanTree();
    }
    c = lzhufPrnt[c + T];
    do {
        k = ++lzhufFreq[c];
        if (k > lzhufFreq[l = c + 1]) {
            while (k > lzhufFreq[++l]) {
            }
            l--;
            lzhufFreq[c] = lzhufFreq[l];
            lzhufFreq[l] = k;
            i = lzhufSon[c];
            lzhufPrnt[i] = l;
            if (i < T) {
                lzhufPrnt[i + 1] = l;
            }
            j = lzhufSon[l];
            lzhufSon[l] = i;
            lzhufPrnt[j] = c;
            if (j < T) {
                lzhufPrnt[j + 1] = c;
            }
            lzhufSon[c] = j;
            c = l;
        }
    } while ((c = lzhufPrnt[c]) != 0);
}

static inline s16 DecodeChar(void) {
    u16 c;

    c = lzhufSon[R];
    while (c < T) {
        c += GetBit();
        c = lzhufSon[c];
    }
    c -= T;
    update(c);
    return c;
}

static inline s16 DecodePosition(void) {
    u16 i, j, c;

    i = GetByte();
    c = D_800AEFA0[i] << 6;
    j = D_800AF0A0[i];
    j -= 2;
    while (j--) {
        i = GetBit() + (i << 1);
    }
    return c | (i & 0x3F);
}


void func_8005BAAC(u8 *in, u8 *out, u32 textsize) {
    u8 text_buf[N + F - 1];
    Stream st;
    s32 msg;
    s16 i, j, k;
    u16 r;
    s16 c;
    u32 count;
    u32 n;
    s32 sz;

    st.src = in;
    lzhufSourcePtr = &st;
    lzhufSourcePtr->left = -1;
    st.idx = 0;
    st.pos = 0;
    st.end = 0;
    sStreamPendingDma = 0;
    n = st.left;
    if (n > 0x800) {
        n = 0x800;
    }
    st.chunk = n;
    if (n != 0) {
        sz = (n + 7) & ~7;
        func_800693A0(sStreamBufs[1 - st.idx], sz);
        {
            u8 *src = st.src;
            func_8007ADC0(sStreamPiHandle, 0, 0, src, sStreamBufs[1 - st.idx], sz, sStreamDmaQueue);
        }
        sStreamPendingDma++;
        st.src += st.chunk;
        st.left -= st.chunk;
    }
    lzhufInitTree();
    D_800B4226 = 0;
    D_800B4228 = 0;
    for (i = 0; i < N - F; i++) {
        text_buf[i] = 0;
    }
    r = N - F;
    for (count = 0; count < textsize;) {
        c = DecodeChar();
        if (c < 256) {
            *out++ = c;
            text_buf[r++] = c;
            r &= N - 1;
            count++;
        } else {
            i = (r - DecodePosition() - 1) & (N - 1);
            j = c - 255 + THRESHOLD;
            for (k = 0; k < j; k++) {
                c = text_buf[(i + k) & (N - 1)];
                *out++ = c;
                text_buf[r++] = c;
                r &= N - 1;
                count++;
            }
        }
    }
    while (sStreamPendingDma > 0) {
        func_8006A480(sStreamDmaQueue, &msg, 1);
        sStreamPendingDma--;
    }
}


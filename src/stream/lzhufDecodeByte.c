#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[8]; s32 idx; u32 pos; u32 end; } Stream;
extern Stream *lzhufSourcePtr;
extern u8 *sStreamBufs[];
extern u16 D_800B4226;
extern u8 D_800B4228;
extern u16 lzhufSon[];
extern u16 lzhufFreq[];
extern s16 lzhufPrnt[];
extern u8 D_800AEFA0[];
extern u8 D_800AF0A0[];
extern u8 sTextBuf[];
extern s16 sMatchPos;
extern s16 sMatchLen;
extern s16 sMatchIdx;
extern s16 sTextPos;
s32 streamReadByte(Stream *);
void reconstructHuffmanTree(void);

#define N 4096
#define T 627
#define R (T - 1)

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

/* LZHUF decoder: returns the next decompressed byte, decoding a new code word when the current match is used up. */ s16 lzhufDecodeByte(void) {
    s16 c = 0;
    s16 pos;

    if (sMatchIdx == sMatchLen) {
        c = DecodeChar();
        if (c < 256) {
            sTextBuf[sTextPos++] = c;
            sTextPos &= N - 1;
        } else {
            sMatchPos = (sTextPos - DecodePosition() - 1) & (N - 1);
            sMatchLen = c - 255 + 2;
            sMatchIdx = 0;
        }
    }
    if (sMatchIdx < sMatchLen) {
        c = sTextBuf[(sMatchPos + sMatchIdx) & (N - 1)];
        sTextBuf[sTextPos++] = c;
        sTextPos &= N - 1;
        sMatchIdx++;
    }
    return c;
}


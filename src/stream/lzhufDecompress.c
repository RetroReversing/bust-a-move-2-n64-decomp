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


// Decompresses an LZHUF stream from in into out; textsize output bytes.
/* Decodes an LZHUF-compressed stream from input into output, writing textSize bytes; input is fed through the PI DMA buffers. */ void lzhufDecompress(u8 *input, u8 *output, u32 textSize) {
    u8 textBuf[N + F - 1];
    Stream stream;
    s32 dmaMsg;
    s16 idx, len, copyIdx;
    u16 bufPos;
    s16 code;
    u32 written;
    u32 chunkLen;
    s32 dmaSize;

    stream.src = input;
    lzhufSourcePtr = &stream;
    lzhufSourcePtr->left = -1;
    stream.idx = 0;
    stream.pos = 0;
    stream.end = 0;
    sStreamPendingDma = 0;
    chunkLen = stream.left;
    if (chunkLen > 0x800) {
        chunkLen = 0x800;
    }
    stream.chunk = chunkLen;
    if (chunkLen != 0) {
        dmaSize = (chunkLen + 7) & ~7;
        func_800693A0(sStreamBufs[1 - stream.idx], dmaSize);
        {
            u8 *src = stream.src;
            func_8007ADC0(sStreamPiHandle, 0, 0, src, sStreamBufs[1 - stream.idx], dmaSize, sStreamDmaQueue);
        }
        sStreamPendingDma++;
        stream.src += stream.chunk;
        stream.left -= stream.chunk;
    }
    lzhufInitTree();
    D_800B4226 = 0;
    D_800B4228 = 0;
    for (idx = 0; idx < N - F; idx++) {
        textBuf[idx] = 0;
    }
    bufPos = N - F;
    for (written = 0; written < textSize;) {
        code = DecodeChar();
        if (code < 256) {
            *output++ = code;
            textBuf[bufPos++] = code;
            bufPos &= N - 1;
            written++;
        } else {
            idx = (bufPos - DecodePosition() - 1) & (N - 1);
            len = code - 255 + THRESHOLD;
            for (copyIdx = 0; copyIdx < len; copyIdx++) {
                code = textBuf[(idx + copyIdx) & (N - 1)];
                *output++ = code;
                textBuf[bufPos++] = code;
                bufPos &= N - 1;
                written++;
            }
        }
    }
    while (sStreamPendingDma > 0) {
        func_8006A480(sStreamDmaQueue, &dmaMsg, 1);
        sStreamPendingDma--;
    }
}


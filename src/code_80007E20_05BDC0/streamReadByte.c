#include "decompdecomp_sync_c9f95c77d002ee69cbef.h"
#line 1 "func.c"
extern void *sStreamBufs[];
extern s32 sStreamPendingDma;
extern u8 sStreamPiHandle[];
extern u8 sStreamDmaQueue[];
void osInvalDCache(void *, s32);
void osPiStartDma(void *, s32, s32, s32, void *, s32, void *);
s32 osRecvMesg(void *, void *, s32);

/* Returns the next byte of a double-buffered ROM stream, starting a new DMA chunk when the current one is used up. Returns -1 at end of stream. */
s32 streamReadByte(DmaStream *s) {
    u32 chunkLen;
    s32 dmaSize;
    s32 msg;

    if (s->curLen == 0) {
        return -1;
    }
    if (sStreamPendingDma != 0) {
        osRecvMesg(sStreamDmaQueue, &msg, 1);
        sStreamPendingDma--;
    }
    s->bufPos = 0;
    s->bufIndex = 1 - s->bufIndex;
    s->prevLen = s->curLen;
    if (s->bytesLeft == 0) {
        s->curLen = 0;
    } else {
        chunkLen = s->bytesLeft;
        if (chunkLen > 0x800) {
            chunkLen = 0x800;
        }
        s->curLen = chunkLen;
        if (chunkLen != 0) {
            dmaSize = (chunkLen + 7) & ~7;
            osInvalDCache(sStreamBufs[1 - s->bufIndex], dmaSize);
            { s32 src = s->romAddr;
            osPiStartDma(sStreamPiHandle, 0, 0, src, sStreamBufs[1 - s->bufIndex], dmaSize, sStreamDmaQueue);
            }
            sStreamPendingDma++;
            s->romAddr += s->curLen;
            s->bytesLeft -= s->curLen;
        }
    }
    return ((u8 *)sStreamBufs[s->bufIndex])[s->bufPos++];
}


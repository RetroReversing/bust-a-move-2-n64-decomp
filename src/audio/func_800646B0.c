#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; s32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u8 initialized; AMDMABuffer *firstUsed; AMDMABuffer *firstFree; } AMDMAState;
typedef struct { u8 pad[0x18]; } OSIoMesg;
extern AMDMAState amDmaState;
extern u32 amDmaFrameCount;
extern u32 amDmaIoIndex;
extern OSIoMesg amDmaIoMesgs[];
extern u8 amDmaReplyQueue[];
void alLink(ALLink *, ALLink *);
void alUnlink(ALLink *);
s32 osPiStartDma(OSIoMesg *, s32, s32, u32, void *, u32, void *);
u32 osVirtualToPhysical(void *);

/* The synthesiser's DMA callback: returns the physical address of the sample bytes at sampleAddr. If no cached 1 KB buffer holds them, it claims a free buffer and starts reading them from ROM. */
/* The synthesiser's DMA callback: returns the physical address of the sample bytes at sampleAddr. If no cached 1 KB buffer holds them, it claims a free buffer and starts reading them from ROM. */ s32 func_800646B0(s32 sampleAddr, s32 sampleLen, void *state) {
    void *dataPtr;
    s32 misalign;
    AMDMABuffer *dmaBuf;
    AMDMABuffer *prevBuf;
    s32 bufEnd;
    s32 sampleEnd;

    prevBuf = 0;
    dmaBuf = amDmaState.firstUsed;
    sampleEnd = sampleAddr + sampleLen;
    while (dmaBuf) {
        bufEnd = dmaBuf->startAddr + 0x400;
        if (dmaBuf->startAddr > sampleAddr) {
            break;
        } else if (bufEnd >= sampleEnd) {
            dmaBuf->lastFrame = amDmaFrameCount;
            dataPtr = dmaBuf->ptr + sampleAddr - dmaBuf->startAddr;
            return (s32)osVirtualToPhysical(dataPtr);
        }
        prevBuf = dmaBuf;
        dmaBuf = (AMDMABuffer *)dmaBuf->node.next;
    }
    dmaBuf = amDmaState.firstFree;
    amDmaState.firstFree = (AMDMABuffer *)dmaBuf->node.next;
    alUnlink((ALLink *)dmaBuf);
    if (prevBuf) {
        alLink((ALLink *)dmaBuf, (ALLink *)prevBuf);
    } else if (amDmaState.firstUsed) {
        prevBuf = amDmaState.firstUsed;
        amDmaState.firstUsed = dmaBuf;
        dmaBuf->node.next = (ALLink *)prevBuf;
        dmaBuf->node.prev = 0;
        prevBuf->node.prev = (ALLink *)dmaBuf;
    } else {
        amDmaState.firstUsed = dmaBuf;
        dmaBuf->node.next = 0;
        dmaBuf->node.prev = 0;
    }
    dataPtr = dmaBuf->ptr;
    misalign = sampleAddr & 1;
    sampleAddr -= misalign;
    dmaBuf->startAddr = sampleAddr;
    dmaBuf->lastFrame = amDmaFrameCount;
    osPiStartDma(&amDmaIoMesgs[amDmaIoIndex++], 0, 0, (u32)sampleAddr, dataPtr, 0x400, amDmaReplyQueue);
    return (s32)osVirtualToPhysical(dataPtr) + misalign;
}


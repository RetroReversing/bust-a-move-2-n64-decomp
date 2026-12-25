typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; s32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u8 initialized; AMDMABuffer *firstUsed; AMDMABuffer *firstFree; } AMDMAState;
typedef struct { u8 pad[0x18]; } OSIoMesg;
extern AMDMAState amDmaState;
extern u32 amDmaFrameCount;
extern u32 D_800B01AC;
extern OSIoMesg D_800E8160[];
extern u8 D_800B5F00[];
void alLink(ALLink *, ALLink *);
void alUnlink(ALLink *);
s32 osPiStartDma(OSIoMesg *, s32, s32, u32, void *, u32, void *);
u32 osVirtualToPhysical(void *);

/* The synthesiser's DMA callback: returns the physical address of the sample bytes at sampleAddr. If no cached 1 KB buffer holds them, it claims a free buffer and starts reading them from ROM. */
s32 func_800646B0(s32 sampleAddr, s32 sampleLen, void *state) {
    void *bufData;
    s32 misalign;
    AMDMABuffer *buf;
    AMDMABuffer *prevBuf;
    s32 bufEnd;
    s32 sampleEnd;

    prevBuf = 0;
    buf = amDmaState.firstUsed;
    sampleEnd = sampleAddr + sampleLen;
    while (buf) {
        bufEnd = buf->startAddr + 0x400;
        if (buf->startAddr > sampleAddr) {
            break;
        } else if (bufEnd >= sampleEnd) {
            buf->lastFrame = amDmaFrameCount;
            bufData = buf->ptr + sampleAddr - buf->startAddr;
            return (s32)osVirtualToPhysical(bufData);
        }
        prevBuf = buf;
        buf = (AMDMABuffer *)buf->node.next;
    }
    buf = amDmaState.firstFree;
    amDmaState.firstFree = (AMDMABuffer *)buf->node.next;
    alUnlink((ALLink *)buf);
    if (prevBuf) {
        alLink((ALLink *)buf, (ALLink *)prevBuf);
    } else if (amDmaState.firstUsed) {
        prevBuf = amDmaState.firstUsed;
        amDmaState.firstUsed = buf;
        buf->node.next = (ALLink *)prevBuf;
        buf->node.prev = 0;
        prevBuf->node.prev = (ALLink *)buf;
    } else {
        amDmaState.firstUsed = buf;
        buf->node.next = 0;
        buf->node.prev = 0;
    }
    bufData = buf->ptr;
    misalign = sampleAddr & 1;
    sampleAddr -= misalign;
    buf->startAddr = sampleAddr;
    buf->lastFrame = amDmaFrameCount;
    osPiStartDma(&D_800E8160[D_800B01AC++], 0, 0, (u32)sampleAddr, bufData, 0x400, D_800B5F00);
    return (s32)osVirtualToPhysical(bufData) + misalign;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct ALLink {
    struct ALLink *next;
    struct ALLink *prev;
} ALLink;

typedef struct {
    ALLink node;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} AMDMABuffer;

typedef struct {
    u8 initialized;
    AMDMABuffer *firstUsed;
    AMDMABuffer *firstFree;
} AMDMAState;

extern AMDMAState amDmaState;
extern u32 amDmaFrameCount;
void alUnlink(ALLink *ln);
void alLink(ALLink *ln, ALLink *to);

/* Moves DMA buffers unused for more than 2 frames from the used list back to the free list. */
void amFreeStaleDmaBuffers(void) {
    AMDMABuffer *buf;
    AMDMABuffer *nextBuf;

    buf = amDmaState.firstUsed;
    while (buf) {
        nextBuf = (AMDMABuffer *)buf->node.next;
        if (buf->lastFrame + 2 < amDmaFrameCount) {
            if (amDmaState.firstUsed == buf) {
                amDmaState.firstUsed = (AMDMABuffer *)buf->node.next;
            }
            alUnlink((ALLink *)buf);
            if (amDmaState.firstFree) {
                alLink((ALLink *)buf, (ALLink *)amDmaState.firstFree);
            } else {
                amDmaState.firstFree = buf;
                buf->node.next = 0;
                buf->node.prev = 0;
            }
        }
        buf = nextBuf;
    }
}

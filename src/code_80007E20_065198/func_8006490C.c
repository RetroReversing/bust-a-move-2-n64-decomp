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
extern u32 D_800F1464;
void alUnlink(ALLink *ln);
void alLink(ALLink *ln, ALLink *to);

void func_8006490C(void) {
    AMDMABuffer *dmaPtr;
    AMDMABuffer *nextPtr;

    dmaPtr = amDmaState.firstUsed;
    while (dmaPtr) {
        nextPtr = (AMDMABuffer *)dmaPtr->node.next;
        if (dmaPtr->lastFrame + 2 < D_800F1464) {
            if (amDmaState.firstUsed == dmaPtr) {
                amDmaState.firstUsed = (AMDMABuffer *)dmaPtr->node.next;
            }
            alUnlink((ALLink *)dmaPtr);
            if (amDmaState.firstFree) {
                alLink((ALLink *)dmaPtr, (ALLink *)amDmaState.firstFree);
            } else {
                amDmaState.firstFree = dmaPtr;
                dmaPtr->node.next = 0;
                dmaPtr->node.prev = 0;
            }
        }
        dmaPtr = nextPtr;
    }
}


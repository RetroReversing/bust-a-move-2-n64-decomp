#include "common_local_source_201863464139.h"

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

extern AMDMAState D_800F3B68;
extern u32 D_800F1464;
void alUnlink(ALLink *ln);
void alLink(ALLink *ln, ALLink *to);

void func_8006490C(void) {
    AMDMABuffer *dmaPtr;
    AMDMABuffer *nextPtr;

    dmaPtr = D_800F3B68.firstUsed;
    while (dmaPtr) {
        nextPtr = (AMDMABuffer *)dmaPtr->node.next;
        if (dmaPtr->lastFrame + 2 < D_800F1464) {
            if (D_800F3B68.firstUsed == dmaPtr) {
                D_800F3B68.firstUsed = (AMDMABuffer *)dmaPtr->node.next;
            }
            alUnlink((ALLink *)dmaPtr);
            if (D_800F3B68.firstFree) {
                alLink((ALLink *)dmaPtr, (ALLink *)D_800F3B68.firstFree);
            } else {
                D_800F3B68.firstFree = dmaPtr;
                dmaPtr->node.next = 0;
                dmaPtr->node.prev = 0;
            }
        }
        dmaPtr = nextPtr;
    }
}

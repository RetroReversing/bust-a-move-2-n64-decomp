#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct ALLink {
    struct ALLink *next;
    struct ALLink *prev;
} ALLink;

typedef struct {
    u8 *base;
    u8 *cur;
    s32 len;
    s32 count;
} ALHeap;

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

typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);

extern AMDMAState amDmaState;
extern AMDMABuffer amDmaBuffers[];
extern char playseqFileName[];
extern ALHeap D_800E8600;
void alLink(ALLink *ln, ALLink *to);
void *alHeapDBAlloc(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
s32 func_800646A4(s32 addr, s32 len, void *state);

/* Sets up the AM DMA buffer pool on first use, then returns the DMA callback and
   stores the state pointer in *state. */
ALDMAproc func_80064828(AMDMAState **state) {
    s32 i;

    if (!amDmaState.initialized) {
        amDmaState.firstFree = &amDmaBuffers[0];
        for (i = 0; i < 63; i++) {
            alLink((ALLink *)&amDmaBuffers[i + 1], (ALLink *)&amDmaBuffers[i]);
            amDmaBuffers[i].ptr = alHeapDBAlloc((u8 *)playseqFileName, 157, &D_800E8600, 1, 0x400);
        }
        amDmaState.initialized = 1;
    }
    *state = &amDmaState;
    return (ALDMAproc)((u8 *)func_800646A4 + 0xC);
}

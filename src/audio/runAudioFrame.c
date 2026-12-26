#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef u64 Acmd;
typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} Task;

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

extern Task *D_800E8680;
extern u8 gRspBootUcode[];
extern u8 gRspUcode[];
extern u8 D_80057F90[];
extern u64 D_800AEC60[];
extern u64 D_800AEF20[];
extern u32 D_800B01D8;
extern Acmd *D_800E85E0[];
extern Acmd *D_800E867C;
extern s32 D_800B01B0;
extern s32 D_800B01BC;
extern s32 D_800E8690;
extern s16 *D_800E85F0[];
extern s16 D_800B01C0[];
extern s32 sfxQueueIndex;
extern s32 amDmaIoIndex;
extern OSMesgQueue amDmaReplyQueue;
extern AMDMAState amDmaState;
extern u32 amDmaFrameCount;

void audioDmaStart(void *buf, u32 size);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
void osWritebackDCacheAll(void);
void osSpTaskLoad(Task *t);
void osSpTaskStartGo(Task *t);
void alUnlink(ALLink *ln);
void alLink(ALLink *ln, ALLink *to);

/* Builds the audio RSP task for this frame, starts it, and frees DMA buffers unused for two frames. */ void runAudioFrame(void) {
    Task *t = D_800E8680;
    AMDMABuffer *dmaPtr;
    AMDMABuffer *nextPtr;

    t->type = 2;
    t->flags = 0;
    t->ucode_boot = (u64 *)gRspBootUcode;
    t->ucode_boot_size = gRspUcode - gRspBootUcode;
    t->ucode = (u64 *)D_80057F90;
    t->ucode_data = D_800AEC60;
    t->ucode_size = 0x1000;
    t->ucode_data_size = (D_800AEF20 - D_800AEC60) * sizeof(u64);
    D_800B01D8 = *(vu32 *)0xA4500004 >> 2;
    t->data_ptr = D_800E85E0[D_800B01B0];
    t->data_size = (D_800E867C - D_800E85E0[D_800B01B0]) * sizeof(Acmd);
    D_800E8690 = (D_800B01BC - 1) % 3;
    audioDmaStart(D_800E85F0[D_800E8690], D_800B01C0[D_800E8690] << 2);
    for (sfxQueueIndex = 0; sfxQueueIndex < amDmaIoIndex; sfxQueueIndex++) {
        osRecvMesg(&amDmaReplyQueue, NULL, 0);
    }
    osWritebackDCacheAll();
    osSpTaskLoad(D_800E8680);
    osSpTaskStartGo(D_800E8680);

    dmaPtr = amDmaState.firstUsed;
    while (dmaPtr) {
        nextPtr = (AMDMABuffer *)dmaPtr->node.next;
        if (dmaPtr->lastFrame + 2 < amDmaFrameCount) {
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
    amDmaIoIndex = 0;
    amDmaFrameCount++;
    D_800B01B0 ^= 1;
    D_800B01BC++;
}


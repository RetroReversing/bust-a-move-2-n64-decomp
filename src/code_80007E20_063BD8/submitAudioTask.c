#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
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

extern Gfx *gfxCursor;
extern Gfx *gDispListBase[1];
extern Task *gSpTask;
extern u8 gRspBootUcode[];
extern u8 gRspUcode[];
extern u8 D_80056bc0[];
extern u8 gRspUcodeData[];
extern u8 gOutputBuf[];
extern u8 gDispListBuf[];

#define gDPWords(p, a, b) { Gfx *_g = (Gfx *)(p); _g->w0 = (a); _g->w1 = (b); }

void copyWords(void *dst, void *src, u32 len);
void osWritebackDCache(void *addr, s32 len);
void osSpTaskLoad(Task *t);
void osSpTaskStartGo(Task *t);

/* Ends the audio display list, copies it to the DMA buffer, writes it back to RAM, and starts the RSP audio task. */ void submitAudioTask(void) {
    u32 size;

    gDPWords(gfxCursor++, 0xE9000000, 0);
    gDPWords(gfxCursor++, 0xB8000000, 0);
    gSpTask->data_size = (gfxCursor - gDispListBase[0]) * sizeof(Gfx);
    copyWords(gDispListBuf, gDispListBase[0], gSpTask->data_size);
    osWritebackDCache(gDispListBuf, (gfxCursor - gDispListBase[0]) * sizeof(Gfx));
    gSpTask->ucode_boot = (u64 *)gRspBootUcode;
    gSpTask->ucode_boot_size = D_80056bc0 - gRspBootUcode;
    gSpTask->ucode = (u64 *)gRspUcode;
    gSpTask->ucode_data = (u64 *)gRspUcodeData;
    gSpTask->output_buff = (u64 *)((u32)gOutputBuf & ~0x3F);
    gSpTask->output_buff_size = (u64 *)(gOutputBuf + 0xFC0);
    gSpTask->data_ptr = (u64 *)gDispListBuf;
    osSpTaskLoad(gSpTask);
    osSpTaskStartGo(gSpTask);
}


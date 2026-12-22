#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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

extern Task *gSpTask;
extern u8 gRspBootUcode[];
extern u8 gRspUcode[];
extern u8 D_80056bc0[];
extern u8 gRspUcodeData[];
extern u8 gOutputBuf[];
extern u8 gDispListBuf[];

/* Points the RSP task at the boot and main microcode, the ucode data, the output buffer (64-byte aligned) and the display list. */
void func_80062F70(void) {
    Task *task = gSpTask;

    task->ucode_boot = (u64 *)gRspBootUcode;
    task->ucode_boot_size = D_80056bc0 - gRspBootUcode;
    task->ucode = (u64 *)gRspUcode;
    task->ucode_data = (u64 *)gRspUcodeData;
    task->output_buff = (u64 *)((u32)gOutputBuf & ~0x3F);
    task->output_buff_size = (u64 *)(gOutputBuf + 0xFC0);
    task->data_ptr = (u64 *)gDispListBuf;
}


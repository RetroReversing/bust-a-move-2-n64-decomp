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

void func_80062F70(void) {
    Task *t = gSpTask;

    t->ucode_boot = (u64 *)gRspBootUcode;
    t->ucode_boot_size = D_80056bc0 - gRspBootUcode;
    t->ucode = (u64 *)gRspUcode;
    t->ucode_data = (u64 *)gRspUcodeData;
    t->output_buff = (u64 *)((u32)gOutputBuf & ~0x3F);
    t->output_buff_size = (u64 *)(gOutputBuf + 0xFC0);
    t->data_ptr = (u64 *)gDispListBuf;
}


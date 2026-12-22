#include "common_local_source_201863464119.h"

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

extern Task *D_800EE26C;
extern u8 D_80056AF0[];
extern u8 D_80056BC0[];
extern u8 D_80056bc0[];
extern u8 D_800AE460[];
extern u8 D_800F7000[];
extern u8 D_802E0000[];

void func_80062F70(void) {
    Task *t = D_800EE26C;

    t->ucode_boot = (u64 *)D_80056AF0;
    t->ucode_boot_size = D_80056bc0 - D_80056AF0;
    t->ucode = (u64 *)D_80056BC0;
    t->ucode_data = (u64 *)D_800AE460;
    t->output_buff = (u64 *)((u32)D_800F7000 & ~0x3F);
    t->output_buff_size = (u64 *)(D_800F7000 + 0xFC0);
    t->data_ptr = (u64 *)D_802E0000;
}

#include "common_local_source_201863464120.h"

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

extern Gfx *D_800EE254;
extern Gfx *D_800EF358[1];
extern Task *D_800EE26C;
extern u8 D_80056AF0[];
extern u8 D_80056BC0[];
extern u8 D_80056bc0[];
extern u8 D_800AE460[];
extern u8 D_800F7000[];
extern u8 D_802E0000[];

#define gDPWords(p, a, b) { Gfx *_g = (Gfx *)(p); _g->w0 = (a); _g->w1 = (b); }

void func_8005ABD8(void *dst, void *src, u32 len);
void osWritebackDCache(void *addr, s32 len);
void osSpTaskLoad(Task *t);
void osSpTaskStartGo(Task *t);

void func_80062FD8(void) {
    u32 size;

    gDPWords(D_800EE254++, 0xE9000000, 0);
    gDPWords(D_800EE254++, 0xB8000000, 0);
    D_800EE26C->data_size = (D_800EE254 - D_800EF358[0]) * sizeof(Gfx);
    func_8005ABD8(D_802E0000, D_800EF358[0], D_800EE26C->data_size);
    osWritebackDCache(D_802E0000, (D_800EE254 - D_800EF358[0]) * sizeof(Gfx));
    D_800EE26C->ucode_boot = (u64 *)D_80056AF0;
    D_800EE26C->ucode_boot_size = D_80056bc0 - D_80056AF0;
    D_800EE26C->ucode = (u64 *)D_80056BC0;
    D_800EE26C->ucode_data = (u64 *)D_800AE460;
    D_800EE26C->output_buff = (u64 *)((u32)D_800F7000 & ~0x3F);
    D_800EE26C->output_buff_size = (u64 *)(D_800F7000 + 0xFC0);
    D_800EE26C->data_ptr = (u64 *)D_802E0000;
    osSpTaskLoad(D_800EE26C);
    osSpTaskStartGo(D_800EE26C);
}

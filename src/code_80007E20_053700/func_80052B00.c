#include "common_local_source_201863463846.h"

s32 func_8003CFF0(void *);
void func_800683CC(void *);
s32 func_80068218(void *, s32, s32);
extern s32 D_80002CC8;

s32 func_80052B00(void *arg0, s32 arg1) {
    volatile u64 scratch;
    s32 temp_a1;
    temp_a1 = ~arg1;
    *(s16 *)((u8 *)arg0 + 0x28) = 1;
    *(s16 *)((u8 *)arg0 + 0x74) = (s16)((temp_a1 & 3) | ((temp_a1 * 4) & 0xC));
    *(s32 *)((u8 *)arg0 + 0x70) = 0xFFFF;
    *(s32 *)((u8 *)arg0 + 0x6C) = 0xFFFF;
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s16 *)((u8 *)arg0 + 0x7C) = 0;
    *(s16 *)((u8 *)arg0 + 0x7A) = 0;
    *(s16 *)((u8 *)arg0 + 0x78) = 0;
    *(s16 *)((u8 *)arg0 + 0x76) = 0;
    memcpy((u8 *)arg0 + 0x82, &D_80002CC8, 4);
    memcpy((u8 *)arg0 + 0x86, &D_80002CC8, 4);
    func_800683CC(*(void **)((u8 *)*(void **)((u8 *)arg0 + 0x18) + 0x84));
    func_80068218(*(void **)((u8 *)*(void **)((u8 *)arg0 + 0x18) + 0x84), 3, 1);
    if (*(s16 *)((u8 *)arg0 + 0x28) != 0) {
        do {
            func_8003CFF0(arg0);
        } while (*(s16 *)((u8 *)arg0 + 0x28) != 0);
    }
    return 0;
}

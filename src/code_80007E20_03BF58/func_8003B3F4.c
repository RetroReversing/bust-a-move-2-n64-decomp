#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void func_8003B3F4(u8 *arg0) {
    u32 t;
    u8 *p;

    t = *(u32 *)(arg0 + 4) + 1;
    *(u32 *)(arg0 + 4) = t;
    if (t == (t / 6) * 6) {
        p = *(u8 **)(arg0 + 0x3C);
        *(u16 *)(p + 0x14) = *(u16 *)(p + 0x14) + 1;
        p = *(u8 **)(arg0 + 0x3C);
        (void)*(volatile u16 *)(p + 0x16);
    }
    if (*(s16 *)(arg0 + 0x28) == 2 && *(u32 *)(arg0 + 4) >= 0x5BU) {
        *(s16 *)(arg0 + 0x28) = 0;
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void func_8002857C(u8 *arg0, s32 arg1) {
    u8 *temp;
    temp = *(u8 **)(arg0 + 0x18);
    if (((*(s16 *)(temp + 0x9C) == 2 && (arg1 & 0x1000)) || (*(s16 *)(temp + 0x58) != 0 && (arg1 & 0x1000))) && !(*(s32 *)(arg0 + 0xE8) & 0x1000) && *(s16 *)(arg0 + 0x28) == 8) {
        *(s16 *)(arg0 + 0x2A) = 2;
        temp = *(u8 **)(arg0 + 0x18);
        if (*(s16 *)(temp + 0x9C) != 2) {
            *(s16 *)(temp + 0x58) -= 1;
        }
    }
    *(s32 *)(arg0 + 0xE8) = arg1;
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_80053030(void *arg0) {
    F(u32, arg0, 4)++;
    if (F(u32, arg0, 4) % 6 == 0) {
        F(u16, F(void *, arg0, 0x3C), 0x14) += 1;
        F(u16, F(void *, arg0, 0x3C), 0x16) += 0;
    }
    if (F(s16, arg0, 0x28) == 1) {
        if (F(s16, F(void *, arg0, 0x40), 0x52) == 0 && F(s16, F(void *, arg0, 0x44), 0x52) == 0) {
            F(s16, arg0, 0x28) = 2;
            F(u32, arg0, 4) = 0;
        }
    } else if (F(s16, arg0, 0x28) == 2 && F(u32, arg0, 4) > 0x3C) {
        F(s16, arg0, 0x28) = 0;
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void setSpriteAnimFrame(void *arg0, s32 arg1, void *arg2) {
    if (F(void *, arg0, 0x1C) != NULL) {
        F(s16, arg0, 0x34) = arg1 + 1;
        F(void *, arg0, 0x20) = F(void **, F(void *, arg0, 0x1C), 0xC)[arg1];
        F(s32, arg0, 0x24) = F(s32 *, F(void *, arg0, 0x20), 8)[F(s16, F(void *, F(void *, arg0, 0x20), 4), 8)];
        F(s16, arg0, 0x30) = 0;
        F(s16, arg0, 0x32) = F(u8, F(void *, F(void *, arg0, 0x20), 4), 0xA);
        F(void *, arg0, 0x38) = arg2;
        if (arg2 != NULL) {
            F(u16, arg0, 0x3C) = F(u16, arg2, 4);
        }
    }
}


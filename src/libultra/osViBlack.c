#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 __osDisableInt(s32 a0);
void __osRestoreInt(s32 a0);
extern u16 *__osViCurr;

/* Turns the VI blank bit (0x20 in the VI control word at __osViCurr) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
void osViBlack(s32 active)
{
    s32 savedInt;
    u16 *ctrl;

    savedInt = __osDisableInt(active);
    if (active & 0xFF) {
        ctrl = __osViCurr;
        *ctrl = *ctrl | 0x20;
    } else {
        ctrl = __osViCurr;
        *ctrl = *ctrl & 0xFFDF;
    }
    __osRestoreInt(savedInt);
}

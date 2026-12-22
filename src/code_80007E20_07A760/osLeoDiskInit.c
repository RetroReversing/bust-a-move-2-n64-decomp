#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osLeoDiskInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_800F1374[];
extern s32 D_800F137C;
extern s32 D_800F1380;
extern s32 D_800F5FE0;
extern s32 D_800B160C;
s32 bzero(void *, s32);
s32 __osDisableInt(void);
void __osRestoreInt(s32);

/* Initialises the LEO disk interface: sets up its registers and command buffer, then links the buffer into the global list with interrupts disabled. */ void *osLeoDiskInit(void) {
    u8 *p = D_800F1374;
    s32 prevHead;
    s32 intState;

    p[0] = 2;
    D_800F137C = 0xA5000000;
    p[1] = 3;
    p[4] = 6;
    p[2] = 6;
    p[5] = 1;
    p[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_800F1380 = 0;
    bzero(p + 0x10, 0x60);
    intState = __osDisableInt();
    prevHead = D_800B160C;
    D_800B160C = (s32)(p - 4);
    D_800F5FE0 = (s32)(p - 4);
    *(s32 *)(p - 4) = prevHead;
    __osRestoreInt(intState);
    return p - 4;
}


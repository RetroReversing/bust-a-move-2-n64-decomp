#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __osSetTimerIntr in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 func_80069390(void);
extern void func_800748F0(u32);
extern u32 D_800EE250;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
void __osSetTimerIntr(OSTime tim)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = __osDisableInt();
    D_800EE250 = func_80069390();
    newCompare = D_800EE250 + tim;
    func_800748F0(newCompare);
    __osRestoreInt(savedMask);
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osEnqueueAndYield();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Gives up the CPU: marks the running thread runnable, queues it on __osRunQueue and yields, with interrupts masked around the update. */ void osYieldThread(void)
{
  int runnableState;
  s32 savedIntMask;
  savedIntMask = __osDisableInt();
  runnableState = 2;
  *((s16 *) inline_fn()) = runnableState;
  __osEnqueueAndYield(&__osRunQueue, 2);
  __osRestoreInt(savedIntMask);
}


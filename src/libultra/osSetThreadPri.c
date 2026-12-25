#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osSetThreadPri in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;
static inline s32 *inline_fn(int arg0)
{
  return (s32 *) (((char *) __osRunQueue) + arg0);
}

/* Sets a thread's priority (NULL means the running thread), requeues it if it is ready, and yields to a higher-priority thread. */ void osSetThreadPri(void *arg0, s32 arg1)
{
  int isOtherThread;
  s32 savedInt;
  arg0 = arg0;
  savedInt = __osDisableInt();
  if (arg0 == NULL)
  {
    arg0 = __osRunningThread;
  }
  if ((*((s32 *) (((char *) arg0) + 4))) != arg1)
  {
    isOtherThread = arg0 != __osRunningThread;
    *((s32 *) (((char *) arg0) + 4)) = arg1;
    if (isOtherThread && ((*((u16 *) (((char *) arg0) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
      __osEnqueueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
    }
    if ((*((s32 *) (((char *) __osRunningThread) + 4))) < (*inline_fn(4)))
    {
      *((s16 *) (((char *) __osRunningThread) + 0x10)) = 2;
      __osEnqueueAndYield(&__osRunQueue);
    }
  }
  __osRestoreInt(savedInt);
}


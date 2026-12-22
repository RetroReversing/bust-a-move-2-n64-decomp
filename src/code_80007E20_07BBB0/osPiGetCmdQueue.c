#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osPiGetCmdQueue in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_800B15F0;
extern s32 D_800B15F8;

/* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 osPiGetCmdQueue(void)
{
  s32 initialized;

  initialized = D_800B15F0;
  if (initialized == 0)
  {
    return 0;
  }
  return D_800B15F8;
}


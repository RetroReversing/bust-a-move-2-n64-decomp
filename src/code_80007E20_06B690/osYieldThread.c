#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 func_80069CC4();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char D_800B0428[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

void osYieldThread(void)
{
  int new_var;
  s32 temp_s0;
  temp_s0 = __osDisableInt();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_80069CC4(&D_800B0428, 2);
  __osRestoreInt(temp_s0);
}


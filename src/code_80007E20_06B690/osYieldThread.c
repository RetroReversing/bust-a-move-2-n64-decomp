#include "common.h"

/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 func_80069CC4();
s32 func_80069FB0();
s32 func_80069FD0();
extern char D_800B0428[];
extern void *D_800B0430;
static inline char *inline_fn()
{
  return ((char *) D_800B0430) + 0x10;
}

void osYieldThread(void)
{
  int new_var;
  s32 temp_s0;
  temp_s0 = func_80069FB0();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_80069CC4(&D_800B0428, 2);
  func_80069FD0(temp_s0);
}

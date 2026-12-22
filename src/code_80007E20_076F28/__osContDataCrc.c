#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A3DC8 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContDataCrc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #273520 in project #72; rechecked locally. */
s32 __osContDataCrc(u8 *p)
{
  u8 ret = 0;
  s32 i, j;
  u8 mask;
  for (i = 0; i < 33; i++)
  {
    for (j = 7; j >= 0; j--)
    {
      mask = (ret & 0x80) ? 0x85 : 0;
      ret <<= 1;
      if (i != 32)
      {
        ret |= (*p >> j) & 1;
      }
      ret ^= mask;
    }
    p++;
  }
  return ret & 0xFF;
}



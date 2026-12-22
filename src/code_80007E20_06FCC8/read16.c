#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to read16 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044158 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to read16 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
inline static s16 inline_fn(int arg0)
{
  return (s16) arg0;
}

s16 read16(void *arg0)
{
  u8 *temp_a1;
  u8 hi;
  u8 lo;
  temp_a1 = *((u8 **) (((char *) arg0) + 8));
  *((u8 **) (((char *) arg0) + 8)) = temp_a1 + 1;
  hi = temp_a1[0];
  do
  {
    *((u8 **) (((char *) arg0) + 8)) = temp_a1 + 2; lo = temp_a1[1];
    return inline_fn((hi << 8) | lo);
  }
  while (0);
}



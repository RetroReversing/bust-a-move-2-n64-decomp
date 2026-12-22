#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void func_8005AB74(u8 *arg0, u8 *arg1, s32 arg2)
{
  s32 n;
  if (arg0 == arg1)
  {
    return;
  }
  if (arg0 < arg1)
  {
    if (arg2 == 0)
    {
      return;
    }
    do
    {
      arg2--;
      do
      {
        *(arg0++) = *(arg1++);
      }
      while (0);
    }
    while (arg2 != 0);
  }
  else
  {
    n = arg2 - 1;
    arg0 += n;
    arg1 += n;
    if (n < 0)
    {
      return;
    }
    do
    {
      n--;
 do { *(arg0--) = *(arg1--); } while (0);
    }
    while (n >= 0);
  }
}


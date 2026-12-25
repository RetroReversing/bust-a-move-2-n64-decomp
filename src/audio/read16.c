#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
inline static s16 inline_fn(int arg0)
{
  return (s16) arg0;
}

/* Reads a big-endian 16-bit value from a sequence stream and advances its read pointer (stored at offset 8). */
s16 read16(void *stream)
{
  u8 *cur;
  u8 hi;
  u8 lo;
  cur = *((u8 **) (((char *) stream) + 8));
  *((u8 **) (((char *) stream) + 8)) = cur + 1;
  hi = cur[0];
  do
  {
    *((u8 **) (((char *) stream) + 8)) = cur + 2; lo = cur[1];
    return inline_fn((hi << 8) | lo);
  }
  while (0);
}


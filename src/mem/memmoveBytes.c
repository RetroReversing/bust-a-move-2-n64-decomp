#include "common.h"

/* Copies size bytes from src to dest, handling overlap by copying backwards when dest is above src. */ void memmoveBytes(u8 *dest, u8 *src, s32 size)
{
  s32 offset;
  if (dest == src)
  {
    return;
  }
  if (dest < src)
  {
    if (size == 0)
    {
      return;
    }
    do
    {
      size--;
      do
      {
        *(dest++) = *(src++);
      }
      while (0);
    }
    while (size != 0);
  }
  else
  {
    offset = size - 1;
    dest += offset;
    src += offset;
    if (offset < 0)
    {
      return;
    }
    do
    {
      offset--;
 do { *(dest--) = *(src--); } while (0);
    }
    while (offset >= 0);
  }
}

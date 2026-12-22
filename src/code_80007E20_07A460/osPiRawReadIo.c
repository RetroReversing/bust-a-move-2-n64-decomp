#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u32 cartBaseAddr;
extern char D_800038D0[];
extern char D_800038D4[];
s32 osAssert(void *, void *, s32);

#define PI_STATUS_REG 0xA4600010
#define PI_STATUS_BUSY 3
#define CART_UNCACHED_BASE 0xA0000000

/* Reads one 32-bit word from cartridge ROM at romOffset (relative to cartBaseAddr) into *dst,
 * through the uncached cart window. Waits until PI is idle first. Asserts when dst is NULL.
 * Always returns 0. */
s32 osPiRawReadIo(s32 romOffset, s32 *dst)
{
  if (dst == NULL)
  {
    osAssert(D_800038D0, D_800038D4, 0x3D);
  }
  while ((*((vu32 *) PI_STATUS_REG)) & PI_STATUS_BUSY)
  {
  }

  *dst = *((s32 *) (((*((u32 *) &cartBaseAddr)) | romOffset) | CART_UNCACHED_BASE));
  do { } while (0);
  return 0;
}

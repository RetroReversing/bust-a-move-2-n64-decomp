#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8003D340 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003CF70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CFF0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 cartBaseAddr;
extern char D_800038D0[];
extern char D_800038D4[];
s32 func_8006D160(void *, void *, s32);

/* Reads one 32-bit word from the cartridge (ROM) at romOffset, relative to cartBaseAddr,
 * through the uncached cart window, into *dst. Waits until the PI DMA/IO is idle first.
 * Asserts when dst is NULL. Always returns 0. */
s32 osPiRawReadIo(s32 romOffsetArg, s32 *dstArg)
{
  s32 *dst;
  s32 romOffset;
  romOffset = romOffsetArg;
  dst = dstArg;
  if (dst == NULL)
  {
    func_8006D160(D_800038D0, D_800038D4, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

  *dst = *((s32 *) (((*((u32 *) &cartBaseAddr)) | romOffset) | 0xA0000000));
  do { } while (0);
  return 0;
}


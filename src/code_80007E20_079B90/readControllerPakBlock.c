#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800378C0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_800B14F0[];
extern u8 initThreadStack[];
extern u8 D_800F1468[];
extern u8 D_800F6F88;
extern u8 D_800EDC28[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void func_800753F4(void);
void func_80075460(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads one 0x28-byte controller pak block over SI DMA, checks its CRC, and returns a status code (5 if the slot is absent). */ u32 readControllerPakBlock(s32 *a)
{
  u8 sp10[0x28];
  u8 *p = D_800F1468;
  s32 i;
  u32 r;

  if (D_800B14F0[a[2]] == 0)
    return 5;
  func_800753F4();
  D_800F6F88 = 3;
  __osSiRawStartDma(1, initThreadStack + (a[2] << 6));
  osRecvMesg(a[1], 0, 1);
  __osSiRawStartDma(0, p);
  osRecvMesg(a[1], 0, 1);
  if (a[2] != 0)
  {
    for (i = 0; i < a[2]; i++)
      p++;
  }
  memcpy(sp10, p, 0x28);
  r = (sp10[2] & 0xC0) >> 4;
  if (r == 0 && __osContDataCrc(D_800EDC28) != sp10[0x26])
    r = 4;
  func_80075460();
  return r;
}


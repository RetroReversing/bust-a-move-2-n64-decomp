#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800378C0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_800B14F0[];
extern u8 D_800F61A8[];
extern u8 D_800F1468[];
extern u8 __osContLastCmd;
extern u8 D_800F62A8[];
void osRecvMesg(s32, s32, s32);
u8 controllerDataCrc(void *);
void waitForPiAccess(void);
void __osSiRelAccess(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Sends a read request for one controller channel over SI, copies back its 0x28-byte reply and checks the CRC; returns 5 if the channel is absent and 4 on a CRC mismatch. */ u32 readJoybusBlock(s32 *args)
{
  u8 sp10[0x28];
  u8 *respPtr = D_800F1468;
  s32 i;
  u32 status;

  if (D_800B14F0[args[2]] == 0)
    return 5;
  waitForPiAccess();
  __osContLastCmd = 3;
  __osSiRawStartDma(1, D_800F61A8 + (args[2] << 6));
  osRecvMesg(args[1], 0, 1);
  __osSiRawStartDma(0, respPtr);
  osRecvMesg(args[1], 0, 1);
  if (args[2] != 0)
  {
    for (i = 0; i < args[2]; i++)
      respPtr++;
  }
  memcpy(sp10, respPtr, 0x28);
  status = (sp10[2] & 0xC0) >> 4;
  if (status == 0 && controllerDataCrc(D_800F62A8) != sp10[0x26])
    status = 4;
  __osSiRelAccess();
  return status;
}


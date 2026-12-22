#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __getTrackByte in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040A24 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038D64 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DA28 (matched), with its names changed by decompdecomp */
/* Returns the next byte of a track's sequence data; a 0xFE escape starts a repeat block whose count is kept in repeatCount, and the track resumes at the saved position when it ends. */ s32 __getTrackByte(s32 seq, s32 trackIdx)
{
  unsigned char lenByte;
  u8 *loopPtr;
  u8 *loopPtr2;
  void *pos;
  void *posSlot;
  void *repeatCount;
  void *loopSlot;
  void *afterPos;
  s32 offset;
  repeatCount = seq + trackIdx;
  if ((*((u8 *) (((char *) repeatCount) + 0x98))) != 0)
  {
    loopSlot = (trackIdx * 4) + seq;
    loopPtr = *((u8 **) (((char *) loopSlot) + 0x58));
    seq = *loopPtr;
    *((u8 **) (((char *) loopSlot) + 0x58)) = (u8 *) (loopPtr + 1);
    goto block_5;
  }
  posSlot = (trackIdx * 4) + seq;
  pos = *((void **) (((char *) posSlot) + 0x18));
  seq = *((u8 *) (((char *) pos) + 0));
  *((void **) (((char *) posSlot) + 0x18)) = (void *) (pos + 1);
  trackIdx = seq & 0xFF;
  if (trackIdx == 0xFE)
  {
    lenByte = (*((u8 *) (((char *) pos) + 1))) & 0xFF;
    *((void **) (((char *) posSlot) + 0x18)) = (void *) (pos + 2);
    if (lenByte != trackIdx)
    {
      seq = *((u8 *)pos + 2);
      *((void **) (((char *) posSlot) + 0x18)) = (void *) (pos + 3);
      trackIdx = *((u8 *)pos + 3);do{
      offset = lenByte << 8;}while(0);
      do { afterPos = pos + 4;
      *((void **) (((char *) posSlot) + 0x18)) = afterPos; } while (0);
      *((u8 **) (((char *) posSlot) + 0x58)) = (u8 *) (afterPos - ((seq | offset) + 4));
      *((u8 *) (((char *) repeatCount) + 0x98)) = (u8) trackIdx;
      loopPtr2 = *((u8 **) (((char *) posSlot) + 0x58));
      seq = *loopPtr2;
      *((u8 **) (((char *) posSlot) + 0x58)) = (u8 *) (loopPtr2 + 1);
      block_5:
      *((u8 *) (((char *) repeatCount) + 0x98)) = (u8) ((*((u8 *) (((char *) repeatCount) + 0x98))) - 1);

    }
  }
  return seq;
}



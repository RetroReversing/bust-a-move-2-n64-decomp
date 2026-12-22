#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
void __osRestoreInt(s32);
extern char D_800E6CCE[];

/* Stores the two message words for event arg0 (8-byte entries at D_800E6CCE+0x75FA), with interrupts disabled. */
void osSetEventMesg(s32 event, s32 msg0, s32 msg1)
{
  s32 saved;
  void *entry;
  saved = __osDisableInt();
  entry = (event * 8) + (D_800E6CCE + 0x75FA);
  *((s32 *) (((char *) entry) + 0)) = msg0;
  *((s32 *) (((char *) entry) + 4)) = msg1;
  __osRestoreInt(saved);
}


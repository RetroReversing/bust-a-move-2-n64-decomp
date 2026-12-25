#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
void __osRestoreInt(s32);
extern char D_800E6CCE[];

/* Stores the two message words for event arg0 (8-byte entries at D_800E6CCE+0x75FA), with interrupts disabled. */
/* Stores the message queue and message for an event in its event-state entry, with interrupts disabled. */ void osSetEventMesg(s32 event, s32 messageQueue, s32 message)
{
  s32 savedInt;
  void *eventState;
  savedInt = __osDisableInt();
  eventState = (event * 8) + (D_800E6CCE + 0x75FA);
  *((s32 *) (((char *) eventState) + 0)) = messageQueue;
  *((s32 *) (((char *) eventState) + 4)) = message;
  __osRestoreInt(savedInt);
}


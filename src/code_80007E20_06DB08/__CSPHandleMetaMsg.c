#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __CSPHandleMetaMsg in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042048 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPHandleMetaMsg in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct CSPNode
{
  struct CSPNode *next;
  s32 f4;
  s32 f8;
  s16 fC;
} CSPNode;
void __CSPRepostEvent(void *, void *);
void alLink(void *, void *);
void alUnlink(void *);
void __n_setUsptFromTempo(void *, f32);
/* Handles a meta event in a CSP sequence: on a set-tempo (0x51) event it updates the tempo and rescales the delta times of queued events to the new tempo before reposting them. */ void __CSPHandleMetaMsg(void *seqp, void *event)
{
  char *base = seqp;
  u8 *meta = event;
  s32 runningTotal;
  CSPNode *matchedList;
  s32 division;
  CSPNode *cur;
  CSPNode *next;
  s32 savedTotal;
  s32 delta;
  s32 pad[4];
  runningTotal = 0;
 do { matchedList = NULL; } while (0);
  if ((meta[8] == 0xFF) && (meta[9] == 0x51))
  {
    division = *((s32 *) (seqp + 0x24));
    __n_setUsptFromTempo(seqp, (f32) (((meta[0xB] << 16) | (meta[0xC] << 8)) | meta[0xD]));
    cur = *((CSPNode **) (seqp + 0x50));
    if (cur != NULL)
    {
      do
      {
        next = cur->next;
        runningTotal += cur->f8;
        if (cur->fC == 0x15)
        {
          alUnlink(cur);
          if (matchedList != NULL)
          {
            alLink(cur, matchedList);
          }
          else
          {
            matchedList = cur;
            cur->next = NULL;
            cur->f4 = 0;
          }
          savedTotal = runningTotal;
          if (next != NULL)
          {
            delta = cur->f8;
            runningTotal = savedTotal - delta;
            next->f8 += delta;
          }
          cur->f8 = savedTotal;
        }
        cur = next;
      }
      while (cur != NULL);
    }
    cur = matchedList;
    if (cur != NULL)
    {
      do
      {
        next = cur->next;
        cur->f8 = (cur->f8 / division) * (*((s32 *) (seqp + 0x24)));
        __CSPRepostEvent(seqp + 0x48, cur);
        cur = next;
      }
      while (cur != NULL);
    }
  }
}


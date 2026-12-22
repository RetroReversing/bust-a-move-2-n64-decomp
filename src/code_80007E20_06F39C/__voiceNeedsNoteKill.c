#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Voice Voice;
struct Voice
{
  Voice *next;
  u8 pad04[4];
  s32 delta;
  s16 state;
  s16 pad0E;
  s32 key;
};
void alUnlink(Voice *node);
void alLink(Voice *node, Voice **list);

/* Walks the channel's active voice list looking for voice key arg1. Once arg2 ticks have passed it moves that voice to the free list. Returns 1 when no note kill is needed. */
s32 __voiceNeedsNoteKill(void *channel, s32 key, s32 ticks)
{
  Voice *voice = *((Voice **) (((u8 *) channel) + 0x50));
  s32 elapsed = 0;
  s32 result = 1;
  s32 delta;
  while (voice != NULL)
  {
    Voice *nextVoice;
    nextVoice = (*voice).next;
    delta = voice->delta;
    elapsed += delta;
    if ((voice->state == 5) && ((*voice).key == key))
    {
      if (ticks < elapsed)
      {
        if (nextVoice != NULL)
        {
          if (channel)
          {
            nextVoice->delta += delta;
          }
          else
          {
            nextVoice->delta += delta;
          }
        }
        alUnlink(voice);
        alLink(voice, (Voice **) (((u8 *) channel) + 0x48));
        return result;
      }
      result = 0;
      break;
    }
    voice = nextVoice;
  }

  if ((*voice).key || elapsed)
  {
    return result;
  }
  else
  {
    return result;
  }
}


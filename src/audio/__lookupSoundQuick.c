#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __lookupSoundQuick in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800319F4 in PENNY RACERS (matched), with its names changed by decompdecomp */
extern char sSeqAssertTag[];
extern char gSeqPlayerSourceFile[];
extern void osAssert();
inline static char *inline_fn(char *table, s32 index)
{
  return table + (index * 4);
}

/* Binary-searches a sound's table of key ranges for the entry whose two key ranges contain
   key1 and key2. The table is picked from the bank at seq+0x60 by index. Returns NULL if none match. */
void *__lookupSoundQuick(char *seq, unsigned char key1, unsigned char key2, unsigned char index)
{
  char *entry;
  char *table;
  char *element;
  unsigned char *range;
  s32 low;
  s32 high;
  s32 mid;
  u32 k1;
  u32 k2;
  entry = (*((char **) (seq + 0x60))) + (index * 16);
  table = *((char **) ((*((char **) (seq + 0x60))) + (index * 16)));
  high = *((s16 *) (table + 0xE));
  low = 1;
  if (table == NULL)
  {
    osAssert(sSeqAssertTag, gSeqPlayerSourceFile, 886, (*((char **) (seq + 0x60))) + (index * 16));
  }
  if (high > 0)
  {
    k1 = key1 & 0xFF;
    k2 = key2 & 0xFF;
    do
    {
      mid = (low + high) / 2;
      element = *((char **) (inline_fn(table, mid) + 0xC));
      range = *((unsigned char **) (element + 4));
      if ((((k1 >= range[2]) && (k1 <= range[3])) && (k2 >= range[0])) && (k2 <= range[1]))
      {
        return element;
      }
      if ((k1 < range[2]) || ((k2 < range[0]) && (k1 <= range[3])))
      {
        high = mid - 1;
      }
      else
      {
        low = mid + 1;
      }
    }
    while (low <= high);
  }
  return NULL;
}

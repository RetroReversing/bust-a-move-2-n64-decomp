#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to _bnkfPatchBank in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void _bnkfPatchInst(s32, s32, s32);
/* Relocates a sound bank once: adds offset to its instrument pointer at +8 and to each entry pointer, patching the instruments via _bnkfPatchInst. Sets the patched flag at +2. */ void _bnkfPatchBank(void *bank, s32 offset, s32 patchArg)
{
  s32 ptr;
  s32 entryPtr;
  s32 index;
  volatile long long pad;
  s32 *entry;
  if ((*(((u8 *) bank) + 2)) == 0)
  {
 do { ptr = *((s32 *) (((u8 *) bank) + 8)); *(((u8 *) bank) + 2) = 1; if (ptr != 0) { ptr += offset; *((s32 *) (((u8 *) bank) + 8)) = ptr; _bnkfPatchInst(ptr, offset, patchArg); } index = 0; } while (0);
    if ((*((s16 *) bank)) > 0)
    {
      do
      {
        entry = bank;
        __repair_rows:
        {
          entryPtr = entry[3] + offset; entry[3] = entryPtr;
          if (entryPtr != 0)
          {
            _bnkfPatchInst(entryPtr, offset, patchArg);
          }
          index += 1; entry += 1;
        }

        if (index < (*((s16 *) bank)))
        {
          goto __repair_rows;
        }
      }
      while (0);
    }
  }
}


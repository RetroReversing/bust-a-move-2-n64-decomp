#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *__osViCurr;

/* Makes `mode` the current VI mode: stores it in the VI context at +8, flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
void osViSetMode(void *mode)
{
    void *modePtr;
    void **modeSlot;
    char *ctx;
    s32 savedInt;

    savedInt = __osDisableInt();
    ctx = (char *) __osViCurr;
    *((void **) (ctx + 8)) = mode;
    modeSlot = (void **) (ctx + 8);
    *((s16 *) (ctx + 0)) = 1;
    modePtr = *modeSlot;
    *((s32 *) (ctx + 0xC)) = (s32) (*((s32 *) (((char *) (*modeSlot)) + 4)));
    __osRestoreInt(savedInt, modePtr);
}


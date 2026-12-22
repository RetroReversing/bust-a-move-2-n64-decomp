#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __osInsertTimer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B65A0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *D_800B0730;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list D_800B0730 (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts a timer into the sorted timer list (delays relative to the previous entry), with interrupts masked; returns its relative delay. */ OSTime __osInsertTimer(OSTimer* newTimer) {
    OSTimer* cursor;
    OSTime delay;
    u32 savedMask = __osDisableInt();

    cursor = D_800B0730->next;
    delay = newTimer->value;
    for (; cursor != D_800B0730 && delay > cursor->value; cursor = cursor->next) {
        delay -= cursor->value;
    }

    newTimer->value = delay;

    if (cursor != D_800B0730) {
        cursor->value -= delay;
    }

    newTimer->next = cursor;
    newTimer->prev = cursor->prev;
    cursor->prev->next = newTimer;
    cursor->prev = newTimer;
    __osRestoreInt(savedMask);
    return delay;
}


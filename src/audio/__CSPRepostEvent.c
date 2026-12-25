#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __CSPRepostEvent in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800421D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 alIntrSetMask(s32);
extern void alLink(void *arg0, void *arg1);

/* Inserts an event into a delta-time queue, reducing the delay of the entries it passes so each delay stays relative to the one before it. */
void __CSPRepostEvent(u8 *queue, u8 *event) {
    u8 **link;
    u8 *next;
    s32 prevIntState;
    s32 eventDelta;
    s32 nextDelta;

    prevIntState = alIntrSetMask(1);
    link = (u8 **)(queue + 8);
    if (link != 0) {
        for (;;) {
            next = *link;
            if (next == 0) {
                alLink(event, link);
                break;
            }
            eventDelta = *(s32 *)(event + 8);
            nextDelta = *(s32 *)(next + 8);
            if (eventDelta < nextDelta) {
                *(s32 *)(next + 8) = nextDelta - eventDelta;
                alLink(event, link);
                break;
            }
            *(s32 *)(event + 8) = eventDelta - nextDelta;
            link = (u8 **)*link;
            if (link == 0) {
                break;
            }
        }
    }
    alIntrSetMask(prevIntState);
}

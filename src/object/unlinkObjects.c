#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Link { struct Link *next; void *owner; } Link;

/* Breaks the link between objA and objB: removes objB from objA's link list (at 0x8) and objA from objB's list (at 0x10). */ void unlinkObjects(u8 *objA, u8 *objB) {
    Link *link;
    Link **prevLink;
    Link *otherLink;
    Link **prevOtherLink;

    link = *(Link **)(objA + 8);
    prevLink = (Link **)(objA + 8);
    while (link != NULL) {
        if (link->owner == objB) {
            *prevLink = link->next;
            otherLink = *(Link **)(objB + 0x10);
            prevOtherLink = (Link **)(objB + 0x10);
            while (otherLink != NULL) {
                if (otherLink->owner == objA) {
                    *prevOtherLink = otherLink->next;
                    link->owner = NULL;
                    return;
                }
                prevOtherLink = &otherLink->next;
                otherLink = otherLink->next;
            }
            prevLink = (Link **)link;
        } else {
            prevLink = (Link **)link;
        }
        link = link->next;
    }
}


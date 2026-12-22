#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Link { struct Link *next; void *owner; } Link;

void unlinkObjects(u8 *arg0, u8 *arg1) {
    Link *node;
    Link **pp;
    Link *it;
    Link **pp2;

    node = *(Link **)(arg0 + 8);
    pp = (Link **)(arg0 + 8);
    while (node != NULL) {
        if (node->owner == arg1) {
            *pp = node->next;
            it = *(Link **)(arg1 + 0x10);
            pp2 = (Link **)(arg1 + 0x10);
            while (it != NULL) {
                if (it->owner == arg0) {
                    *pp2 = it->next;
                    node->owner = NULL;
                    return;
                }
                pp2 = &it->next;
                it = it->next;
            }
            pp = (Link **)node;
        } else {
            pp = (Link **)node;
        }
        node = node->next;
    }
}


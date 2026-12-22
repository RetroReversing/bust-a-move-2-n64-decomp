#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __unmapVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800434AC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node { struct Node *next; } Node;

void __unmapVoice(u8 *arg0, s32 arg1) {
    Node *a2;
    Node *v1;
    u8 *v0;

    a2 = NULL;
    v1 = *(Node **)(arg0 + 0x64);
    if (v1 == NULL) {
        return;
    }
    v0 = (u8 *)v1 + 4;
    do {
        if ((s32)v0 == arg1) {
            if (a2 != NULL) {
                a2->next = v1->next;
            } else {
                *(Node **)(arg0 + 0x64) = v1->next;
            }
            if (v1 == *(Node **)(arg0 + 0x68)) {
                *(Node **)(arg0 + 0x68) = a2;
            }
            v1->next = *(Node **)(arg0 + 0x6C);
            *(Node **)(arg0 + 0x6C) = v1;
            return;
        }
        a2 = v1;
        v1 = v1->next;
        v0 = (u8 *)v1 + 4;
    } while (v1 != NULL);
}


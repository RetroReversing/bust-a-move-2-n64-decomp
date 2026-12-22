#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to unmapVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800434AC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to unmapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node { struct Node *next; } Node;

/* Finds the node for a voice in the ctrl's mapped list, unlinks it, and pushes it onto the free list. */ void __unmapVoice(u8 *ctrl, s32 voice) {
    Node *prev;
    Node *node;
    u8 *nodeVoice;

    prev = NULL;
    node = *(Node **)(ctrl + 0x64);
    if (node == NULL) {
        return;
    }
    nodeVoice = (u8 *)node + 4;
    do {
        if ((s32)nodeVoice == voice) {
            if (prev != NULL) {
                prev->next = node->next;
            } else {
                *(Node **)(ctrl + 0x64) = node->next;
            }
            if (node == *(Node **)(ctrl + 0x68)) {
                *(Node **)(ctrl + 0x68) = prev;
            }
            node->next = *(Node **)(ctrl + 0x6C);
            *(Node **)(ctrl + 0x6C) = node;
            return;
        }
        prev = node;
        node = node->next;
        nodeVoice = (u8 *)node + 4;
    } while (node != NULL);
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Node {
    s32 unk0;
    s32 pri;
    s32 unk8;
    struct Node *next;
} Node;

extern Node *drawList;

void func_8005CDCC(Node *arg0) {
    Node *cur = drawList;
    Node *prev = NULL;

    if (cur == NULL) {
        drawList = arg0;
        return;
    }
    if (arg0->pri >= cur->pri) {
        arg0->next = cur;
        drawList = arg0;
        return;
    }
    do {
        if (arg0->pri >= cur->pri) {
            if (prev != NULL) {
                prev->next = arg0;
            }
            arg0->next = cur;
            return;
        }
        prev = cur;
        cur = cur->next;
    } while (cur != NULL);
    if (prev != NULL) {
        prev->next = arg0;
    }
}


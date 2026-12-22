#include "common_local_source_201863464038.h"

typedef struct Node {
    s32 unk0;
    s32 pri;
    s32 unk8;
    struct Node *next;
} Node;

extern Node *D_800F6F90;

void func_8005CDCC(Node *arg0) {
    Node *cur = D_800F6F90;
    Node *prev = NULL;

    if (cur == NULL) {
        D_800F6F90 = arg0;
        return;
    }
    if (arg0->pri >= cur->pri) {
        arg0->next = cur;
        D_800F6F90 = arg0;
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

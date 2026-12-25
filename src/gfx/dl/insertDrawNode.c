#include "common_local_source_201863464038.h"

typedef struct Node {
    s32 unk0;
    s32 pri;
    s32 unk8;
    struct Node *next;
} Node;

extern Node *drawList;

/* Inserts a node into drawList, keeping the list sorted by priority, highest first. */
void insertDrawNode(Node *node) {
    Node *cur = drawList;
    Node *prev = NULL;

    if (cur == NULL) {
        drawList = node;
        return;
    }
    if (node->pri >= cur->pri) {
        node->next = cur;
        drawList = node;
        return;
    }
    do {
        if (node->pri >= cur->pri) {
            if (prev != NULL) {
                prev->next = node;
            }
            node->next = cur;
            return;
        }
        prev = cur;
        cur = cur->next;
    } while (cur != NULL);
    if (prev != NULL) {
        prev->next = node;
    }
}

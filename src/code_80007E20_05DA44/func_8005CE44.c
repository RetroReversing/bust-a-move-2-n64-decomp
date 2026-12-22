#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct DrawNode {
    s32 kind;
    s32 pri;
    s32 data;
    struct DrawNode *next;
} DrawNode;

extern s32 drawDataCursor;
extern DrawNode *drawNodeCursor;
typedef struct { DrawNode *head; } DrawList;
extern DrawList drawList;

void copyWords(s32, s32, s32);

/* Inserts a list node into drawList, ordered by descending pri. */
static inline void insertDrawNode(DrawNode *node) {
    DrawNode *cur = drawList.head;
    DrawNode *prev = NULL;

    if (cur == NULL) {
        drawList.head = node;
        return;
    }
    if (node->pri >= cur->pri) {
        node->next = cur;
        drawList.head = node;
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

/* Adds a draw node of the given kind and priority. Kinds 1-4 and 6 copy their payload into the data pool,
   kind 5 has none. The node's data pointer is then inserted into drawList. */
void func_8005CE44(s32 kind, s32 pri, s32 payload) {
    drawNodeCursor->kind = kind;
    drawNodeCursor->pri = pri;
    drawNodeCursor->next = NULL;
    switch (kind) {
    case 1:
    case 2:
        copyWords(drawDataCursor, payload, 0x24);
        payload = drawDataCursor;
        drawDataCursor += 0x24;
        break;
    case 3:
    case 4:
        copyWords(drawDataCursor, payload, 0x24);
        payload = drawDataCursor;
        drawDataCursor += 0x24;
        break;
    case 5:
        break;
    case 6:
        copyWords(drawDataCursor, payload, 0x10);
        payload = drawDataCursor;
        drawDataCursor += 0x10;
        break;
    }
    drawNodeCursor->data = payload;
    insertDrawNode(drawNodeCursor);
    drawNodeCursor++;
}


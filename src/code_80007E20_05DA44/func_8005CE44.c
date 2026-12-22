#include "common_local_source_201863464039.h"

typedef struct Node {
    s32 kind;
    s32 pri;
    s32 data;
    struct Node *next;
} Node;

extern s32 D_800EE264;
extern Node *D_800EE268;
typedef struct { Node *head; } List;
extern List D_800F6F90;

void func_8005ABD8(s32, s32, s32);

static inline void insert(Node *arg0) {
    Node *cur = D_800F6F90.head;
    Node *prev = NULL;

    if (cur == NULL) {
        D_800F6F90.head = arg0;
        return;
    }
    if (arg0->pri >= cur->pri) {
        arg0->next = cur;
        D_800F6F90.head = arg0;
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

void func_8005CE44(s32 arg0, s32 arg1, s32 arg2) {
    D_800EE268->kind = arg0;
    D_800EE268->pri = arg1;
    D_800EE268->next = NULL;
    switch (arg0) {
    case 1:
    case 2:
        func_8005ABD8(D_800EE264, arg2, 0x24);
        arg2 = D_800EE264;
        D_800EE264 += 0x24;
        break;
    case 3:
    case 4:
        func_8005ABD8(D_800EE264, arg2, 0x24);
        arg2 = D_800EE264;
        D_800EE264 += 0x24;
        break;
    case 5:
        break;
    case 6:
        func_8005ABD8(D_800EE264, arg2, 0x10);
        arg2 = D_800EE264;
        D_800EE264 += 0x10;
        break;
    }
    D_800EE268->data = arg2;
    insert(D_800EE268);
    D_800EE268++;
}

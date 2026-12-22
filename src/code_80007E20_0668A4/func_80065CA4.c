#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Link {
    struct Link *next;
    void *data;
} Link;

typedef struct {
    u8 pad[8];
    Link *linksA;
    u8 padC[4];
    Link *linksB;
} Obj;

void func_80065CA4(Obj *obj) {
    Link *l;
    Link *cur;
    Link *prev;
    Link *q;

    l = obj->linksA;
    while (l != NULL) {
        cur = l;
        l = l->next;
        prev = (Link *)&((Obj *)cur->data)->linksB;
        for (q = prev->next; q != NULL; q = q->next) {
            if (q->data == obj) {
                prev->next = q->next;
                cur->data = NULL;
                break;
            }
            prev = q;
        }
    }
    obj->linksA = NULL;
    l = obj->linksB;
    while (l != NULL) {
        cur = l;
        l = l->next;
        prev = (Link *)&((Obj *)cur->data)->linksA;
        for (q = prev->next; q != NULL; q = q->next) {
            if (q->data == obj) {
                prev->next = q->next;
                q->data = NULL;
                break;
            }
            prev = q;
        }
    }
    obj->linksB = NULL;
}


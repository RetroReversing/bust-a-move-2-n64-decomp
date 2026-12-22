#include "common_local_source_201863464169.h"

typedef struct Link {
    struct Link *next;
    void *data;
} Link;

typedef struct {
    u8 pad[8];
    Link *links;
} ObjA;

typedef struct {
    u8 pad[0x10];
    Link *links;
} ObjB;

extern Link *D_800B01F0;
extern s32 D_800B01F4;

void func_80065BC0(ObjA *a, ObjB *b) {
    Link *p = D_800B01F0;
    s32 i;

    for (i = 0; i < D_800B01F4; i++) {
        if (p->data == NULL) {
            break;
        }
        p += 2;
    }
    if (i < D_800B01F4) {
        p->next = a->links;
        p->data = b;
        a->links = p;
        p++;
        p->next = b->links;
        p->data = a;
        b->links = p;
    }
}

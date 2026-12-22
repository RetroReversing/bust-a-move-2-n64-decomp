#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef struct { s32 a; s32 b; } Node;
Node *allocGameMemory(s32);
extern Node *D_800B01F0;
extern s32 D_800B01F4;
Node *func_80065D54(s32 arg0) {
    s32 i;
    Node *p;
    Node *t;
    D_800B01F0 = allocGameMemory(arg0 * 0x10);
    p = D_800B01F0;
    if (p != NULL) {
        for (i = 0; i < arg0 * 2; i++, p++) {
            p->b = 0;
        }
        D_800B01F4 = arg0;
    }
    return D_800B01F0;
}


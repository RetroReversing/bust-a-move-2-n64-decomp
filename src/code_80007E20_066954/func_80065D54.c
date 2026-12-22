#include "common_local_source_201863464172.h"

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

#include "common_local_source_201863464172.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef struct { s32 a; s32 b; } Node;
Node *allocGameMemory(s32);
extern Node *linkPoolPtr;
extern s32 linkPoolSize;
/* Allocates the link pool for count links (16 bytes each), clears the second word of every node and records the pool size. */ Node *initLinkPool(s32 count) {
    s32 i;
    Node *p;
    Node *t;
    linkPoolPtr = allocGameMemory(count * 0x10);
    p = linkPoolPtr;
    if (p != NULL) {
        for (i = 0; i < count * 2; i++, p++) {
            p->b = 0;
        }
        linkPoolSize = count;
    }
    return linkPoolPtr;
}

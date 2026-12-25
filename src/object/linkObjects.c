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

extern Link *linkPoolPtr;
extern s32 linkPoolSize;

/* Links two objects together by taking a free pair of entries from linkPoolPtr, one per side. */ void linkObjects(ObjA *objA, ObjB *objB) {
    Link *link = linkPoolPtr;
    s32 i;

    for (i = 0; i < linkPoolSize; i++) {
        if (link->data == NULL) {
            break;
        }
        link += 2;
    }
    if (i < linkPoolSize) {
        link->next = objA->links;
        link->data = objB;
        objA->links = link;
        link++;
        link->next = objB->links;
        link->data = objA;
        objB->links = link;
    }
}

#include "common_local_source_201863464086.h"

typedef struct Node {
    s16 x;
    s16 y;
    union {
        struct {
            u8 a;
            u8 b;
            s16 c;
        } f;
        s32 key;
    } u;
    s32 unk8;
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[4];
    u16 x;
    u16 y;
    u8 pad8[4];
    u16 unkC;
    u8 unkE;
    u8 unkF;
    s16 unk10;
    s16 unk12;
} Src;

extern Node *D_800F62C8;
extern Node *D_800EE264;
extern u16 D_800F6AE6;
extern u16 D_800F6AEA;

void func_8005CE44(s32 arg0, s32 arg1, void *arg2);
s32 func_8005AF50(s16 arg0, s16 arg1);

void func_80061A64(Src *src, s32 arg1) {
    Node *n;
    Node *prev;
    Node *cur;
    s32 v;

    if (D_800F62C8 == NULL) {
        func_8005CE44(7, arg1, NULL);
    }
    n = D_800EE264++;
    v = func_8005AF50(src->unk10, src->unk12);
    n->x = src->x + D_800F6AE6;
    n->y = src->y + D_800F6AEA;
    n->unk8 = v;
    n->u.f.c = src->unkC;
    n->u.f.a = src->unkE;
    n->u.f.b = src->unkF;
    if (D_800F62C8 == NULL) {
        n->next = NULL;
        D_800F62C8 = n;
        return;
    }
    prev = NULL;
    cur = D_800F62C8;
    do {
        if (n->u.key < cur->u.key) {
            if (prev != NULL) {
                prev->next = n;
                n->next = cur;
            } else {
                n->next = D_800F62C8;
                D_800F62C8 = n;
            }
            return;
        }
        prev = cur;
        cur = cur->next;
    } while (cur != NULL);
    n->next = NULL;
    prev->next = n;
}

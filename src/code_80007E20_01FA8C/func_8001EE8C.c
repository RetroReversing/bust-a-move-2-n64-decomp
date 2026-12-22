#include "common_local_source_201863463156.h"

typedef struct { char pad0[0x60]; s16 unk60; } Ball;
typedef struct { Ball *ball; s32 unk4; } Cell;
typedef struct Task Task;
typedef struct { char pad0[0x28]; void (*unk28)(Task *, s32); } Methods;
struct Task { Methods *methods; };
typedef struct { char pad0[0x90]; Task *unk90; } Owner;
typedef struct {
    char pad0[0x1C]; s16 unk1C; char pad1E[2]; Owner *unk20; char pad24[0x9C]; Cell *unkC0; char padC4[0x2A];
    s16 unkEE; char padF0[4]; u8 unkF4;
} Board;
typedef struct Node { struct Node *next; s32 **data; } Node;
typedef struct { char pad0[8]; Node *head; } List;

static __inline__ Ball *get(Board *b, s32 x, s32 y) { return (b->unkC0 + x)[y * b->unkF4].ball; }

void func_8001EE8C(Board *arg0, List *arg1) {
    s16 count = 0;
    s32 i;
    s32 j;
    Node *node;

    for (i = 0; i < arg0->unkF4; i++) {
        for (j = arg0->unk1C; j < 13; j++) {
            Ball *ball = get(arg0, i, j);
            if (ball != 0 && ball->unk60 != 10) {
                return;
            }
        }
    }
    arg0->unkEE = 1;
    node = arg1->head;
    while (node != 0) {
        s32 kind = **node->data & 0xFFFFF;
        node = node->next;
        if (kind == 0x51121) {
            count++;
        }
    }
    if (count < 3) {
        arg0->unkEE = 2;
        arg0->unk20->unk90->methods->unk28(arg0->unk20->unk90, 3);
    }
}

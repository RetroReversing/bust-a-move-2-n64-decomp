#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Node { struct { char pad0[0x28]; s32 (*unk28)(struct Node *, s32); } *vt; char pad4[0x5C]; s16 unk60; s16 unk62; char unk64[4]; } Node;
Node *getNeighborRight(s32, void *);
Node *getNeighborDownRight(s32, void *);
Node *getNeighborDownLeft(s32, void *);
Node *getNeighborLeft(s32, void *);
Node *getNeighborUpLeft(s32, void *);
Node *getNeighborUpRight(s32, void *);

/* Counts this ball plus every connected ball of the same colour, marking each visited ball so the walk does not revisit it. */ s32 countConnectedBalls(Node *ball, s32 board) {
    s32 count = 0;
    Node *neighbour;

    ball->unk62 = 1;
    neighbour = getNeighborRight(board, ball->unk64);
    if (neighbour != NULL && ball->unk60 == neighbour->unk60 && neighbour->unk62 == 0) {
        count += neighbour->vt->unk28(neighbour, board);
    }
    neighbour = getNeighborDownRight(board, ball->unk64);
    if (neighbour != NULL && ball->unk60 == neighbour->unk60 && neighbour->unk62 == 0) {
        count += neighbour->vt->unk28(neighbour, board);
    }
    neighbour = getNeighborDownLeft(board, ball->unk64);
    if (neighbour != NULL && ball->unk60 == neighbour->unk60 && neighbour->unk62 == 0) {
        count += neighbour->vt->unk28(neighbour, board);
    }
    neighbour = getNeighborLeft(board, ball->unk64);
    if (neighbour != NULL && ball->unk60 == neighbour->unk60 && neighbour->unk62 == 0) {
        count += neighbour->vt->unk28(neighbour, board);
    }
    neighbour = getNeighborUpLeft(board, ball->unk64);
    if (neighbour != NULL && ball->unk60 == neighbour->unk60 && neighbour->unk62 == 0) {
        count += neighbour->vt->unk28(neighbour, board);
    }
    neighbour = getNeighborUpRight(board, ball->unk64);
    if (neighbour != NULL && ball->unk60 == neighbour->unk60 && neighbour->unk62 == 0) {
        count += neighbour->vt->unk28(neighbour, board);
    }
    return count + 1;
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj {
    struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, struct Obj *); u8 padC[0x18]; void (*f24)(struct Obj *, s32); } *vt;
    s32 unk4; u8 pad8[0x20]; u16 unk28; u16 unk2A; u8 pad2C[0x34]; s16 unk60; s16 unk62; s32 unk64; s32 unk68;
} Obj;
typedef struct { Obj *obj; s16 unk4; } Cell;
typedef struct { u8 pad0[0xC0]; Cell *grid; u8 padC4[0x30]; u8 w; } Board;
s32 nextRandom(void);

/* Removes every ball of the given colour from the board grid and hands each one to the effect owner, which animates it away. */
void removeBallsOfColorAlt(Board *board, Obj *effectOwner, s16 color) {
    s32 row;
    s32 col;

    for (col = 0; col < board->w; col++) {
        for (row = 0; row < 13; row++) {
            if ((board->grid + col)[row * board->w].obj != NULL && (board->grid + col)[row * board->w].obj->unk60 == color) {
                (board->grid + col)[row * board->w].obj->unk28 -= 0x20;
                (board->grid + col)[row * board->w].obj->unk2A -= 0x20;
                (board->grid + col)[row * board->w].obj->vt->f24((board->grid + col)[row * board->w].obj, (nextRandom() & 1) | 8);
                (board->grid + col)[row * board->w].obj->unk68 = 0x1000;
                (board->grid + col)[row * board->w].obj->unk4 = 0;
                effectOwner->vt->f8(effectOwner, (board->grid + col)[row * board->w].obj);
                (board->grid + col)[row * board->w].obj->unk62 = 0;
                (board->grid + col)[row * board->w].obj = (board->grid + col)[row * board->w].unk4 = 0;
            }
        }
    }
}

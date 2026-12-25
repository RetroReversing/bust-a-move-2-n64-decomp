#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj {
    struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, struct Obj *); u8 padC[0x18]; void (*f24)(struct Obj *, s32); } *vt;
    s32 unk4; u8 pad8[0x20]; u16 unk28; u16 unk2A; u8 pad2C[0x34]; s16 unk60; s16 unk62; s32 unk64; s32 unk68;
} Obj;
typedef struct { Obj *obj; s16 unk4; } Cell;
typedef struct { u8 pad0[0xC0]; Cell *grid; u8 padC4[0x30]; u8 w; } Board;
s32 nextRandom(void);
#define CELL (arg0->grid + j)[i * arg0->w]

/* Pops every ball of the given colour on the board, sending each one to the owner's handler and clearing its cell. */ void flyOutColorBalls(Board *arg0, Obj *owner, s16 color) {
    s32 i;
    s32 j;

    for (j = 0; j < arg0->w; j++) {
        for (i = 0; i < 13; i++) {
            if (CELL.obj != NULL && CELL.obj->unk60 == color) {
                CELL.obj->unk28 -= 0x20;
                CELL.obj->unk2A -= 0x20;
                CELL.obj->vt->f24(CELL.obj, (nextRandom() & 1) | 8);
                CELL.obj->unk68 = 0x1000;
                CELL.obj->unk4 = 0;
                owner->vt->f8(owner, CELL.obj);
                CELL.obj->unk62 = 0;
                CELL.obj = CELL.unk4 = 0;
            }
        }
    }
}


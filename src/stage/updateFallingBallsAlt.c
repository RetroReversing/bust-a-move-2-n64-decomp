#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj {
    struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, s32); void (*fC)(struct Obj *, struct Obj *); u8 pad10[0x14]; void (*f24)(struct Obj *, s32); } *vt;
    s32 unk4; u8 pad8[0x10]; struct Obj *unk18; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x34]; s16 unk60; s16 unk62; s16 unk64; s16 unk66;
} Obj;
typedef struct { Obj *obj; s16 unk4; s16 unk6; } Cell;
typedef struct { s16 active; Obj *obj; s32 time; u32 y; } Fall;
typedef struct { u8 pad0[0x18]; Obj *unk18; u16 unk1C; u8 pad1E[0xA2]; Cell *grid; u8 padC4[0x30]; u8 w; u8 padF5[0xEB]; Fall fall[7]; } Board;
#define ROW (board->fall[slot].y >> 13)
#define CELL(r) (board->grid + slot)[(r) * board->w]
/* Same falling-ball step as updateFallingBalls, with a different landing x offset and
   no check for the top row. Returns 1 once no ball is still moving. */
s32 updateFallingBallsAlt(Board *board, Obj *ballList) {
    s32 slot;
    s32 moving = 0;

    for (slot = 0; slot < 7; slot++) {
        if (board->fall[slot].active != 0) {
            board->fall[slot].time++;
            board->fall[slot].y -= 0xDB6;
            board->fall[slot].obj->x += 0;
            board->fall[slot].obj->y -= 6;
            moving = 1;
            if (ROW < 13 && (board->fall[slot].y < 0xDB7 || CELL(ROW - 1).obj != NULL)) {
                CELL(ROW).unk4 = board->fall[slot].obj->unk60;
                CELL(ROW).obj = board->fall[slot].obj;
                CELL(ROW).unk6 = 0;
                CELL(ROW).obj->unk64 = slot;
                CELL(ROW).obj->unk66 = ROW;
                CELL(ROW).obj->unk18->x = 4;
                ballList->vt->fC(ballList, board->fall[slot].obj);
                CELL(ROW).obj->x = ((ROW + (board->unk1C & 1)) & 1) * 8 + (8 - board->w / 17 * 0x48) + slot * 16;
                CELL(ROW).obj->y = ROW * 14 - 0x58;
                board->fall[slot].active = 0;
                board->unk18->vt->f8(board->unk18, 3);
                board->fall[slot].obj->vt->f24(board->fall[slot].obj, 0);
            }
        }
    }
    return 1 - moving;
}


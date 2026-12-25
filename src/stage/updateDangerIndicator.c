#include "decompdecomp_sync_e36a7b853543af35952d.h"
#line 1 "func.c"
void applySpriteAnimFrame(DangerSub *);
/* Shows the danger indicator when balls reach the bottom or ceiling row, and clears it otherwise. */
void updateDangerIndicator(DangerBoard *board) {
    s32 i;
    s16 r;
    DangerBall *b;

    for (i = 0; i < board->gridWidth; i++) {
        b = (board->cells + i)[11 * board->gridWidth].ball;
        if (b != NULL && !(b->flags & 0x10) && b->unk46 == 0 && b->unk60 != 10) {
            board->audio->vt->unk8(board->audio, 0x11);
            board->warning = 1;
            board->indicator->flags48 |= 0x20;
            board->indicator->sub->unk46 |= 2;
            applySpriteAnimFrame(board->indicator->sub);
            return;
        }
    }
    r = board->ceilingRow < 8 ? 8 : board->ceilingRow;
    for (i = 0; i < board->gridWidth; i++) {
        b = (board->cells + i)[r * board->gridWidth].ball;
        if (b != NULL && !(b->flags & 0x10) && b->unk46 == 0 && b->unk60 != 10) {
            if (!(board->indicator->flags48 & 1) && !(board->indicator->flags48 & 4) && !(board->indicator->flags48 & 0x10)) {
                board->indicator->sound->vt->unk24(board->indicator->sound, 4);
            }
            board->indicator->flags48 |= 1;
            board->indicator->flags48 &= ~0x40;
            return;
        }
    }
    board->indicator->flags48 &= ~1;
    if (board->stackActive != 0) {
        if (board->idleCount == 0) {
            if (!(board->indicator->flags48 & 4) && !(board->indicator->flags48 & 0x10) && !(board->indicator->flags48 & 0x40)) {
                board->indicator->flags48 |= 0x40;
                board->indicator->sound->vt->unk24(board->indicator->sound, 3);
            }
        }
    } else {
        board->indicator->flags48 &= ~0x40;
    }
    if (board->indicator->flags48 == 0) {
        board->indicator->sound->vt->unk24(board->indicator->sound, 0);
    }
}

#include "decompdecomp_sync_59fe25cb17ff6e21fe13.h"
#line 1 "func.c"
extern s16 frameTimerPaused;
/* Alt of updateDangerIndicator: also marks the peer board's indicator when it is in danger. */
void updateDangerIndicatorAlt(DangerBoard *board, DangerBoard *peer) {
    s32 i;
    s16 r;
    DangerBall *b;

    for (i = 0; i < board->gridWidth; i++) {
        b = (board->cells + i)[11 * board->gridWidth].ball;
        if (b != NULL && !(b->flags & 0x10) && b->unk46 == 0 && b->unk60 != 10) {
            board->audio->vt->unk8(board->audio, 0x11);
            board->warning = 1;
            board->alertFlags |= 0x420;
            board->indicator->flags48 |= 0x20;
            return;
        }
    }
    r = 8;
    for (i = 0; i < board->gridWidth; i++) {
        b = (board->cells + i)[r * board->gridWidth].ball;
        if (b != NULL && !(b->flags & 0x10) && b->unk46 == 0 && b->unk60 != 10) {
            if (!(board->indicator->flags48 & 1) && !(board->indicator->flags48 & 4) && !(board->indicator->flags48 & 0x10)) {
                board->indicator->sound->vt->unk24(board->indicator->sound, 4);
            }
            board->indicator->flags48 &= 0xFEFF;
            board->indicator->flags48 |= 1;
            board->indicator->flags48 &= 0xFFBF;
            return;
        }
    }
    board->indicator->flags48 &= 0xFFFE;
    if (frameTimerPaused == 0 && (board->stackActive != 0 || (peer->peerIndicator->flags48 & 1))) {
        if (board->idleCount == 0 && !(board->indicator->flags48 & 0x54)) {
            board->indicator->flags48 |= 0x40;
            board->indicator->flags48 &= 0xFEFF;
            board->indicator->sound->vt->unk24(board->indicator->sound, 3);
        }
    } else {
        board->indicator->flags48 &= 0xFFBF;
    }
    if (!(board->indicator->flags48 & 0x150)) {
        board->indicator->sound->vt->unk24(board->indicator->sound, 1);
        board->indicator->flags48 = 0x100;
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } V;
typedef struct { char pad0[0xA]; u16 y; char padC[0x1C]; s16 x; } Ball;
typedef struct { s16 x, y; } Vel;
typedef struct {
    char pad0[0x28]; s16 unk28; char pad2A[0xC2]; s16 unkEC; s16 unkEE; char padF0[8]; Ball *balls[13]; Vel pos[13]; s16 delay[13]; Vel accel[13];
} Board;

/* Each of the 13 balls waits out its delay, then falls under gravity in 12-bit fixed point. The last ball, once it has landed, resets the board's state. */
void updateBoardBalls(Board *board) {
    s32 i;

    for (i = 0; i < 13; i++) {
        if (board->delay[i] == 0) {
            V t;
            t.x = board->balls[i]->x;
            t.y = board->balls[i]->y;
            if ((s16) t.y >= 0x19) {
                board->pos[i].x += board->accel[i].x;
                board->pos[i].y -= board->accel[i].y;
                board->balls[i]->x += board->pos[i].x >> 12;
                board->balls[i]->y += board->pos[i].y >> 12;
                board->pos[i].x &= 0xFFF;
                board->pos[i].y &= 0xFFF;
                board->accel[i].y += 0x264;
            } else if (i == 12) {
                board->unkEC = 0;
                board->unkEE = 5;
                board->unk28 = 5;
            }
        } else {
            board->delay[i]--;
        }
    }
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Point;
typedef struct { char pad0[0xA]; u16 y; char padC[0x1C]; u16 x; } Ball;
typedef struct { s16 x, y; } Velocity;
typedef struct {
    char pad0[0xEC]; s16 phaseTimer; s16 phase; char padF0[8]; Ball *balls[13]; Velocity vel[13]; s16 timer[13]; Velocity accel[13];
} Board;

/* Moves each dropping ball: once its delay timer runs out, it gains velocity from acceleration and
 * is pulled down by gravity (0x264 per frame, 12-bit fixed point). Ball 12 landing ends the drop. */
void updateDroppingBallsCopy(Board *board) {
    s32 i;

    for (i = 0; i < 13; i++) {
        if (board->timer[i] == 0) {
            Point pos;
            pos.x = board->balls[i]->x;
            pos.y = board->balls[i]->y;
            if ((s16) pos.y >= 0x19) {
                board->vel[i].x += board->accel[i].x;
                board->vel[i].y -= board->accel[i].y;
                board->balls[i]->x += board->vel[i].x >> 12;
                board->balls[i]->y += board->vel[i].y >> 12;
                board->vel[i].x &= 0xFFF;
                board->vel[i].y &= 0xFFF;
                board->accel[i].y += 0x264;
            } else if (i == 12) {
                board->phaseTimer = 0;
                board->phase = 5;
            }
        } else {
            board->timer[i]--;
        }
    }
}


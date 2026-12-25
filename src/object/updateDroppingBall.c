#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x1C];
    s32 active;
    u8 pad20[8];
    s16 screenX;
    s16 screenY;
    u8 pad2C[8];
    s16 unk34;
    u8 pad36[0xE];
    s32 posX;
    s32 posY;
    s32 velX;
    s32 velY;
    s16 unk54;
} Ball;
extern s16 ballUpdatesPaused;
void advanceSpriteAnim(Ball *);
void clearBallLinks(Ball *);
/* Drops a ball one frame under gravity; when it falls past the bottom of the play area it is deactivated and unlinked. */
void updateDroppingBall(Ball *ball) {
    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(ball);
        ball->posX += ball->velX;
        ball->posY += ball->velY;
        ball->screenX = ball->posX >> 16;
        ball->screenY = ball->posY >> 16;
        ball->velY += 0x1FFF;
        if ((ball->posY >> 16) > 0xA0) {
            ball->active = 0;
            clearBallLinks(ball);
            ball->unk34 = 0;
            ball->unk54 = 0;
        }
    }
}

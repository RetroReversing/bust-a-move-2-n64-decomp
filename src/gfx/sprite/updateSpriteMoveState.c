#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x28]; s16 x, y; } SpriteObj;
typedef struct {
    s32 unk0;
    s32 stateTimer;
    u8 pad8[0x20];
    s16 state;
    u8 pad2A[0xA];
    SpriteObj *sprite;
    u8 pad38[0x10];
    s32 fixX, fixY, velX, velY;
    u8 pad58[6];
    s16 moveFrames;
} MoveSeq;
void advanceSpriteAnim(SpriteObj *, s32);

/* Steps a sprite through three states: wait 60 frames, move the sprite by its fixed-point velocity for moveFrames frames, then wait 60 frames and go idle. The sprite's animation advances every frame. */
void updateSpriteMoveState(MoveSeq *p, s32 arg1) {
    p->stateTimer++;
    switch (p->state) {
    case 1:
        if (p->stateTimer >= 60) {
            p->state = 2;
        }
        break;
    case 2:
        p->fixX += p->velX;
        p->fixY += p->velY;
        p->sprite->x = p->fixX >> 16;
        p->sprite->y = p->fixY >> 16;
        if (--p->moveFrames == 0) {
            p->state = 3;
            p->stateTimer = 0;
        }
        break;
    case 3:
        if (p->stateTimer >= 60) {
            p->state = 0;
        }
        break;
    }
    advanceSpriteAnim(p->sprite, arg1);
}

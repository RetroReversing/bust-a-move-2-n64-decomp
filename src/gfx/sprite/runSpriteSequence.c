#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x28]; s16 x, y; u8 p2C[8]; s16 x34; } Act;
typedef struct { s32 x0, x4; u8 p8[0x20]; s16 x28; u8 p2A[6]; Act *x30, *x34; u8 p38[0xC]; s32 x44[16]; s16 x84; } Obj;
void advanceSpriteAnim(Act *, s32);
void setSpriteAnimFrame(Act *, s32, void *);
void updateSpriteFlyIn(s32, s32);
/* Runs a timed two-sprite sequence: slides spriteA in, runs the item effects, brings spriteB forward, then returns to idle once spriteA's animation ends. */ void runSpriteSequence(Obj *seq, s32 timeStep) {
    s32 i;
    s32 timer = ++seq->x4;
    Act *spriteA = seq->x30;
    Act *spriteB = seq->x34;

    switch (seq->x28) {
    case 1:
        if (timer <= 0x3C) {
            spriteA->x += seq->x84 * 3;
            spriteA->y += 0;
        }
        if (timer >= 0x4A) {
            seq->x28 = 2;
        }
        break;
    case 2:
        for (i = 0; i < 16; i++) {
            updateSpriteFlyIn(seq->x44[i], timeStep);
        }
        if (timer >= 0xFC) {
            setSpriteAnimFrame(spriteB, 1, 0);
            seq->x28 = 3;
        }
        break;
    case 3:
        if (spriteA->x34 == 0) {
            seq->x28 = 0;
        }
        break;
    }
    advanceSpriteAnim(spriteA, timeStep);
    advanceSpriteAnim(spriteB, timeStep);
}


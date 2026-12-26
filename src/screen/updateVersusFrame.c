#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0, unk4; } Info;
typedef struct { char pad0[0x18]; Info *unk18; char pad1C[0xC]; s16 x, y; char pad2C[8]; s16 unk34; } Spr;
typedef struct { char pad0[0x36]; s16 unk36, unk38; char pad3A[0x21A]; s16 unk254; } P;
typedef struct { char pad0[0x14]; s16 x, y; } Scroll;
typedef struct { s32 unk0; u32 unk4; char pad8[0x20]; s16 unk28; P *unk2C, *unk30; s32 unk34, unk38, unk3C, unk40, unk44; Scroll *unk48; char pad4C[8]; Spr *unk54; s32 unk58; Spr *unk5C, *unk60; } Obj;
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void aiUpdateAim(s32, s32);
void updateSoloShooterBallQueue(s32, s32);
void updateShooterBallQueue(s32, s32);
void updateVersusPlayerBoard(P *, s32);
void updateVersusPlayfield(P *, s32);
s32 nextRandom(void);
void setSpriteAnimFrameWithData(Spr *, s32);
void tickSpriteAnim(Spr *, s32);
void advanceSpriteAnim(Spr *, s32);
void setSpriteAnimFrame(Spr *, s32, s32);
/* Advances one frame of the versus match: moves the scroll and sprites, runs both players' per-frame updates, and sets the sprite animations. */ /* Advances one frame of the versus match: moves the scroll and both players' sprites, counts down the hit timers, and picks the sprite animations. */ void updateVersusFrame(Obj *match, s32 arg1) {
    match->unk4++;
    if (match->unk4 > 0x400) {
        match->unk28 = 0;
    }
    if (match->unk4 % 6 == 0) {
        MOVE(match->unk48, 1, 0);
    }
    aiUpdateAim(match->unk40, arg1);
    aiUpdateAim(match->unk44, arg1);
    updateSoloShooterBallQueue(match->unk38, arg1);
    updateShooterBallQueue(match->unk3C, arg1);
    updateVersusPlayerBoard(match->unk2C, arg1);
    updateVersusPlayfield(match->unk30, arg1);
    if (match->unk2C->unk36 != 0) {
        match->unk2C->unk36--;
        match->unk30->unk38++;
    }
    if (match->unk30->unk36 != 0) {
        match->unk30->unk36--;
        match->unk2C->unk38++;
    }
    if (match->unk54->unk34 == 0) {
        setSpriteAnimFrameWithData(match->unk54, nextRandom() % 6);
    }
    tickSpriteAnim(match->unk54, arg1);
    advanceSpriteAnim(match->unk5C, arg1);
    advanceSpriteAnim(match->unk60, arg1);
    if (match->unk2C->unk254 == 0x10) {
        setSpriteAnimFrame(match->unk5C, 2, 0);
    }
    if (match->unk30->unk254 == 0x10) {
        setSpriteAnimFrame(match->unk60, 2, 0);
        match->unk60->x = -0x50;
        match->unk60->y = -0x70;
        match->unk60->unk18->unk4 = 0x800040;
    }
    if (match->unk2C->unk254 == 0) {
        setSpriteAnimFrame(match->unk5C, 0, 0);
    } else {
        match->unk2C->unk254--;
    }
    if (match->unk30->unk254 == 0) {
        setSpriteAnimFrame(match->unk60, 1, 0);
        match->unk60->x = -0xB0;
        match->unk60->y = -0x70;
        match->unk60->unk18->unk4 = 0x40;
    } else {
        match->unk30->unk254--;
    }
}


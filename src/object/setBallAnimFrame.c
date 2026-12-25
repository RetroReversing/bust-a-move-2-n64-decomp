#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x54]; s16 unk54; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
extern u8 D_8007FC00[];
extern s16 ballAnimFrameTable[];
/* Sets the ball's sprite animation frame from ballAnimFrameTable, indexed by the ball's +0x54 state. */ void setBallAnimFrame(Obj *ball) {
    setSpriteAnimFrame(ball, ballAnimFrameTable[ball->unk54], D_8007FC00);
}


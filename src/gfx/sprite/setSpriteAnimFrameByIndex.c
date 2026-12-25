#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s16 D_8007E99C[]; extern s32 D_8007E980[];

void setSpriteAnimFrame(s32,s16,s32);
/* Looks up the frame index for a table entry and selects that sprite animation frame. */ void setSpriteAnimFrameByIndex(s32 sprite, s32 index){ s16 frameIndex=D_8007E99C[index]; setSpriteAnimFrame(sprite,frameIndex,D_8007E980[frameIndex]); }


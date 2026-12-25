#include "common_local_source_201863463418.h"

extern s16 D_8007E99C[]; extern s32 D_8007E980[];

void setSpriteAnimFrame(s32,s16,s32);
/* Looks up the frame index for a table entry and selects that sprite animation frame. */ void setSpriteAnimFrameByIndex(s32 sprite, s32 index){ s16 frameIndex=D_8007E99C[index]; setSpriteAnimFrame(sprite,frameIndex,D_8007E980[frameIndex]); }

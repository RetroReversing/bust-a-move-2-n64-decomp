#include "common_local_source_201863463119.h"

extern s16 D_8007D490[]; extern s32 D_8007D4B8[]; void setSpriteAnimFrame(s32,s32,s32);

/* Sets the sprite's animation frame from the animIndex lookup tables; index 5 is skipped. */ void setAnimFrameByIndex(s32 sprite,s32 animIndex){ if (animIndex!=5) setSpriteAnimFrame(sprite,D_8007D490[animIndex],D_8007D4B8[animIndex]); }

extern s16 D_8007D490[]; extern s32 D_8007D4B8[]; void setSpriteAnimFrame(s32,s32,s32);

void setAnimFrameByIndex(s32 a,s32 b){ if (b!=5) setSpriteAnimFrame(a,D_8007D490[b],D_8007D4B8[b]); }

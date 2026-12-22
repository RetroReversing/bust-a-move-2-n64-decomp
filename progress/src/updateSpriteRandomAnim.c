s32 nextRandom(void); void advanceSpriteAnim(); void setSpriteAnimFrame(void *, s32, s32); extern s16 ballUpdateSuspended;
void advanceSpriteAnim(void*);

/* Advances a sprite's animation each frame unless ballUpdateSuspended is set; when the sprite is idle and flagged, starts one of five animations picked at random. */ void updateSpriteRandomAnim(void *sprite) { if (ballUpdateSuspended == 0) { advanceSpriteAnim(sprite); if ((*(s16 *)((s8 *)(sprite) + 0x34)) == 0 && (*(s16 *)((s8 *)(sprite) + 0x46)) == 1) { s32 animIndex = nextRandom(); animIndex %= 5; setSpriteAnimFrame(sprite, animIndex, 0); } } }

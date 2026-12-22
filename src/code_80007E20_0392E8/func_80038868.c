#include "common_local_source_201863463453.h"

s32 nextRandom(void); void advanceSpriteAnim(); void setSpriteAnimFrame(void *, s32, s32); extern s16 D_8007BA9A;
void advanceSpriteAnim(void*);

void func_80038868(void *arg0) { if (D_8007BA9A == 0) { advanceSpriteAnim(arg0); if ((*(s16 *)((s8 *)(arg0) + 0x34)) == 0 && (*(s16 *)((s8 *)(arg0) + 0x46)) == 1) { s32 r = nextRandom(); r %= 5; setSpriteAnimFrame(arg0, r, 0); } } }

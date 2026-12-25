#include "common.h"

s32 drawSpriteObject(s32 spriteObj);

/* Draws the sprite object stored at actor+4. */
void drawActorSpriteObject(void *actor) {
    drawSpriteObject(*(s32 *)((u8 *)actor + 4));
}

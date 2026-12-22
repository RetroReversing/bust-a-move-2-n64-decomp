#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 drawSpriteObject(s32 spriteObj);

/* Draws the sprite object stored at actor+4. */
void func_80051C74(void *actor) {
    drawSpriteObject(*(s32 *)((u8 *)actor + 4));
}

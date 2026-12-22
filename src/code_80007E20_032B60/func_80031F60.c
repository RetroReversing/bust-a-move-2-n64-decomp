#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 *vt; u8 pad4[0x3C]; s16 active; u8 pad42[2]; } Sprite;
extern Sprite *spriteArray;
extern s32 spriteArrayCount;
void initSpriteHeader(Sprite *);

/* Finds the first inactive sprite in the array, initialises it and returns it, or NULL if every slot is in use. */
Sprite *func_80031F60(void) {
    s32 i;
    Sprite *sprite;

    sprite = spriteArray;
    for (i = 0; i < spriteArrayCount; i++, sprite++) {
        if (sprite->active == 0) {
            break;
        }
    }
    if (i < spriteArrayCount) {
        initSpriteHeader(sprite);
        return sprite;
    }
    return NULL;
}


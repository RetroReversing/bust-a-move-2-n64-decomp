#include "common_local_source_201863463554.h"

typedef struct { s32 unk0; s32 unk4; u8 pad8[0x3C]; s16 unk44; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
extern void *spriteAnimDataTable[];

/* Switches a sprite to animation step stepIndex and resets its step timer. Step 2 sets the unk44 flag. */
void setSpriteAnimStep(Obj *sprite, s32 stepIndex) {
    setSpriteAnimFrame(sprite, stepIndex, spriteAnimDataTable[stepIndex]);
    sprite->unk4 = 0;
    if (stepIndex == 2) {
        sprite->unk44 = 1;
    } else {
        sprite->unk44 = 0;
    }
}

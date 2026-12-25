#include "common_local_source_201863463336.h"

typedef struct Sprite {
    u8 pad0[0x44];
    s16 unk44;
    u8 pad46[6];
    s16 frameSlot;
} Sprite;
void setSpriteAnimFrame(Sprite *, s32, void *);
extern s16 D_8007DFD8[];

/* Sets the sprite's speed field to 0x180 and selects the animation frame from its frame slot. */
void applySpriteAnimFrame(Sprite *sprite) {
    sprite->unk44 = 0x180;
    setSpriteAnimFrame(sprite, D_8007DFD8[sprite->frameSlot], NULL);
}

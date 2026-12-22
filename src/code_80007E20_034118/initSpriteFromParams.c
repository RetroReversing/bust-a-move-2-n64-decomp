#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *vt; u8 p4[0x14]; s32 spriteId; s32 unk1C; u8 p20[8]; s16 x, y; u8 p2C[0x18]; s16 unk44, unk46; s32 unk48; s16 animFrame; } SpriteObj;
void initSpriteObject(SpriteObj *, s32, s32, void *, s32);
s32 allocSpriteFromDesc(u8 *);
void applySpriteAnimFrame(SpriteObj *);
extern u8 D_8007DFE0[], D_8007DFF8[];
extern s16 D_8007DFD0[];

/* Initialises a sprite object: sets its sprite from the descriptor, applies the animation frame, and offsets x by that frame's table entry. */
void initSpriteFromParams(SpriteObj *sprite, s32 unk1C, s32 unk48, s32 animFrame) {
    initSpriteObject(sprite, -0x50, 0x41, 0, 0);
    sprite->unk1C = unk1C;
    sprite->unk48 = unk48;
    sprite->vt = D_8007DFF8;
    sprite->unk46 = 0;
    sprite->animFrame = animFrame;
    sprite->spriteId = allocSpriteFromDesc(D_8007DFE0);
    applySpriteAnimFrame(sprite);
    sprite->x += D_8007DFD0[animFrame];
    sprite->y += 0;
}

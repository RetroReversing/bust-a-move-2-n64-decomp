#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Sub;
typedef struct { void *vt; u8 pad4[0x14]; Sub *unk18; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x14]; s32 unk40; s32 unk44; s32 velX; s32 velY; } Obj;
extern u8 D_80080B00[];
extern u8 D_80080B08[];
s32 nextRandom(void);
s32 lookupCosTable(s32);
s32 lookupSinTable(s32);
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);

/* Initialises a sprite that drifts in from the left at a random angle, speed 20 per frame, and random height. */
void initDriftingSprite(Obj *sprite, s32 index) {
    s32 v;

    initSpriteActor(sprite, index);
    sprite->vt = D_80080B08;
    sprite->unk40 = sprite->unk44 = 0;
    v = lookupCosTable(0x155);
    sprite->velX = (nextRandom() & 0xFF) - 0x80 < 0 ? -(v * 20) : v * 20;
    v = lookupSinTable(0x155);
    sprite->velY = (nextRandom() & 0xFF) - 0x80 < 0 ? -(v * 20) : v * 20;
    sprite->x = -0x128 - (nextRandom() & 7) * 8;
    sprite->y = nextRandom() % 192 - 0xE0;
    setSpriteAnimFrame(sprite, 8, D_80080B00);
}

#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Sub;
typedef struct { void *vt; u8 pad4[0x14]; Sub *unk18; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x14]; s32 unk40; s32 unk44; s32 unk48; s32 unk4C; } Obj;
extern u8 D_80080B30[];
extern u8 D_80080B38[];
s32 nextRandom(void);
s32 lookupCosTable(s32);
s32 lookupSinTable(s32);
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);

/* Spawns a sprite at the left edge at a random height and gives it a random drift
   velocity: a fixed 0x200 angle's cosine and sine, scaled by 20, with a random sign. */
void spawnDriftingSprite(Obj *obj, s32 slot) {
    s32 speed;

    initSpriteActor(obj, slot);
    obj->vt = D_80080B38;
    obj->unk40 = obj->unk44 = 0;
    speed = lookupCosTable(0x200);
    obj->unk48 = (nextRandom() & 0xFF) - 0x80 < 0 ? -(speed * 20) : speed * 20;
    speed = lookupSinTable(0x200);
    obj->unk4C = (nextRandom() & 0xFF) - 0x80 < 0 ? -(speed * 20) : speed * 20;
    obj->unk18->unk4 = 0x800000;    obj->x = -0x128 - (nextRandom() & 7) * 8;
    obj->y = nextRandom() % 192 - 0xE0;
    setSpriteAnimFrame(obj, 2, D_80080B30);
}

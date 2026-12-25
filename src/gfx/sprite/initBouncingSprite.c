#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Spr;
typedef struct { void *vtable; u8 pad4[0x14]; Spr *sprite; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x14]; s16 dirX; } Obj;
extern u8 bouncingSpriteVtable[];
extern u8 bouncingSpriteAnim[];
s32 nextRandom(void);
void initSpriteActor(Obj *, s32);
void setSpriteAnimFrame(Obj *, s32, void *);

/* Sets up a bouncing sprite: it starts just off the left edge at a random x offset, with a random horizontal direction and the first animation frame. */
void initBouncingSprite(Obj *obj, s32 dataHandle) {
    initSpriteActor(obj, dataHandle);
    obj->vtable = bouncingSpriteVtable;
    obj->dirX = (nextRandom() & 3) - 2 < 0 ? -1 : 1;
    obj->sprite->unk4 = 0x800000;
    obj->x = -0x128 - (nextRandom() & 7) * 8;
    obj->y = -0x17;
    setSpriteAnimFrame(obj, 1, bouncingSpriteAnim);
}

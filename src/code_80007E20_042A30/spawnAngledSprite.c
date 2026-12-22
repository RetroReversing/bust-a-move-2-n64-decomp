#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p[0x14];
    u16 x;
    u16 y;
} SpritePos;

typedef struct {
    u16 x;
    u16 y;
} SpawnPoint;

typedef struct {
    u16 a[11];
} SpriteInitData;

typedef struct {
    u8 *gfx;
    u8 p4[0x14];
    SpritePos *pos;
    u8 p1C[0x28];
    s32 posX;
    s32 posY;
    s32 dx;
    s32 dy;
} SpriteObj;

void initSpriteObject(SpriteObj *sprite, s32 a, s32 b, SpriteInitData *init, s32 c);
s32 lookupSinTable(s32 angle);
s32 lookupCosTable(s32 angle);
extern SpriteInitData D_8007F930[];
extern SpawnPoint spawnPoints[];
extern u8 D_8007F9A8[];

// Spawns a sprite at a spawn point, moving it along an angle at a given speed.
void spawnAngledSprite(SpriteObj *sprite, s32 spawnId, s16 angle, s16 speed, s16 initId) {
    initSpriteObject(sprite, 0, 0, &D_8007F930[initId], 0);
    sprite->gfx = D_8007F9A8;
    sprite->pos->x = spawnPoints[spawnId].x;
    sprite->pos->y = spawnPoints[spawnId].y;
    sprite->posX = sprite->posY = 0;
    sprite->dx = -lookupSinTable(angle) * speed;
    sprite->dy = lookupCosTable(angle) * speed;
}

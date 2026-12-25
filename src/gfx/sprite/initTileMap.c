#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8*v; s32 x4; u8 x8[0x38]; s32 x40; } P;
s32 allocGameMemory(s32); void emptyTileMapStep(u8*,s32); void initSpriteObjectFields(P*,s32,s16,s16,s16); extern s32 D_800AF1A0,D_800AF1A4; extern u8 D_800B0260[];

/* Initialises a tile map: sets up its base, points it at the shared tile data, and allocates its cell buffer sized from the screen width and height in 32-pixel cells. */ void initTileMap(P*map,s32 a,s16 b,s16 c,s16 d){ initSpriteObjectFields(map,a,b,c,d); map->v=D_800B0260; map->x40=allocGameMemory((D_800AF1A0/32+1)*(D_800AF1A4/32+2)*0x30+0x28); emptyTileMapStep(map->x8,map->x40); }


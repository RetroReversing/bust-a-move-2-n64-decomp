#include "common_local_source_201863463162.h"

typedef struct { s32 o; s16 a, b; } C; typedef struct { char p[0x1C]; s16 y; char q[0xC0-0x1E]; C *g; char r[0x30]; u8 w; } T;
void processGridNode(T *, s32);
/* Runs processGridNode on every occupied cell in the map's current row, left to right. */ void processGridRow(T *map) { s32 col; for (col = 0; col < map->w; col++) { s32 o = (map->g + col)[map->y * map->w].o; if (o != 0) { processGridNode(map, o); } } }

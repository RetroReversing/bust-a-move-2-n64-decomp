#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 o; s16 a, b; } C; typedef struct { char p[0x1C]; s16 y; char q[0xC0-0x1E]; C *g; char r[0x30]; u8 w; } T;
void expandMapNode(T *, s32);
/* Runs expandMapNode on every occupied cell in the map's current row, left to right. */ void func_8002F35C(T *map) { s32 col; for (col = 0; col < map->w; col++) { s32 o = (map->g + col)[map->y * map->w].o; if (o != 0) { expandMapNode(map, o); } } }


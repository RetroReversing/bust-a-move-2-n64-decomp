#include "common_local_source_201863463268.h"

typedef struct { s32 o; s16 a, b; } C; typedef struct { char p[0x1C]; s16 y; char q[0xC0-0x1E]; C *g; char r[0x30]; u8 w; } T;
void func_8002F3DC(T *, s32);
void func_8002F35C(T *t) { s32 i; for (i = 0; i < t->w; i++) { s32 o = (t->g + i)[t->y * t->w].o; if (o != 0) { func_8002F3DC(t, o); } } }

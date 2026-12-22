#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void initTextObject(void *, s16, s16, s16, s32);
typedef struct { u16 x, y; } V; extern V textOffsets[]; extern u8 textSpriteVtable[];
typedef struct { u8 p[0xA]; s16 a; u8 q[4]; u16 x, y; u8 r[6]; s16 b; } S;
typedef struct { void *vt; S s; } O;
/* Initialises a text sprite and places it at the screen position chosen by offsetIndex in textOffsets. */ void initTextSprite(O *o, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 offsetIndex) {
    S *s;
    initTextObject(o, arg1, arg2, arg3, arg4);
    o->vt = textSpriteVtable;
    s = &o->s;
    s->a = 0x10; s->b = 8;
    s->x = textOffsets[offsetIndex].x; s->y = textOffsets[offsetIndex].y;
}


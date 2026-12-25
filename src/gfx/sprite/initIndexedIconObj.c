#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void initTextObject(void *, s16, s16, s16, s32);
s32 noopReturnStub(void);
typedef struct { u16 x, y; } V; extern V iconPositions[]; extern u8 iconVtable[];
typedef struct { u8 p[8]; u16 w, h; u16 c; u8 q[2]; u16 x, y; u8 r[4]; u16 cx, cy; } S;
typedef struct { void *vt; S s; } O;
/* Sets up a 16x32 icon object at its table position (index); the palette depends on the current mode */ void initIndexedIconObj(O *o, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s16 index) {
    S *s;
    initTextObject(o, arg1, arg2, arg3, arg4);
    o->vt = iconVtable;
    s = &o->s;
    s->w = 0x10; s->h = 0x20;
    s->c = (noopReturnStub() == 1 || noopReturnStub() == 2) ? 0x2F : 0x1F;
    s->cx = s->w >> 1; s->cy = s->h >> 1;
    s->x = iconPositions[index].x; s->y = iconPositions[index].y;
}


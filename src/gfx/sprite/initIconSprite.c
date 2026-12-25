#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x, y; } Pos;
typedef struct { u8 p[8]; u16 w, h; u16 c; u8 q[2]; u16 x, y; u8 r[4]; u16 cx, cy; } Sprite;
typedef struct { void *vt; Sprite s; } Icon;
void setupSpriteObject(void *, s16, s16, s16, s32);
s32 noopReturnStub(void);
extern Pos iconPositions[];
extern u8 iconVTable[];

/* Sets up an icon sprite: runs the base sprite init, sizes it 16x32 around its center,
   picks its color from the current state, and places it at iconPositions[iconIndex]. */
void initIconSprite(Icon *o, s16 x, s16 y, s16 z, s32 flags, s16 iconIndex) {
    Sprite *s;
    setupSpriteObject(o, x, y, z, flags);
    o->vt = iconVTable;
    s = &o->s;
    s->w = 0x10; s->h = 0x20; s->cx = s->w >> 1; s->cy = s->h >> 1;
    s->c = (noopReturnStub() == 1 || noopReturnStub() == 2) ? 0x2F : 0x1F;
    s->x = iconPositions[iconIndex].x; s->y = iconPositions[iconIndex].y;
}

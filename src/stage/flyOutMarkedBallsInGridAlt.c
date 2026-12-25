#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
struct O; typedef struct V { void *p[2]; void (*f8)(struct O *, struct O *); void *q[6]; void (*f24)(struct O *, s32); } V;
typedef struct O { V *vt; s32 x4; char a[0x20]; s16 x28, x2A; char b[0x36]; s16 x62; s32 x64, x68; } O;
typedef struct { O *o; s16 a, b; } C; typedef struct { char p[0xC0]; C *g; char r[0x30]; u8 w; } T;
static inline void clr(C *c) { c->a = 0; c->o = 0; }
/* Same as flyOutMarkedBallsInGrid: walks every cell of the grid and flies out each ball marked for removal, handing it to the owner's handler f8. */
void flyOutMarkedBallsInGridAlt(T *grid, O *owner) { s32 col, row; for (col = 0; col < grid->w; col++) { for (row = 0; row < 13; row++) { if ((grid->g + col)[row * grid->w].o != 0 && (grid->g + col)[row * grid->w].o->x62 != 0) { (grid->g + col)[row * grid->w].o->x28 -= 8; (grid->g + col)[row * grid->w].o->x2A -= 8; (grid->g + col)[row * grid->w].o->vt->f24((grid->g + col)[row * grid->w].o, 2); (grid->g + col)[row * grid->w].o->x68 = 0x10; (grid->g + col)[row * grid->w].o->x4 = 0; owner->vt->f8(owner, (grid->g + col)[row * grid->w].o); (grid->g + col)[row * grid->w].o->x62 = 0; clr(&(grid->g + col)[row * grid->w]); } } } }

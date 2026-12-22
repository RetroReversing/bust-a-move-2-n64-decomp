#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct V { struct VT *vt; u8 p[0x14]; void *f18; } V; struct VT { void *a, *b; void (*f8)(V *, void *); };
typedef struct { u8 p[0x28]; s16 x, y; u8 q[0x28]; s16 f54; } S; typedef struct { u8 p[0x9C]; s16 f9C, f9E; } T;
typedef struct { void *vt; u8 p[0x40]; T *f44; u8 q[0x2C]; S *f74; s16 f78, f7A; s32 f7C; void *f80; s32 f84, f88, f8C; void *f90; } O;
void initPooledObject(O *, void *, s32, s32); S *createDiagonalSprite(void *, s32);
extern u16 D_8007CC20[]; extern void *(*D_8007CCA0[])(s32, s32); extern void *(*D_8007CCE8[])(s32); extern u8 D_8007CCF0[];

/* Sets up a menu icon object: picks its sprite from the kind tables, places it at the
 * side's x position and hooks it up to the parent's draw callback. */
void initMenuIcon(O *icon, V *parent, s32 kind, s32 side, s32 index) {
    s16 k;
    initPooledObject(icon, parent->f18, side, index);
    k = 0;
    icon->vt = D_8007CCF0; icon->f84 = 0; icon->f88 = 0;
    if (kind == 0xC) k = icon->f44->f9C == 1;
    icon->f80 = D_8007CCE8[k](side);
    icon->f90 = D_8007CCA0[kind](side, side != 0);
    icon->f74 = createDiagonalSprite(icon->f80, index);
    parent->vt->f8(parent, icon->f74);
    icon->f74->x = D_8007CC20[side] - 4; icon->f74->y = 0x4C;
    if (icon->f44->f9E) icon->f74->f54 = 0; else icon->f74->f54 = 1;
    icon->f7A = 1; icon->f8C = 0;
}


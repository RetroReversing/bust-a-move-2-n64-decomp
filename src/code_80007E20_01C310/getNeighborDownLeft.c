#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 a, b; } C; typedef struct { s16 x, y; } P;
typedef struct { u8 p0[0x1C]; u16 f; u8 p1[0xA2]; C *cells; u8 p2[0x30]; u8 w; } G;
s32 getNeighborDownLeft(G *g, P *p) {
    s32 k = (g->f & 1) + 1; s32 x = p->x - ((p->y + k) & 1);
    s32 y = p->y + 1;
    if (x < 0 || y >= 13) return 0;
    return (g->cells + x)[y * g->w].a;
}


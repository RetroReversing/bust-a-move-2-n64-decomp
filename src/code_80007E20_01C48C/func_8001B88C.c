#include "common_local_source_201863463133.h"

typedef struct { s32 a, b; } C;
typedef struct { u8 p0[0x1C]; s16 f; u8 p1[0xA2]; C *cells; u8 p2[0x30]; u8 w; } G;
s32 func_8001B96C(G *, s32, s32);
void func_8001B88C(G *g) {
    s32 i, j;
    s16 found = 0;
    for (i = 12; i >= g->f; i--) {
        if (g->cells[i * g->w].a != 0) {
            func_8001B96C(g, g->cells[i * g->w].a, 0);
            return;
        }
    }
    if (found == 0) {
        for (j = 0; j < g->w; j++) {
            if ((g->cells + j)[g->f * g->w].a != 0) {
                func_8001B96C(g, (g->cells + j)[g->f * g->w].a, 1);
                return;
            }
        }
    }
}

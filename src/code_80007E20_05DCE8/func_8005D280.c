#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern s8 D_800AF1AB;
extern Gfx *gfxCursor;
extern s16 sTintActive;

void func_8005D280(void) {
    Gfx *g;

    if (sTintActive != 0) {
        D_800AF1AB = 0;
        g = gfxCursor++;
        g->w0 = 0xFCFFFFFF;
        g->w1 = 0xFFFCF279;
        g = gfxCursor++;
        g->w0 = 0xB900031D;
        g->w1 = 0x0F0A4000;
        g = gfxCursor++;
        g->w0 = 0xE7000000;
        g->w1 = 0;
    }
}


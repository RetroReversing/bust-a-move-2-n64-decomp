#include "common_local_source_201863464045.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern s8 D_800AF1AB;
extern Gfx *D_800EE254;
extern s16 D_800F3B80;

void func_8005D280(void) {
    Gfx *g;

    if (D_800F3B80 != 0) {
        D_800AF1AB = 0;
        g = D_800EE254++;
        g->w0 = 0xFCFFFFFF;
        g->w1 = 0xFFFCF279;
        g = D_800EE254++;
        g->w0 = 0xB900031D;
        g->w1 = 0x0F0A4000;
        g = D_800EE254++;
        g->w0 = 0xE7000000;
        g->w1 = 0;
    }
}

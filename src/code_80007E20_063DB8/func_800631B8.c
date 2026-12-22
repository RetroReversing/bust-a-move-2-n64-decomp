#include "common_local_source_201863464122.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_800EE254;
extern u8 D_800B0030[];
extern u8 D_800AFFF8[];
extern u16 D_800B00E0;
extern u8 *D_800F3C60[];
#define gSPSegment(p, s, b) { Gfx *_g = (Gfx *)(p); _g->w0 = 0xBC000006 | ((s) << 10); _g->w1 = (u32)(b); }
#define gSPDisplayList(p, d) { Gfx *_g = (Gfx *)(p); _g->w0 = 0x06000000; _g->w1 = (u32)(d); }
#define gDPPipeSync(p) { Gfx *_g = (Gfx *)(p); _g->w0 = 0xE7000000; _g->w1 = 0; }
#define gDPSetColorImage(p, w0_, i) { Gfx *_g = (Gfx *)(p); _g->w0 = (w0_); _g->w1 = (u32)(i); }

void func_800631B8(void) {
    gSPSegment(D_800EE254++, 0, 0);
    gSPDisplayList(D_800EE254++, D_800B0030);
    gSPDisplayList(D_800EE254++, D_800AFFF8);
    gDPPipeSync(D_800EE254++);
    gDPSetColorImage(D_800EE254++, 0xFF10013F, (u32)D_800F3C60[(s16)(D_800B00E0 ^ 1)] - 0x80000000);
}

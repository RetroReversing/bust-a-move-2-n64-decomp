#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
extern Gfx *gfxCursor;
extern u8 D_800B0030[];
extern u8 D_800AFFF8[];
extern u16 frameBufferIndex;
extern u8 *frameBuffers[];
#define gSPSegment(p, s, b) { Gfx *_g = (Gfx *)(p); _g->w0 = 0xBC000006 | ((s) << 10); _g->w1 = (u32)(b); }
#define gSPDisplayList(p, d) { Gfx *_g = (Gfx *)(p); _g->w0 = 0x06000000; _g->w1 = (u32)(d); }
#define gDPPipeSync(p) { Gfx *_g = (Gfx *)(p); _g->w0 = 0xE7000000; _g->w1 = 0; }
#define gDPSetColorImage(p, w0_, i) { Gfx *_g = (Gfx *)(p); _g->w0 = (w0_); _g->w1 = (u32)(i); }

/* Starts the frame's display list: resets segment 0, runs two setup display lists, then points the color image at the buffer not currently shown. */
void beginFrameDisplayList(void) {
    gSPSegment(gfxCursor++, 0, 0);
    gSPDisplayList(gfxCursor++, D_800B0030);
    gSPDisplayList(gfxCursor++, D_800AFFF8);
    gDPPipeSync(gfxCursor++);
    gDPSetColorImage(gfxCursor++, 0xFF10013F, (u32)frameBuffers[(s16)(frameBufferIndex ^ 1)] - 0x80000000);
}

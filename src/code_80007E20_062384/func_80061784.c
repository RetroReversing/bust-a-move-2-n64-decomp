#include "common_local_source_201863464080.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *backdropDl;
extern Gfx *gfxCursor;
extern u8 backdropDlBuf[];
#define gSPEnd(p) { Gfx *_g = (Gfx *)(p); _g->w0 = 0xB8000000; _g->w1 = 0; }
#define gSPDL(p, d) { Gfx *_g = (Gfx *)(p); _g->w0 = 0x06000000; _g->w1 = (u32)(d); }
void func_80061784(void) {
    gSPEnd(backdropDl++);
    gSPDL(gfxCursor++, backdropDlBuf);
}

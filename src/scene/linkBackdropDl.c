#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
extern Gfx *backdropDlCursor;
extern Gfx *gfxCursor;
extern u8 backdropDlBuf[];
#define gSPEnd(p) { Gfx *_g = (Gfx *)(p); _g->w0 = 0xB8000000; _g->w1 = 0; }
#define gSPDL(p, d) { Gfx *_g = (Gfx *)(p); _g->w0 = 0x06000000; _g->w1 = (u32)(d); }
/* Ends the backdrop display list with G_ENDDL, then adds a G_DL branch from the main gfx list to the backdrop buffer. */ void linkBackdropDl(void) {
    gSPEnd(backdropDlCursor++);
    gSPDL(gfxCursor++, backdropDlBuf);
}


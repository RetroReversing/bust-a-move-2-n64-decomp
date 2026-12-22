#include "common_local_source_201863464121.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *gfxCursor;
#define gDPWords(p, a, b) { Gfx *_g = (Gfx *)(p); _g->w0 = (a); _g->w1 = (b); }

/* Appends RDP commands to the display list at gfxCursor that set the other modes, set the fill color, fill a rectangle, then restore the modes and sync. */ void dlAddFillRect(u32 fillColor) {
    gDPWords(gfxCursor++, 0xB900031D, 0);
    gDPWords(gfxCursor++, 0xBA001402, 0x300000);
    gDPWords(gfxCursor++, 0xF7000000, fillColor);
    gDPWords(gfxCursor++, 0xE7000000, 0);
    gDPWords(gfxCursor++, 0xF64FC3BC, 0);
    gDPWords(gfxCursor++, 0xBA001402, 0);
    gDPWords(gfxCursor++, 0xB900031D, 0x0F0A4000);
    gDPWords(gfxCursor++, 0xE7000000, 0);
}

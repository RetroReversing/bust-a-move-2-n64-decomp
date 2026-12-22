#include "common_local_source_201863464121.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_800EE254;
#define gDPWords(p, a, b) { Gfx *_g = (Gfx *)(p); _g->w0 = (a); _g->w1 = (b); }

void func_800630FC(u32 color) {
    gDPWords(D_800EE254++, 0xB900031D, 0);
    gDPWords(D_800EE254++, 0xBA001402, 0x300000);
    gDPWords(D_800EE254++, 0xF7000000, color);
    gDPWords(D_800EE254++, 0xE7000000, 0);
    gDPWords(D_800EE254++, 0xF64FC3BC, 0);
    gDPWords(D_800EE254++, 0xBA001402, 0);
    gDPWords(D_800EE254++, 0xB900031D, 0x0F0A4000);
    gDPWords(D_800EE254++, 0xE7000000, 0);
}

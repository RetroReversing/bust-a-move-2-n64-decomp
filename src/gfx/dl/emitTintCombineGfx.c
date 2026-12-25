#include "common_local_source_201863464045.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern s8 tintDirty;
extern Gfx *gfxCursor;
extern s16 sTintActive;

/* When tint is active, clears tintDirty and appends the RDP commands (combine mode, other-mode settings, pipe sync) to the display list. */ void emitTintCombineGfx(void) {
    Gfx *gfx;

    if (sTintActive != 0) {
        tintDirty = 0;
        gfx = gfxCursor++;
        gfx->w0 = 0xFCFFFFFF;
        gfx->w1 = 0xFFFCF279;
        gfx = gfxCursor++;
        gfx->w0 = 0xB900031D;
        gfx->w1 = 0x0F0A4000;
        gfx = gfxCursor++;
        gfx->w0 = 0xE7000000;
        gfx->w1 = 0;
    }
}

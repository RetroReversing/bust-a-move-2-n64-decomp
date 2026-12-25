#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawSpriteString(s32, s32, s32);               /* extern */
M2C_UNK drawSpriteObject(s32, s32, s32);               /* extern */

/* Draws the two score sprites and the label string of a score screen, using the layout entry selected by its index. */ void drawScoreItems(void *screen, void *layout) {
    s32 param;
    s32 index;

    index = M2C_FIELD(layout, s32 *, 0x2C);
    param = M2C_FIELD(((index * 4) + layout), s32 *, 0x1C);
    drawSpriteObject(M2C_FIELD(screen, s32 *, 0x2C), param, index);
    drawSpriteObject(M2C_FIELD(screen, s32 *, 0x30), param, index);
    drawSpriteString(M2C_FIELD(screen, s32 *, 0x34), param, index);
}


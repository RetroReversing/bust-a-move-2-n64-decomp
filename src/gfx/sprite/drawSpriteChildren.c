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

M2C_UNK drawSpriteRecords();                 /* extern */
M2C_UNK drawSpriteObject(s32, s32, s32);               /* extern */

/* Runs the update on two child objects, then draws the sprites at 0x38 and 0x3C with the current graphic and index. */ void drawSpriteChildren(void *obj, void *ctx) {
    s32 firstChild;
    s32 idx;
    s32 gfx;

    idx = M2C_FIELD(ctx, s32 *, 0x2C);
    firstChild = M2C_FIELD(obj, s32 *, 0x30);
    gfx = M2C_FIELD(((idx * 4) + ctx), s32 *, 0x1C);
    drawSpriteRecords(M2C_FIELD(obj, s32 *, 0x34));
    drawSpriteRecords(firstChild, ctx);
    drawSpriteObject(M2C_FIELD(obj, s32 *, 0x38), gfx, idx);
    drawSpriteObject(M2C_FIELD(obj, s32 *, 0x3C), gfx, idx);
}


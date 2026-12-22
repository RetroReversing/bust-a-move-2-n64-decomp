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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void drawSpriteObject(void *, s32, s32);
M2C_UNK drawSpriteRecords();                 /* extern */

/* Runs the update on the object's first sprite child, then draws both sprite children with the current graphic and index. */ /* Updates the layout of an object's two sprite children, then queues both for drawing with the current graphic and index. */ void drawSpritePair(void *obj, void *ctx) {
    s32 i;
    s32 gfx;
    s32 idx;

    gfx = ((s32 *)((s8 *)ctx + 0x1C))[M2C_FIELD(ctx, s32 *, 0x2C)];
    idx = M2C_FIELD(ctx, s32 *, 0x2C);
    drawSpriteRecords(M2C_FIELD(obj, s32 *, 0x30));
    drawSpriteRecords(M2C_FIELD(obj, s32 *, 0x34), ctx);
    for (i = 0; i < 2; i++) {
        drawSpriteObject(((void **)((s8 *)obj + 0x38))[i], gfx, idx);
    }
}


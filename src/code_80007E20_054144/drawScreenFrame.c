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

M2C_UNK drawSceneLayers(s32, void *);                 /* extern */
M2C_UNK drawGameScreen(s32);                         /* extern */
M2C_UNK drawTextString(void *, s32, s32);            /* extern */
M2C_UNK wrapAnimCounters(s32, s32, s32);               /* extern */

/* Draws one frame of a screen: draws the screen, runs its child at +0x34, advances the counters at +0x3C, draws the text at +0x40 when flag 0x20 is set, then resets the word at +0x40's first field to 0x70000000. */ void drawScreenFrame(void *screen, void *anim) {
    s32 frame;
    s32 frameData;

    frame = M2C_FIELD(anim, s32 *, 0x2C);
    frameData = M2C_FIELD(((frame * 4) + anim), s32 *, 0x1C);
    drawGameScreen(M2C_FIELD(screen, s32 *, 0x2C));
    drawSceneLayers(M2C_FIELD(screen, s32 *, 0x34), anim);
    wrapAnimCounters(M2C_FIELD(screen, s32 *, 0x3C), frameData, frame);
    if (M2C_FIELD(screen, s32 *, 4) & 0x20) {
        drawTextString(M2C_FIELD(screen, M2C_UNK **, 0x40), frameData, frame);
    }
    M2C_FIELD(M2C_FIELD(screen, M2C_UNK **, 0x40), s32 *, 4) = 0x70000000;
}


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

M2C_UNK drawSpriteObject(s32, s32, s32);               /* extern */
M2C_UNK wrapAnimCounters(s32, s32, s32);               /* extern */

/* Advances the animation counters of the four sprite parts at obj+0x40..+0x4C and draws each one with its current frame from anim's frame table (index at anim+0x2C). */ void drawSpriteParts(void *obj, void *anim) {
    s32 frame;
    s32 frame2;
    s32 frame3;
    s32 frame4;

    frame = M2C_FIELD(anim, s32 *, 0x2C);
    wrapAnimCounters(M2C_FIELD(obj, s32 *, 0x40), M2C_FIELD(((frame * 4) + anim), s32 *, 0x1C), frame);
    frame2 = M2C_FIELD(anim, s32 *, 0x2C);
    drawSpriteObject(M2C_FIELD(obj, s32 *, 0x44), M2C_FIELD(((frame2 * 4) + anim), s32 *, 0x1C), frame2);
    frame3 = M2C_FIELD(anim, s32 *, 0x2C);
    drawSpriteObject(M2C_FIELD(obj, s32 *, 0x48), M2C_FIELD(((frame3 * 4) + anim), s32 *, 0x1C), frame3);
    frame4 = M2C_FIELD(anim, s32 *, 0x2C);
    drawSpriteObject(M2C_FIELD(obj, s32 *, 0x4C), M2C_FIELD(((frame4 * 4) + anim), s32 *, 0x1C), frame4);
}


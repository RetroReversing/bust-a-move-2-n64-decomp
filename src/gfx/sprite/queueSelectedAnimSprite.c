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

M2C_UNK queueAnimatedSprite(s32, s32, s32);               /* extern */

/* Queues the sprite at animSet's current index (its table entry at 0x1C) for drawing, using the target's 0x2C node. */ void queueSelectedAnimSprite(void *target, void *animSet) {
    s32 index;

    index = M2C_FIELD(animSet, s32 *, 0x2C);
    queueAnimatedSprite(M2C_FIELD(target, s32 *, 0x2C), M2C_FIELD(((index * 4) + animSet), s32 *, 0x1C), index);
}


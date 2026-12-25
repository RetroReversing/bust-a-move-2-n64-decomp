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

M2C_UNK osAssert(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80003620;
extern M2C_UNK D_80003624;
extern f64 D_80003630;

/* Divides an integer by a float, clamping the result to INT32_MAX; asserts in sndplayer.c if the divisor is zero. */ s32 _DivS32ByF32(s32 numerator, f32 divisor) {
    f64 quotient;
    s32 result;

    if (divisor == 0.0f) {
        osAssert(&D_80003620, &D_80003624, 0x11D);
    }
    quotient = (f64) ((f32) numerator / divisor);
    if (D_80003630 < quotient) {
        result = 0x7FFFFFFF;
    } else {
        result = (s32) quotient;
    }
    return result;
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8009FAB0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047078 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Returns x * 2^exp, the standard ldexp scaling by a power of two. */ f64 _ldexpf(f64 x, s32 exp) {
    f64 result;

    result = x;
    if (exp != 0) {
        result *= (f64) (1 << exp);
    }
    return result;
}


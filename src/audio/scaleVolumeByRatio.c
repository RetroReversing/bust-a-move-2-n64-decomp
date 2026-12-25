#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8009FD54 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRatio in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A044 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRatio in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004731C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRatio in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095414 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRatio in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to scaleVolumeByRatio in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B1C4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036A84 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Scales a volume by a 16.16 fixed-point ratio raised to the power count >> 3, using repeated squaring. */ f32 scaleVolumeByRatio(f32 volume, s32 count, s32 ratioHi, s32 ratioLo) {
    f32 result;
    f32 factor;
    s32 exponent;
    s32 bit;

    exponent = count >> 3;
    if (exponent == 0) {
        return volume;
    }
    result = 1.0f;
    bit = 0;
    factor = ((f32) (ratioHi << 0x10) + (f32) (ratioLo & 0xFFFF)) / 65536.0f;
loop_3:
    if (exponent & 1) {
        result *= factor;
    }
    exponent = exponent >> 1;
    if (exponent != 0) {
        bit += 1;
        factor *= factor;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return volume * result;
}


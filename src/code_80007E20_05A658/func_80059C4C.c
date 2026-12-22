#include "common_local_source_201863463941.h"

/* Partial candidate from function #73014445713 in project #17; rechecked locally. */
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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
M2C_UNK piReadBlock(M2C_UNK, s32, s32);           /* extern */
s32 func_800599A0(M2C_UNK, s32, u32, M2C_UNK);      /* extern */

s32 func_80059C4C(s32 arg0, s32 buf, u32 left) {
    s32 done;
    s32 mask;
    s32 n;
    u32 chunk;

    mask = osDisableInt();
    done = 0;
    while (left != 0) {
        chunk = left;
        if (left > 0x8000) {
            chunk = 0x8000;
        }
        do { n = func_800599A0(0x505, arg0, chunk, 0); } while (0);
        if (n == 0) {
            osRestoreInt(mask); return done;
        }
        piReadBlock(0xB1FF0000, buf, n);
        buf += n;
        left -= n;
        done += n;
    }
    osRestoreInt(mask);
    return done;
}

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

void func_80055BB8(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0;
    s16 var_s1;

    var_s1 = 0x40;
    var_s0 = M2C_FIELD(arg0, s32 *, 0x8C);
    __repair_rows: {
        temp_a2 = M2C_FIELD(arg1, s32 *, 0x2C);
        temp_a0 = var_s0;
        var_s0 += 0x2C;
        drawSpriteObject(temp_a0, M2C_FIELD(((temp_a2 * 4) + arg1), s32 *, 0x1C), temp_a2);
        var_s1 -= 1;
    }
if (var_s1 > 0) goto __repair_rows;
}


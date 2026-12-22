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

M2C_UNK func_80003D94();                 /* extern */
M2C_UNK drawSpriteObject(s32, s32, s32);               /* extern */

void func_80046130(void *arg0, void *arg1) {
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;

    temp_s3 = M2C_FIELD(arg1, s32 *, 0x2C);
    temp_s1 = M2C_FIELD(arg0, s32 *, 0x30);
    temp_s4 = M2C_FIELD(((temp_s3 * 4) + arg1), s32 *, 0x1C);
    func_80003D94(M2C_FIELD(arg0, s32 *, 0x34));
    func_80003D94(temp_s1, arg1);
    drawSpriteObject(M2C_FIELD(arg0, s32 *, 0x38), temp_s4, temp_s3);
    drawSpriteObject(M2C_FIELD(arg0, s32 *, 0x3C), temp_s4, temp_s3);
}


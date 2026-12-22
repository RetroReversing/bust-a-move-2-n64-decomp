#include "common_local_source_201863463867.h"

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

M2C_UNK func_80003D94(s32, void *);                 /* extern */
M2C_UNK func_80016594(s32, void *);                 /* extern */
M2C_UNK func_80017290(s32, void *);                 /* extern */
M2C_UNK func_80020EAC(s32);                         /* extern */
M2C_UNK func_800255B8(s32, void *);                 /* extern */
M2C_UNK func_80032A44(s32, s32, s32);               /* extern */
M2C_UNK func_800667D0(s32, s32, s32);               /* extern */

void func_80053FC4(void *arg0, void *arg1) {
    s32 temp_s2;
    s32 temp_s3;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0x2C);
    temp_s3 = M2C_FIELD(((temp_s2 * 4) + arg1), s32 *, 0x1C);
    func_80020EAC(M2C_FIELD(arg0, s32 *, 0x2C));
    func_800255B8(M2C_FIELD(arg0, s32 *, 0x30), arg1);
    func_80016594(M2C_FIELD(arg0, s32 *, 0x38), arg1);
    func_80017290(M2C_FIELD(arg0, s32 *, 0x3C), arg1);
    func_800667D0(M2C_FIELD(arg0, s32 *, 0x48), temp_s3, temp_s2);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20) {
        func_80032A44(M2C_FIELD(arg0, s32 *, 0x4C), temp_s3, temp_s2);
    }
    func_80003D94(M2C_FIELD(arg0, s32 *, 0x54), arg1);
    func_80003D94(M2C_FIELD(arg0, s32 *, 0x5C), arg1);
    func_80003D94(M2C_FIELD(arg0, s32 *, 0x60), arg1);
}

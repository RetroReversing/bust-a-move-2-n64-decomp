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

M2C_UNK func_8005AE8C(s32, void *);                 /* extern */
M2C_UNK func_8005AEBC(M2C_UNK *);                   /* extern */
M2C_UNK copyTileRectData(s32, s32);                    /* extern */
M2C_UNK func_8005CDC4(M2C_UNK);                     /* extern */

void func_80066084(void *arg0, s32 arg1) {
    M2C_UNK sp10[5];
    s32 temp_v0;
    void *temp_a1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    temp_a1 = ((s32) (arg1 << 0x10) >> 0xE) + temp_v0;
    func_8005AE8C(temp_v0 + M2C_FIELD(temp_a1, s32 *, 8), temp_a1);
    func_8005AEBC(sp10);
    if (sp10[2] != 0) {
        copyTileRectData(sp10[1], sp10[2]);
    }
    if (sp10[4] != 0) {
        copyTileRectData(sp10[3], sp10[4]);
    }
    func_8005CDC4(0);
}


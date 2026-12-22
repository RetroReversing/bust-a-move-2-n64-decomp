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

M2C_UNK destroyObject(s32);                         /* extern */
M2C_UNK func_80015CB8(void *);                      /* extern */
M2C_UNK func_800177F0(s32);                         /* extern */

void func_80016240(void *arg0) {
    void **temp_a0;
    void **temp_a0_2;
    void **temp_a0_3;

    temp_a0 = M2C_FIELD(arg0, void ***, 0x90);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 4)(temp_a0);
    destroyObject(M2C_FIELD(arg0, s32 *, 0x74));
    temp_a0_2 = M2C_FIELD(arg0, void ***, 0x84);
    if (temp_a0_2 != NULL) {
        M2C_FIELD(*temp_a0_2, M2C_UNK (**)(void **), 4)(temp_a0_2);
    }
    temp_a0_3 = M2C_FIELD(arg0, void ***, 0x88);
    if (temp_a0_3 != NULL) {
        M2C_FIELD(*temp_a0_3, M2C_UNK (**)(void **), 4)(temp_a0_3);
    }
    func_800177F0(M2C_FIELD(arg0, s32 *, 0x80));
    func_80015CB8(arg0);
}


#include "common_local_source_201863463507.h"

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

M2C_UNK func_8000430C(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_800356C0(s32);                           /* extern */
M2C_UNK func_80062174();                            /* extern */
s32 func_800664F8(void *, M2C_UNK *);               /* extern */
void *func_80066880(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_8007F550;
extern M2C_UNK D_800F2F48;

void func_8003D1A8(void *arg0) {
    void *temp_s2;
    void *temp_v0;

    temp_s2 = D_8007F550;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = func_80066880(&D_800F2F48, 0, 0, 1);
    do {

    } while (func_800664F8(M2C_FIELD(arg0, M2C_UNK **, 0x2C), &D_800F2F48) != 0);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x2C), s8 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x2C), s8 *, 0x19) = 0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x2C), s8 *, 0x1A) = 0;
    temp_v0 = func_800356C0(M2C_FIELD(temp_s2, s32 *, 0x848));
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = temp_v0;
    M2C_FIELD(temp_v0, s16 *, 0x28) = -0x50;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), s16 *, 0x2A) = -0x18;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), M2C_UNK **, 0x18), s8 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), M2C_UNK **, 0x18), s8 *, 0x19) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), M2C_UNK **, 0x18), s8 *, 0x1A) = 0;
    func_8000430C(M2C_FIELD(arg0, M2C_UNK **, 0x30), 7, 0);
    func_80062174();
    D_8007F550 = NULL;
}

#include "common_local_source_201863464091.h"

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

void _memset(s8 *, s8, s32); /* matched callee */
s32 func_8005A734(M2C_UNK);                         /* extern */
M2C_UNK func_8005A9DC(s32);                         /* extern */
M2C_UNK func_8005B028(s16 *, s32);                  /* extern */
M2C_UNK func_8005C8FC(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s8 D_800EE0F0;

void func_80062174(void) {
    s16 sp10[4];
    s32 temp_v0;

    temp_v0 = func_8005A734(0x25800);
    func_8005C8FC(0x163, temp_v0, 0);
    sp10[1] = 0;
    sp10[0] = 0;
    sp10[2] = 0x140;
    sp10[3] = 0xF0;
    func_8005B028(sp10, temp_v0);
    func_8005C8FC(0x164, temp_v0, 0);
    sp10[1] = 0x100;
    sp10[0] = 0;
    sp10[2] = 0x140;
    sp10[3] = 0x78;
    func_8005B028(sp10, temp_v0);
    _memset(&D_800EE0F0, 0, 0x24);
    func_8005A9DC(temp_v0);
    M2C_FIELD(&D_800EE0F0, s32 *, 0) = 0x02000000;
    M2C_FIELD(&D_800EE0F0, s16 *, 8) = 0x140;
    M2C_FIELD(&D_800EE0F0, s16 *, 4) = -0xA0;
}

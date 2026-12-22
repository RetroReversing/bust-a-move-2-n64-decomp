#include "common.h"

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

void func_8000B164(void *arg0) {
    s16 temp_v1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0xB4);
    switch (temp_v1) {
    case 0:
        temp_v0 = M2C_FIELD(arg0, u16 *, 0xB2) + 0x67;
        M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0;
        if ((s16) temp_v0 >= 0x1000) {
            M2C_FIELD(arg0, s16 *, 0xB4) = 1;
        }
        break;
    case 1:
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xB2) - 0x67;
        M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_2;
        if ((s16) temp_v0_2 < 0x80D) {
            M2C_FIELD(arg0, s16 *, 0xB4) = 2;
        }
        break;
    case 2:
        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xB2) + 0x67;
        M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_3;
        if ((s16) temp_v0_3 >= 0x1000) {
            M2C_FIELD(arg0, s16 *, 0xB4) = 3;
        }
        break;
    case 3:
        temp_v0_4 = M2C_FIELD(arg0, u16 *, 0xB2) - 0x67;
        M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_4;
        if ((s16) temp_v0_4 < 0xC13) {
            M2C_FIELD(arg0, s16 *, 0xB4) = 4;
        }
        break;
    case 4:
        temp_v0_5 = M2C_FIELD(arg0, u16 *, 0xB2) + 0x67;
        M2C_FIELD(arg0, u16 *, 0xB2) = temp_v0_5;
        if ((s16) temp_v0_5 >= 0x1000) {
            M2C_FIELD(arg0, s16 *, 0xB4) = 5;
        }
        break;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u16 *, 0x20) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u16 *, 0x22) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), u16 *, 0x20) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), u16 *, 0x22) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u16 *, 0x20) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u16 *, 0x22) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), u16 *, 0x20) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), u16 *, 0x22) = (u16) M2C_FIELD(arg0, u16 *, 0xB2);
}

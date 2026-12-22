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

/* Ping-pongs a shared 16-bit scale through six phases and copies it into the x and y fields of four sprites. */ void updateScalePulse(void *pulse) {
    s16 phase;
    u16 scale;
    u16 scale2;
    u16 scale3;
    u16 scale4;
    u16 scale5;

    phase = M2C_FIELD(pulse, s16 *, 0xB4);
    switch (phase) {
    case 0:
        scale = M2C_FIELD(pulse, u16 *, 0xB2) + 0x67;
        M2C_FIELD(pulse, u16 *, 0xB2) = scale;
        if ((s16) scale >= 0x1000) {
            M2C_FIELD(pulse, s16 *, 0xB4) = 1;
        }
        break;
    case 1:
        scale2 = M2C_FIELD(pulse, u16 *, 0xB2) - 0x67;
        M2C_FIELD(pulse, u16 *, 0xB2) = scale2;
        if ((s16) scale2 < 0x80D) {
            M2C_FIELD(pulse, s16 *, 0xB4) = 2;
        }
        break;
    case 2:
        scale3 = M2C_FIELD(pulse, u16 *, 0xB2) + 0x67;
        M2C_FIELD(pulse, u16 *, 0xB2) = scale3;
        if ((s16) scale3 >= 0x1000) {
            M2C_FIELD(pulse, s16 *, 0xB4) = 3;
        }
        break;
    case 3:
        scale4 = M2C_FIELD(pulse, u16 *, 0xB2) - 0x67;
        M2C_FIELD(pulse, u16 *, 0xB2) = scale4;
        if ((s16) scale4 < 0xC13) {
            M2C_FIELD(pulse, s16 *, 0xB4) = 4;
        }
        break;
    case 4:
        scale5 = M2C_FIELD(pulse, u16 *, 0xB2) + 0x67;
        M2C_FIELD(pulse, u16 *, 0xB2) = scale5;
        if ((s16) scale5 >= 0x1000) {
            M2C_FIELD(pulse, s16 *, 0xB4) = 5;
        }
        break;
    }
    M2C_FIELD(M2C_FIELD(pulse, void **, 0x9C), u16 *, 0x20) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(pulse, void **, 0x9C), u16 *, 0x22) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(pulse, void **, 0xA0), u16 *, 0x20) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(pulse, void **, 0xA0), u16 *, 0x22) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(pulse, void **, 0xA4), u16 *, 0x20) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(pulse, void **, 0xA4), u16 *, 0x22) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(pulse, void **, 0xA8), u16 *, 0x20) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
    M2C_FIELD(M2C_FIELD(pulse, void **, 0xA8), u16 *, 0x22) = (u16) M2C_FIELD(pulse, u16 *, 0xB2);
}


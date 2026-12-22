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

M2C_UNK updateStateSlots(void *);                      /* extern */
M2C_UNK runObjectStartup(void *);                      /* extern */
extern s16 D_8007BA9A;

void func_80031498(void *arg0) {
    s16 temp_v1;

    if (D_8007BA9A == 0) {
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x98);
        switch (temp_v1) {                          /* irregular */
        case 3:
            M2C_FIELD(arg0, s16 *, 0x98) = 1;
            break;
        case 0:
            updateStateSlots(arg0);
            break;
        case 1:
            runObjectStartup(arg0);
            break;
        }
        M2C_FIELD(arg0, u16 *, 0x9A) = (u16) (M2C_FIELD(arg0, u16 *, 0x9A) + 1);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    }
}


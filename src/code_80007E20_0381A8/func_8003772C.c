#include "common_local_source_201863463434.h"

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

s32 func_80003C84();
s32 func_8000430C();
s32 func_8005CACC();
s32 func_8006795C();
extern s16 D_8007BA9A;
extern char D_8007EC88[];

void func_8003772C(void *arg0) {
    s16 temp_a0;

    if (D_8007BA9A == 0) {
        func_80003C84();
        if ((M2C_FIELD(arg0, s16 *, 0x34) == 0) && (M2C_FIELD(arg0, s16 *, 0x48) == 1)) {
            func_8000430C(arg0, func_8005CACC() & 1, 0);
        }
        temp_a0 = M2C_FIELD(arg0, s16 *, 0x46);
        if ((temp_a0 != 0) && (M2C_FIELD(arg0, s32 *, 4) == 0x1E)) {
            func_8006795C(M2C_FIELD(arg0, s32 *, 0x40), (temp_a0 * 0xC) + D_8007EC88, -1);
            M2C_FIELD(arg0, s16 *, 0x46) = 0;
        }
    }
}

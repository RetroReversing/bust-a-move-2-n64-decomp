#include "common_local_source_201863463110.h"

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

M2C_UNK func_80018370(void *);                      /* extern */
s32 func_8001913C(void *, void **);                 /* extern */
M2C_UNK func_8001F410(void *, void *);              /* extern */
extern s16 D_8007BA9A;

void func_8001A700(void *arg0, void **arg1) {
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;

    if (D_8007BA9A == 0) {
        if (M2C_FIELD(arg0, s16 *, 0x2A) >= 0x40) {
            if (!(M2C_FIELD(arg0, s32 *, 0x68) & 1)) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x28) = 1;
                func_8001F410(M2C_FIELD(arg0, void **, 0x7C), arg0);
                M2C_FIELD(*arg1, M2C_UNK (**)(void **, void *), 8)(arg1, arg0);
                temp_a0 = M2C_FIELD(arg0, void **, 0x7C);
                M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 1);
                M2C_FIELD(M2C_FIELD(temp_a0, void **, 0), M2C_UNK (**)(void *), 0x2C)(temp_a0);
                temp_a0_2 = M2C_FIELD(arg0, void **, 0x7C);
                M2C_FIELD(M2C_FIELD(temp_a0_2, void **, 0), M2C_UNK (**)(void *), 0x30)(temp_a0_2);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s16 *, 0x34) = -0xF3;
                temp_a0_3 = M2C_FIELD(arg0, void **, 0x7C);
                M2C_FIELD(M2C_FIELD(temp_a0_3, void **, 0), M2C_UNK (**)(void *, void **, M2C_UNK), 0x34)(temp_a0_3, arg1, 0);
                temp_a0_4 = M2C_FIELD(arg0, void **, 0x7C);
                M2C_FIELD(M2C_FIELD(temp_a0_4, void **, 0), M2C_UNK (**)(void *), 0x38)(temp_a0_4);
                return;
            }
            goto block_5;
        }
        if (M2C_FIELD(arg0, s32 *, 0x68) & 1) {
block_5:
            if (func_8001913C(arg0, arg1) != 0) {
                func_80018370(arg0);
            }
        }
    }
}

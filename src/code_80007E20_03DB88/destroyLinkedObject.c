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

void unlinkTwoNextNodes(s32); /* matched callee */
s32 unlinkObjects();

void destroyLinkedObject(void *arg0) {
    s32 (*temp_v0)(void **);
    void **temp_a0;
    void *var_s0;

    unlinkObjects(arg0, arg0);
    var_s0 = M2C_FIELD(arg0, s32 **, 8);
    if (var_s0 != NULL) {
        do {
            temp_a0 = M2C_FIELD(var_s0, void ***, 4);
            temp_v0 = M2C_FIELD(*temp_a0, s32 (**)(void **), 4);
            var_s0 = M2C_FIELD(var_s0, s32 **, 0);
            temp_v0(temp_a0);
        } while (var_s0 != NULL);
    }
    unlinkTwoNextNodes((s32) arg0);
}


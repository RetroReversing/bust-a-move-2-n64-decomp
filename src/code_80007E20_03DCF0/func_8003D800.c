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

M2C_UNK stepScreen(void *);                      /* extern */
M2C_UNK func_80065AF0();                            /* extern */
extern s16 transitionDone;
extern s16 D_8007F498;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x20];
    s16 m28;
} Rec_func_8003D800_arg0;

s32 func_8003D800(void *arg0) {
    s16 var_v0;
    s32 var_s1;

    var_s1 = 0;
    func_80065AF0();
    if ((((Rec_func_8003D800_arg0 *) arg0)->m28) == 1) {
        (((Rec_func_8003D800_arg0 *) arg0)->m4) = 0;
        if (D_8007F498 == 0) {
            transitionDone = 0;
            var_v0 = 0xC;
        } else {
            var_v0 = 8;
        }
        (((Rec_func_8003D800_arg0 *) arg0)->m28) = var_v0;
    }
    stepScreen(arg0);
    if ((((Rec_func_8003D800_arg0 *) arg0)->m28) == 0) {
        var_s1 = 1;
    }
    return var_s1;
}


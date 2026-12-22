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

M2C_UNK guNormalize(f32 *, f32 *, f32 *);           /* extern */
extern f32 D_80002FD0;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8005CA30_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8005CA30_arg1;

void func_8005CA30(void *arg0, void *arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;

    sp10 = (f32) (((Rec_func_8005CA30_arg0 *) arg0)->m0);
    sp14 = (f32) (((Rec_func_8005CA30_arg0 *) arg0)->m4);
    sp18 = (f32) (((Rec_func_8005CA30_arg0 *) arg0)->m8);
    guNormalize(&sp10, &sp14, &sp18);
    (((Rec_func_8005CA30_arg1 *) arg1)->m0) = (s32) (sp10 * D_80002FD0);
    (((Rec_func_8005CA30_arg1 *) arg1)->m4) = (s32) (sp14 * D_80002FD0);
    (((Rec_func_8005CA30_arg1 *) arg1)->m8) = (s32) (sp18 * D_80002FD0);
}


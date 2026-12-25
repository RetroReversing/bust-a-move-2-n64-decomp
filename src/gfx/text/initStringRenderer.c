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

M2C_UNK renderStringBlock(void *, s32, s16);            /* extern */
void *createSpriteFromDesc(M2C_UNK *);                     /* extern */
extern M2C_UNK D_80081630;
extern M2C_UNK D_80081648;

typedef struct {
    void *m0;
    void *m4;
} Rec_func_80051B8C_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80051B8C_temp_v0;

/* Sets up a string renderer: stores its method table, creates a sprite from the descriptor, positions it and renders the string block. */ void initStringRenderer(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    void *sprite;

    (((Rec_func_80051B8C_arg0 *) arg0)->m0) = &D_80081648;
    sprite = createSpriteFromDesc(&D_80081630);
    (((Rec_func_80051B8C_arg0 *) arg0)->m4) = sprite;
    (((Rec_func_80051B8C_temp_v0 *) sprite)->m4) = 0x02000000;
    M2C_FIELD((((Rec_func_80051B8C_arg0 *) arg0)->m4), s16 *, 8) = arg1;
    M2C_FIELD((((Rec_func_80051B8C_arg0 *) arg0)->m4), s16 *, 0xA) = arg2;
    M2C_FIELD((((Rec_func_80051B8C_arg0 *) arg0)->m4), s16 *, 0x28) = arg3;
    renderStringBlock(arg0, arg4, (s16) arg5);
}


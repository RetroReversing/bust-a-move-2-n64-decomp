#include "common_local_source_201863464240.h"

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

s32 func_8005B198(s32 *); /* matched callee */
void func_80065E40(void *, s32); /* matched callee */
u8 * memcpy(u8 *, u8 *, s32); /* matched callee */
s32 *func_8005A734(s32);                            /* extern */
M2C_UNK func_8005AD60(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80065A34(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern void *D_800B03A0;
extern M2C_UNK D_800B03A4;

typedef struct {
    void *m0;
    char pad4[0x8];
    void *mC;
    s32 m10;
    s16 m14;
    s16 m16;
    s16 m18;
} Rec_func_800680F8_arg0;

void func_800680F8(void *arg0, s32 arg1) {
    s32 *temp_v0;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 temp_v0_2;

    func_80065E40(arg0, 0);
    (((Rec_func_800680F8_arg0 *) arg0)->m0) = &D_800B03A4;
    func_8005AD60(0, 0, 1);
    func_80065A34(0, 0x7F, 0x7F);
    if (arg1 < 0) {
        temp_v0 = func_8005A734(0x190);
        temp_v0_2 = func_8005B198(temp_v0);
        (((Rec_func_800680F8_arg0 *) arg0)->m10) = temp_v0_2;
        temp_v0_3 = func_8005A734((temp_v0_2 + 1) * 4);
        (((Rec_func_800680F8_arg0 *) arg0)->mC) = temp_v0_3;
        memcpy((u8 *) temp_v0_3, (u8 *) temp_v0, ((((Rec_func_800680F8_arg0 *) arg0)->m10) + 1) * 4);
    } else {
        temp_v0_4 = func_8005A734(arg1 * 4);
        (((Rec_func_800680F8_arg0 *) arg0)->mC) = temp_v0_4;
        (((Rec_func_800680F8_arg0 *) arg0)->m10) = func_8005B198(temp_v0_4);
    }
    (((Rec_func_800680F8_arg0 *) arg0)->m14) = 0;
    (((Rec_func_800680F8_arg0 *) arg0)->m16) = 0;
    (((Rec_func_800680F8_arg0 *) arg0)->m18) = 0;
    if (D_800B03A0 == NULL) {
        D_800B03A0 = arg0;
    }
}

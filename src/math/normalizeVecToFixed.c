#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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
extern f32 fixedPointScale;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

/* Normalizes the integer vector in src and writes it to dst as fixed-point values scaled by fixedPointScale (4096). */
void normalizeVecToFixed(void *src, void *dst) {
    f32 x;
    f32 y;
    f32 z;

    x = (f32) (((Vec3i *) src)->x);
    y = (f32) (((Vec3i *) src)->y);
    z = (f32) (((Vec3i *) src)->z);
    guNormalize(&x, &y, &z);
    (((Vec3i *) dst)->x) = (s32) (x * fixedPointScale);
    (((Vec3i *) dst)->y) = (s32) (y * fixedPointScale);
    (((Vec3i *) dst)->z) = (s32) (z * fixedPointScale);
}

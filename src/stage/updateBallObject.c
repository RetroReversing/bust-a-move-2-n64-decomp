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

s32 nextRandom(void); /* matched callee */
M2C_UNK updateBall(void *, M2C_UNK);             /* extern */
extern s16 ballUpdatesPaused;

/* Updates a ball object while ballUpdatesPaused is zero; if flag 0x100 is set, it sometimes (1 in 256) calls the object's vtable slot 9 first. */ /* Updates a ball object unless the global pause flag is set; with flag 0x100 set, it occasionally calls the object's vtable slot 9 (1 in 256 chance per frame). */ void updateBallObject(void *obj, M2C_UNK param) {
    if (ballUpdatesPaused == 0) {
        if ((M2C_FIELD(obj, s32 *, 0x68) & 0x100) && !(nextRandom() & 0xFF)) {
            M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x24)(obj, 0);
        }
        updateBall(obj, param);
    }
}


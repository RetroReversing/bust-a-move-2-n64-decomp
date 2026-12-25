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
M2C_UNK stopAudioPlayer(s32);                         /* extern */

/* Starts a sprite pair object: clears its flag, marks it active, stops the audio player on its owner, then steps the screen until the object finishes. */ s32 runSpritePairObject(void *obj) {
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, s16 *, 0x28) = 1;
    stopAudioPlayer(M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x18), s32 *, 0x84));
    if (M2C_FIELD(obj, s16 *, 0x28) != 0) {
        do {
            stepScreen(obj);
        } while (M2C_FIELD(obj, s16 *, 0x28) != 0);
    }
    return 0;
}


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

M2C_UNK initSpriteObject(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
void *allocGameMemory(s32);                           /* extern */
extern M2C_UNK D_8007DEE0;
extern void *spriteArray;
extern s32 spriteArrayCount;

/* Allocates an array of count sprite objects (0x44 bytes each), stores it in spriteArray, and initialises every entry. */ void allocSpriteArray(s32 count) {
    s32 i;
    void *sprite;

    sprite = allocGameMemory(count * 0x44);
    i = 0;
    spriteArray = sprite;
    spriteArrayCount = count;
    if (count > 0) {
        do {
            initSpriteObject(sprite, 0, 0, &D_8007DEE0, 0);
            i += 1;
            M2C_FIELD(sprite, s16 *, 0x40) = 0;
            sprite += 0x44;
        } while (i < count);
    }
}


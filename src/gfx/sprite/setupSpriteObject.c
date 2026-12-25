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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 noopReturnStub();
extern char D_8007DF20[];

/* Sets up a sprite object: its vtable, position, 8x8 size, default colours and scale, and a zero offset. */ void setupSpriteObject(void *sprite, s16 x, s16 y, s16 offsetY, s32 owner) {
    M2C_FIELD(sprite, s32 **, 0) = D_8007DF20;
    M2C_FIELD(sprite, s32 *, 4) = 0x08000000;
    M2C_FIELD(sprite, u8 *, 0x1A) = 0x80;
    M2C_FIELD(sprite, u8 *, 0x19) = 0x80;
    M2C_FIELD(sprite, u8 *, 0x18) = 0x80;
    M2C_FIELD(sprite, s16 *, 0x28) = x;
    M2C_FIELD(sprite, s16 *, 8) = x;
    M2C_FIELD(sprite, s16 *, 0xA) = y;
    M2C_FIELD(sprite, u16 *, 0xE) = 8U;
    M2C_FIELD(sprite, u16 *, 0xC) = 8U;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    M2C_FIELD(sprite, s16 *, 0x10) = 7;
    M2C_FIELD(sprite, s8 *, 0x13) = 0;
    M2C_FIELD(sprite, s8 *, 0x12) = 0;
    M2C_FIELD(sprite, s16 *, 0x14) = 0;
    M2C_FIELD(sprite, s16 *, 0x16) = 0x1E0;
    M2C_FIELD(sprite, s16 *, 0x2A) = offsetY;
    M2C_FIELD(sprite, s32 *, 0x2C) = owner;
    M2C_FIELD(sprite, s16 *, 0x1C) = (s16) ((u16) M2C_FIELD(sprite, u16 *, 0xC) >> 1);
    M2C_FIELD(sprite, s16 *, 0x1E) = (s16) ((u16) M2C_FIELD(sprite, u16 *, 0xE) >> 1);
}


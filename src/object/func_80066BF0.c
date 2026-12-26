#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in createLinkedObjectAlt (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008AC50 in ROCKETROBOTONWHEELS (matched), with its names changed by decompdecomp */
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

s32 allocGameMemory(M2C_UNK);                         /* extern */
M2C_UNK initItemSlot(s32);                         /* extern */

/* Allocates a 0x20-byte item pool slot, sets its defaults, and returns it. */ /* Allocates a 0x18-byte object, initialises it with the alternate linked-object vtable, and returns it. */ s32 func_80066BF0(void) {
    s32 item;

    item = allocGameMemory(0x20);
    initItemSlot(item);
    return item;
}


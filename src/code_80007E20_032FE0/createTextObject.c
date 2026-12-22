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

M2C_UNK initTextObject(s32, s16, s16, s16, s32);     /* extern */
s32 allocGameMemory(M2C_UNK);                         /* extern */

/* Allocates a 0x34-byte text object and initializes it at (x, y) with the given attributes and text. */ s32 createTextObject(s16 x, s16 y, s16 attr, s32 text) {
    s32 obj;

    obj = allocGameMemory(0x34);
    initTextObject(obj, x, y, attr, text);
    return obj;
}


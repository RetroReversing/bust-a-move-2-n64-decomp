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

M2C_UNK addDrawNode(M2C_UNK, M2C_UNK, s32);       /* extern */

/* Packs an 8-bit RGB color into a 5551 pixel (opaque), duplicates it into both halves, and adds a kind-0 draw node. */ void addFillColorNode(s32 r, s32 g, u32 b) {
    s32 pixel;

    pixel = ((r << 8) & 0xF800) | ((g * 8) & 0x7C0) | ((b >> 2) & 0x3E) | 1;
    addDrawNode(0, 0x7FFF, pixel | (pixel << 0x10));
}


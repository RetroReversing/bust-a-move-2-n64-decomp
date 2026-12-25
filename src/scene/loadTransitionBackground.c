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

void fillMemory(s8 *, s8, s32); /* matched callee */
s32 allocGameMemory(M2C_UNK);                         /* extern */
M2C_UNK freeGameMemory(s32);                         /* extern */
M2C_UNK copyTileRectData(s16 *, s32);                  /* extern */
M2C_UNK loadStreamedBlock(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s8 transitionBg;

/* Loads the two transition background blocks through one temporary buffer, copies each into its screen rect, then resets the transitionBg display state. */ void loadTransitionBackground(void) {
    s16 rect[4];
    s32 buf;

    buf = allocGameMemory(0x25800);
    loadStreamedBlock(0x163, buf, 0);
    rect[1] = 0;
    rect[0] = 0;
    rect[2] = 0x140;
    rect[3] = 0xF0;
    copyTileRectData(rect, buf);
    loadStreamedBlock(0x164, buf, 0);
    rect[1] = 0x100;
    rect[0] = 0;
    rect[2] = 0x140;
    rect[3] = 0x78;
    copyTileRectData(rect, buf);
    fillMemory(&transitionBg, 0, 0x24);
    freeGameMemory(buf);
    M2C_FIELD(&transitionBg, s32 *, 0) = 0x02000000;
    M2C_FIELD(&transitionBg, s16 *, 8) = 0x140;
    M2C_FIELD(&transitionBg, s16 *, 4) = -0xA0;
}


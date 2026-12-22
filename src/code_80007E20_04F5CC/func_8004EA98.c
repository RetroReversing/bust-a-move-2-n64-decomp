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

M2C_UNK setSpriteAnimFrame(void *, M2C_UNK, M2C_UNK *);  /* extern */
extern s32 fireButtonMasks[];
extern M2C_UNK D_80081100;

void func_8004EA98(void *arg0, s32 arg1) {
    if ((arg1 & (fireButtonMasks[arg1 >> 0x10] | 0x1000)) && (M2C_FIELD(arg0, s16 *, 0x28) == 2)) {
        M2C_FIELD(arg0, s16 *, 0x28) = 3;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x28) = 0x24;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x2A) = 0x40;
        setSpriteAnimFrame(M2C_FIELD(arg0, void **, 0x38), 0x1C, &D_80081100);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x18), s8 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x18), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x18), s8 *, 0x1A) = 0;
    }
}


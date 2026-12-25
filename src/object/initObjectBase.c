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

/* Zeroes an object's base fields, stores param and extraParam, and sets defaults on the sub-object at 0x18. */ void initObjectBase(void *obj, s32 arg1, s32 param, s32 extraParam) {
    M2C_FIELD(obj, s16 *, 0x42) = -5;
    M2C_FIELD(obj, s16 *, 0x34) = 0;
    M2C_FIELD(obj, s16 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x68) = 0;
    M2C_FIELD(obj, s32 *, 0x70) = 0;
    M2C_FIELD(obj, s16 *, 0x6E) = 0;
    M2C_FIELD(obj, s16 *, 0x66) = 0;
    M2C_FIELD(obj, s16 *, 0x64) = 0;
    M2C_FIELD(obj, s16 *, 0x62) = 0;
    M2C_FIELD(obj, s16 *, 0x60) = 0;
    M2C_FIELD(obj, s16 *, 0x5A) = 0;
    M2C_FIELD(obj, s16 *, 0x58) = 0;
    M2C_FIELD(obj, s32 *, 0x4C) = 0;
    M2C_FIELD(obj, s32 *, 0x48) = 0;
    M2C_FIELD(obj, s16 *, 0x46) = 0;
    M2C_FIELD(obj, s16 *, 0x44) = 0;
    M2C_FIELD(obj, s16 *, 0x6C) = 1;
    M2C_FIELD(obj, s32 *, 0x1C) = param;
    M2C_FIELD(obj, s32 *, 0x74) = 0;
    M2C_FIELD(obj, s32 *, 0x78) = 0;
    M2C_FIELD(M2C_FIELD(obj, void **, 0x18), s32 *, 4) = 0;
    M2C_FIELD(M2C_FIELD(obj, void **, 0x18), s16 *, 0x28) = 1;
    M2C_FIELD(obj, s32 *, 0x7C) = extraParam;
}


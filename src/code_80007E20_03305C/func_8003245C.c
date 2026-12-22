#include "common_local_source_201863463315.h"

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

s32 func_80032668();
s32 func_8005ACE8();
extern char D_8007DF30[];

void func_8003245C(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 **, 0) = D_8007DF30;
    M2C_FIELD(arg0, s32 *, 4) = 0x08000000;
    M2C_FIELD(arg0, s16 *, 0x28) = arg1;
    M2C_FIELD(arg0, s16 *, 8) = arg1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg2;
    M2C_FIELD(arg0, u16 *, 0xE) = 8U;
    M2C_FIELD(arg0, u16 *, 0xC) = 8U;
    if (func_8005ACE8() != 1) {
        func_8005ACE8();
    }
    M2C_FIELD(arg0, s16 *, 0x10) = 7;
    M2C_FIELD(arg0, s16 *, 0x16) = 0x1E0;
    M2C_FIELD(arg0, u8 *, 0x1A) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x19) = 0x80;
    M2C_FIELD(arg0, u8 *, 0x18) = 0x80;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A) = arg3;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) ((u16) M2C_FIELD(arg0, u16 *, 0xC) >> 1);
    M2C_FIELD(arg0, s16 *, 0x1E) = (s16) ((u16) M2C_FIELD(arg0, u16 *, 0xE) >> 1);
    func_80032668(arg0, arg4);
}

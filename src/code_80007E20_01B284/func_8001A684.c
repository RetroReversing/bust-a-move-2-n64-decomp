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

s32 func_80018300();
s32 func_8001A824();
extern char D_8007D3DC[];
extern char D_8007D3F4[];

void func_8001A684(void *arg0, s32 arg1, s32 arg2) {
    func_80018300(arg0, D_8007D3DC, arg1, arg2);
    M2C_FIELD(arg0, s32 **, 0) = D_8007D3F4;
    M2C_FIELD(arg0, s16 *, 0x60) = 0xA;
    func_8001A824(arg0, 0);
}


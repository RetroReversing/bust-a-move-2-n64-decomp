#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A16B0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048BE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C934 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800724A0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_80072B30(s32, M2C_UNK, s32);           /* extern */

s32 alSynAllocFX(void *arg0, s16 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_a2;
    s32 temp_s0;

    temp_s0 = arg1 * 0x4C;
    alFxNew(M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20, arg2, arg3);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_s0;
    func_80072B30(temp_a2 + 0x20, 1, temp_a2);
    func_800724A0(M2C_FIELD(arg0, s32 *, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20;
}


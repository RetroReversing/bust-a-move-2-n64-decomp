#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alEvtqNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040BA0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alLink(s32, void *);                 /* extern */

void alEvtqNew(void *arg0, s32 arg1, s32 arg2) {
    s32 var_s0;
    s32 var_s2;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    var_s2 = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (arg2 > 0) {
        var_s0 = arg1;
        do {
            alLink(var_s0, arg0);
            var_s2 += 1;
            var_s0 += 0x1C;
        } while (var_s2 < arg2);
    }
}


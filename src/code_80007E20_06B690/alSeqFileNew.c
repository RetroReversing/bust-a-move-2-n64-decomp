#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alSeqFileNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqFileNew in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqFileNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

void alSeqFileNew(void *arg0, s32 arg1) {
int __repair_literal;

    s32 var_a2;
    void *var_v1;

    var_a2 = 0;
__repair_literal = 0;

    if (M2C_FIELD(arg0, s16 *, 2) > __repair_literal) {
        var_v1 = arg0;
        __repair_rows: {
            M2C_FIELD(var_v1, s32 *, 4) = (s32) (M2C_FIELD(var_v1, s32 *, 4) + arg1);
            var_a2 += 1;
            var_v1 += 8;
        }
if (var_a2 < M2C_FIELD(arg0, s16 *, 2)) goto __repair_rows;
    }
}


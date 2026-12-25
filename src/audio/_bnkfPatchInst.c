#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to _bnkfPatchInst in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK _bnkfPatchSound(s32, s32, M2C_UNK);           /* extern */

/* Patches one bank instance once: sets its patched flag, then relocates each sound offset by base and patches the sound. */ void _bnkfPatchInst(void *inst, s32 base, M2C_UNK table) {
int __repair_literal;

    s32 value;
    s32 i;
    void *entry;

    if (M2C_FIELD(inst, u8 *, 3) == 0) {
        i = 0;
        M2C_FIELD(inst, u8 *, 3) = 1U;
__repair_literal = 0;

        if (M2C_FIELD(inst, s16 *, 0xE) > __repair_literal) {
            entry = inst;
            __repair_rows: {
                value = M2C_FIELD(entry, s32 *, 0x10) + base;
                M2C_FIELD(entry, s32 *, 0x10) = value;
                _bnkfPatchSound(value, base, table);
                i += 1;
                entry += 4;
            }
if (i < M2C_FIELD(inst, s16 *, 0xE)) goto __repair_rows;
        }
    }
}


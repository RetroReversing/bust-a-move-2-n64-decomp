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

/* Relocates each sequence entry in a sequence file by adding base to its 32-bit offset field at +4 (entries are 8 bytes, count at +2). */ void alSeqFileNew(void *seqFile, s32 base) {
int __repair_literal;

    s32 i;
    void *entry;

    i = 0;
__repair_literal = 0;

    if (M2C_FIELD(seqFile, s16 *, 2) > __repair_literal) {
        entry = seqFile;
        __repair_rows: {
            M2C_FIELD(entry, s32 *, 4) = (s32) (M2C_FIELD(entry, s32 *, 4) + base);
            i += 1;
            entry += 8;
        }
if (i < M2C_FIELD(seqFile, s16 *, 2)) goto __repair_rows;
    }
}


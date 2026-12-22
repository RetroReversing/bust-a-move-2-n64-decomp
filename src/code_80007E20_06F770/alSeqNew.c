#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_80043C40 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s16 read16();
s32 read32();
extern f64 D_800035C0;

/* Initializes a sequence from standard MIDI file data: checks the MThd header, stores the division and tempo scale, and moves to the first MTrk track. */ void alSeqNew(void *seq, s32 data, s32 size) {
    s16 division;

    M2C_FIELD(seq, s32 *, 0) = data;
    M2C_FIELD(seq, s32 *, 0x10) = size;
    M2C_FIELD(seq, s16 *, 0x1A) = 0;
    M2C_FIELD(seq, s32 *, 0xC) = 0;
    M2C_FIELD(seq, s32 *, 8) = data;
    if (read32() == 0x4D546864) {
        read32(seq);
        if (((read16(seq) << 0x10) == 0) && (read16(seq) == 1)) {
            division = read16(seq);
            M2C_FIELD(seq, s16 *, 0x18) = division;
            if (!(division & 0x8000)) {
                M2C_FIELD(seq, f32 *, 0x14) = (f32) (D_800035C0 / (f64) (f32) division);
                if (read32(seq) == 0x4D54726B) {
                    read32(seq);
                    M2C_FIELD(seq, s32 *, 4) = (s32) M2C_FIELD(seq, s32 *, 8);
                }
            }
        }
    }
}


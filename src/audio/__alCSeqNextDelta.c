#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __alCSeqNextDelta in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alCSeqNextDelta in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alCSeqNextDelta in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Finds the smallest remaining delta across the sequence's active tracks, after subtracting the elapsed time, and returns it through nextDelta. */ s32 __alCSeqNextDelta(void *seq, u32 *nextDelta) {
    u32 delta;
    u32 trackIndex;
    u32 minDelta;
    void *track;

    s32 prevDelta = M2C_FIELD(seq, s32 *, 0x10);
    minDelta = -1U;
    if (M2C_FIELD(seq, u32 *, 4) == 0) {
        return 0;
    }
    trackIndex = 0;
    track = seq;
    __repair_rows: {
        if (((u32) M2C_FIELD(seq, u32 *, 4) >> trackIndex) & 1) {
            if (M2C_FIELD(seq, s32 *, 0x14) != 0) {
                M2C_FIELD(track, u32 *, 0xB8) = (u32) (M2C_FIELD(track, u32 *, 0xB8) - prevDelta);
            }
            delta = M2C_FIELD(track, u32 *, 0xB8);
            if (delta < minDelta) {
                minDelta = delta;
            }
        }
        trackIndex += 1;
        track += 4;
    }
if (trackIndex < 0x10U) goto __repair_rows;
    M2C_FIELD(seq, s32 *, 0x14) = 0;
    *nextDelta = minDelta;
    return 1;
}


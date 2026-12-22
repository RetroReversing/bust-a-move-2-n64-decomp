#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alCSeqSetLoc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004093C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqSetLoc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies a sequence location into seq: the header fields, then the 16 per-track entries. */ void alCSeqSetLoc(void *seq, void *loc) {
    s32 value;
    s32 track;
    void *locTrack;
    void *seqTrack;
    void *seqCursor;
    void *locCursor;

    M2C_FIELD(seq, s32 *, 4) = (s32) M2C_FIELD(loc, s32 *, 0);
    track = 0;
    M2C_FIELD(seq, s32 *, 0xC) = (s32) M2C_FIELD(loc, s32 *, 4);
    M2C_FIELD(seq, s32 *, 0x10) = (s32) M2C_FIELD(loc, s32 *, 8);
    locCursor = loc;
    seqCursor = seq;
    __repair_rows: {
        M2C_FIELD(seqCursor, s32 *, 0x18) = (s32) M2C_FIELD(locCursor, s32 *, 0xC);
        locTrack = loc + track;
        M2C_FIELD(seqCursor, s32 *, 0x58) = (s32) M2C_FIELD(locCursor, s32 *, 0x4C);
        seqTrack = seq + track;
        M2C_FIELD(seqTrack, u8 *, 0x98) = (u8) M2C_FIELD(locTrack, u8 *, 0x8C);
        M2C_FIELD(seqTrack, u8 *, 0xA8) = (u8) M2C_FIELD(locTrack, u8 *, 0x9C);
        value = M2C_FIELD(locCursor, s32 *, 0xAC);
        track += 1;
        locCursor += 4;
        M2C_FIELD(seqCursor, s32 *, 0xB8) = value;
        seqCursor += 4;
    }
if (track < 0x10) goto __repair_rows;
}


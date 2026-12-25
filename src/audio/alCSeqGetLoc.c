#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alCSeqGetLoc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800409B0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqGetLoc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies a sequence's location fields and its 16 per-track entries from src to dst. */ void alCSeqGetLoc(void *src, void *dst) {
    s32 value;
    s32 track;
    void *srcEntry;
    void *dstEntry;
    void *dstTrack;
    void *srcTrack;

    M2C_FIELD(dst, s32 *, 0) = (s32) M2C_FIELD(src, s32 *, 4);
    track = 0;
    M2C_FIELD(dst, s32 *, 4) = (s32) M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(dst, s32 *, 8) = (s32) M2C_FIELD(src, s32 *, 0x10);
    srcTrack = src;
    dstTrack = dst;
    __repair_rows: {
        M2C_FIELD(dstTrack, s32 *, 0xC) = (s32) M2C_FIELD(srcTrack, s32 *, 0x18);
        srcEntry = src + track;
        M2C_FIELD(dstTrack, s32 *, 0x4C) = (s32) M2C_FIELD(srcTrack, s32 *, 0x58);
        dstEntry = dst + track;
        M2C_FIELD(dstEntry, u8 *, 0x8C) = (u8) M2C_FIELD(srcEntry, u8 *, 0x98);
        M2C_FIELD(dstEntry, u8 *, 0x9C) = (u8) M2C_FIELD(srcEntry, u8 *, 0xA8);
        value = M2C_FIELD(srcTrack, s32 *, 0xB8);
        track += 1;
        srcTrack += 4;
        M2C_FIELD(dstTrack, s32 *, 0xAC) = value;
        dstTrack += 4;
    }
if (track < 0x10) goto __repair_rows;
}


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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setCdStreamTable(s32, void *);                 /* extern */
M2C_UNK parseCdStreamTable(M2C_UNK *);                   /* extern */
M2C_UNK copyTileRectData(s32, s32);                    /* extern */
M2C_UNK emptyResetStep(M2C_UNK);                     /* extern */

/* Points the CD stream at one table entry, then copies that entry's buffers and resets the stream. */ void loadStreamTableEntry(void *loader, s32 entryIndex) {
    M2C_UNK cursors[5];
    s32 tableBase;
    void *entry;

    tableBase = M2C_FIELD(loader, s32 *, 4);
    entry = ((s32) (entryIndex << 0x10) >> 0xE) + tableBase;
    setCdStreamTable(tableBase + M2C_FIELD(entry, s32 *, 8), entry);
    parseCdStreamTable(cursors);
    if (cursors[2] != 0) {
        copyTileRectData(cursors[1], cursors[2]);
    }
    if (cursors[4] != 0) {
        copyTileRectData(cursors[3], cursors[4]);
    }
    emptyResetStep(0);
}


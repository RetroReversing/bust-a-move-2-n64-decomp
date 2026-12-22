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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK alFxAddParam(s32, M2C_UNK, s32);           /* extern */
M2C_UNK alFxSetValue(s32, M2C_UNK, s32);           /* extern */

/* Takes FX entry `index` (0x4C bytes each) from the pool at synth+0x34, initializes it,
 * links it into the list at synth+0x30, and returns its data pointer. */
s32 alSynAllocFX(void *synth, s16 index, M2C_UNK param2, M2C_UNK param3) {
    s32 entry;
    s32 entryOffset;

    entryOffset = index * 0x4C;
    alFxNew(M2C_FIELD(synth, s32 *, 0x34) + entryOffset + 0x20, param2, param3);
    entry = M2C_FIELD(synth, s32 *, 0x34) + entryOffset;
    alFxSetValue(entry + 0x20, 1, entry);
    alFxAddParam(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + entryOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + entryOffset + 0x20;
}

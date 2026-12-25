#include "decompdecomp_sync_ac1293315f4c6f18b4d4.h"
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

M2C_UNK cdStreamTick();                            /* extern */

/* Clears the stream's buffer pointer and busy flag. If advance is set, also runs one cdStreamTick step. */
void resetCdStreamObject(CdStream *stream, s32 advance) {
    stream->buffer = 0;
    stream->busy = 0;
    if (advance != 0) {
        cdStreamTick();
    }
}


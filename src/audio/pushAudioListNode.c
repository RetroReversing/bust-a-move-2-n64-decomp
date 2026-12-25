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

extern void *sAlInitParam;

/* Pushes a node onto the front of the audio library's list whose head is stored in sAlInitParam at offset 0x2C. */ void pushAudioListNode(M2C_UNK *node) {
    void *__repair_link_base;

    __repair_link_base = sAlInitParam;
    *node = M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C);
    M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C) = node;
}


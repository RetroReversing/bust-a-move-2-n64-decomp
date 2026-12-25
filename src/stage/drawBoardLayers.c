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

/* Runs the board's first layer hook with no arguments, then its second layer hook with the draw context. */ void drawBoardLayers(void *board, M2C_UNK drawCtx) {
    void **layerA;
    void **layerB;

    layerA = M2C_FIELD(board, void ***, 0x80);
    M2C_FIELD(*layerA, M2C_UNK (**)(void **), 0x1C)(layerA);
    layerB = M2C_FIELD(board, void ***, 0x90);
    M2C_FIELD(*layerB, M2C_UNK (**)(void **, M2C_UNK), 0x1C)(layerB, drawCtx);
}


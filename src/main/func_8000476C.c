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

M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK freeGameBlock(void *);                      /* extern */
M2C_UNK freeObjectChildList(s32);                         /* extern */
M2C_UNK freeStreamObject(s32);                         /* extern */
M2C_UNK destroyGameStateObject(s32);                         /* extern */

/* Frees everything the game state owns: its child objects and memory blocks, then the state block itself. */ void func_8000476C(void *state) {
    destroyGameStateObject(M2C_FIELD(state, s32 *, 0x84));
    releaseObject(M2C_FIELD(state, s32 *, 0x84C));
    releaseObject(M2C_FIELD(state, s32 *, 0x850));
    freeObjectChildList(M2C_FIELD(state, s32 *, 0x848));
    freeObjectChildList(M2C_FIELD(state, s32 *, 0x94));
    freeObjectChildList(M2C_FIELD(state, s32 *, 0x98));
    freeStreamObject(M2C_FIELD(state, s32 *, 0x10));
    freeGameBlock(state);
}


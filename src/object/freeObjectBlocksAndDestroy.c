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

M2C_UNK destroyObject(void *);                      /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */

/* Frees the memory blocks an object owns (fields at 0x68, 0x6C and 0x40, plus nine pointers at 0x44), then destroys the object. */ void freeObjectBlocksAndDestroy(void *obj) {
    s32 block;
    s32 i;
    void *slot;

    i = 0;
    freeGameBlock(M2C_FIELD(obj, s32 *, 0x6C));
    slot = obj;
    freeGameBlock(M2C_FIELD(obj, s32 *, 0x68));
    do {
        block = M2C_FIELD(slot, s32 *, 0x44);
        slot += 4;
        i += 1;
        freeGameBlock(block);
    } while (i < 9);
    freeGameBlock(M2C_FIELD(obj, s32 *, 0x40));
    destroyObject(obj);
}


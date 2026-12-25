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

/* Frees the three game blocks stored at offsets 0x44-0x4C of an object, then destroys the object. */ void freeObjectGameBlocks(void *obj) {
    s32 block;
    s32 blockIndex;
    void *blockPtr;

    blockIndex = 0;
    blockPtr = obj;
    do {
        block = M2C_FIELD(blockPtr, s32 *, 0x44);
        blockPtr += 4;
        blockIndex += 1;
        freeGameBlock(block);
    } while (blockIndex < 3);
    destroyObject(obj);
}


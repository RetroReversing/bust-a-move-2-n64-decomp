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

M2C_UNK destroyLinkedObject(void *);                      /* extern */
M2C_UNK freeGameMemory(s32);                         /* extern */
M2C_UNK unlinkObjects(void *, s32);                 /* extern */
M2C_UNK freeObjectBlock(s32);                         /* extern */
M2C_UNK freeObjectSubBlocks(s32);                         /* extern */

/* Frees the sub-blocks owned by an object (offsets 0x2C, 0x30, 0x38), unlinks it from the object at 0x34, then destroys the linked object. */ void freeObjectParts(void *obj) {
    freeGameMemory(M2C_FIELD(obj, s32 *, 0x38));
    freeObjectBlock(M2C_FIELD(obj, s32 *, 0x2C));
    freeObjectSubBlocks(M2C_FIELD(obj, s32 *, 0x30));
    unlinkObjects(obj, M2C_FIELD(obj, s32 *, 0x34));
    destroyLinkedObject(obj);
}


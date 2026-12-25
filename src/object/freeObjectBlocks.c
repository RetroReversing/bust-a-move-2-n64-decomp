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

M2C_UNK freeSpriteObject(s32);                         /* extern */
M2C_UNK destroyLinkedObject(void *);                      /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */
M2C_UNK freeObjectBlock(s32);                         /* extern */

/* Frees the blocks and sprite objects an object holds, then destroys the object. */ void freeObjectBlocks(void *object) {
    freeGameBlock(M2C_FIELD(object, s32 *, 0x58));
    freeGameBlock(M2C_FIELD(object, s32 *, 0x54));
    freeSpriteObject(M2C_FIELD(object, s32 *, 0x50));
    freeGameBlock(M2C_FIELD(object, s32 *, 0x4C));
    freeGameBlock(M2C_FIELD(object, s32 *, 0x48));
    freeSpriteObject(M2C_FIELD(object, s32 *, 0x44));
    freeSpriteObject(M2C_FIELD(object, s32 *, 0x40));
    freeGameBlock(M2C_FIELD(object, s32 *, 0x3C));
    freeGameBlock(M2C_FIELD(object, s32 *, 0x38));
    freeSpriteObject(M2C_FIELD(object, s32 *, 0x34));
    freeGameBlock(M2C_FIELD(object, s32 *, 0x30));
    freeObjectBlock(M2C_FIELD(object, s32 *, 0x2C));
    destroyLinkedObject(object);
}


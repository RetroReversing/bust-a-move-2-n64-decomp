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
M2C_UNK freeSpriteObject(s32);                         /* extern */
M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK freeGameObjectBuffers(void *);                      /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */

/* Frees a game object: its two blocks and release objects, the 24 child objects at +0x4C (unlinking each), its sprite, then the object itself. */ void freeGameObject(void *obj) {
    s32 childIndex;

    freeGameBlock(M2C_FIELD(obj, s32 *, 0xBC));
    freeGameBlock(M2C_FIELD(obj, s32 *, 0xB8));
    releaseObject(M2C_FIELD(obj, s32 *, 0xB4));
    freeGameBlock(M2C_FIELD(obj, s32 *, 0xB0));
    releaseObject(M2C_FIELD(obj, s32 *, 0xAC));
    for (childIndex = 0; childIndex < 0x18; childIndex++) {
        M2C_FIELD(((void **)((s8 *)obj + 0x4C))[childIndex], s32 *, 0x1C) = 0;
        destroyObject(((void **)((s8 *)obj + 0x4C))[childIndex]);
    }
    freeSpriteObject(M2C_FIELD(obj, s32 *, 0x48));
    freeGameObjectBuffers(obj);
}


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
M2C_UNK destroySlotObject(s32);                         /* extern */
M2C_UNK destroySlotObjects(s32);                         /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */
M2C_UNK freeGameBlockObject(s32);                         /* extern */
M2C_UNK freeObjectBlock(s32);                         /* extern */

/* Destroys a scene object: frees its slot lists, game block and sprite, destroys the four child slots at +0x38, frees the two blocks at +0x34/+0x30 and the object at +0x2C, then the object itself. */ void destroySceneObject(void *obj) {
    s32 child;
    s32 i;
    void *slot;

    i = 0;
    destroySlotObjects(M2C_FIELD(obj, s32 *, 0x50));
    slot = obj;
    freeGameBlock(M2C_FIELD(obj, s32 *, 0x4C));
    freeSpriteObject(M2C_FIELD(obj, s32 *, 0x48));
    do {
        child = M2C_FIELD(slot, s32 *, 0x38);
        slot += 4;
        i += 1;
        destroySlotObject(child);
    } while (i < 4);
    freeGameBlockObject(M2C_FIELD(obj, s32 *, 0x34));
    freeGameBlockObject(M2C_FIELD(obj, s32 *, 0x30));
    freeObjectBlock(M2C_FIELD(obj, s32 *, 0x2C));
    destroyLinkedObject(obj);
}


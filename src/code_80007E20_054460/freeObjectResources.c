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

M2C_UNK destroyObjectTree(s32);                         /* extern */
M2C_UNK destroySubObject(s32);                         /* extern */
M2C_UNK freeBoardResources(s32);                         /* extern */
M2C_UNK freeBallBoardAlt(s32);                         /* extern */
M2C_UNK freeSpriteObject(s32);                         /* extern */
M2C_UNK destroyObjectNoChildren(s32);                         /* extern */
M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK destroyLinkedObject(void *);                      /* extern */
M2C_UNK requestSfxStop();                            /* extern */
M2C_UNK clearBallLinksAndFree(s32);                         /* extern */
M2C_UNK freeGameBlockWithPayload(s32);                         /* extern */
M2C_UNK freeObjectBlock(s32);                         /* extern */
M2C_UNK freeObjectChildList(s32);                         /* extern */

/* Frees the sub-objects and resources held by obj, in order (its fields at 0x2C-0x60). */ void freeObjectResources(void *obj) {
    releaseObject(M2C_FIELD(obj, s32 *, 0x60));
    releaseObject(M2C_FIELD(obj, s32 *, 0x5C));
    freeObjectChildList(M2C_FIELD(obj, s32 *, 0x58));
    destroyObjectNoChildren(M2C_FIELD(obj, s32 *, 0x54));
    freeObjectChildList(M2C_FIELD(obj, s32 *, 0x50));
    freeSpriteObject(M2C_FIELD(obj, s32 *, 0x4C));
    freeObjectBlock(M2C_FIELD(obj, s32 *, 0x48));
    clearBallLinksAndFree(M2C_FIELD(obj, s32 *, 0x44));
    clearBallLinksAndFree(M2C_FIELD(obj, s32 *, 0x40));
    destroySubObject(M2C_FIELD(obj, s32 *, 0x3C));
    destroyObjectTree(M2C_FIELD(obj, s32 *, 0x38));
    freeBallBoardAlt(M2C_FIELD(obj, s32 *, 0x30));
    freeBoardResources(M2C_FIELD(obj, s32 *, 0x2C));
    freeGameBlockWithPayload(M2C_FIELD(obj, s32 *, 0x34));
    destroyLinkedObject(obj);
    requestSfxStop();
}


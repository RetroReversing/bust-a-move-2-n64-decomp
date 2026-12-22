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
M2C_UNK releaseObject(s32);                         /* extern */
M2C_UNK destroyLinkedObject(void *);                      /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */
M2C_UNK freeObjectChildList(s32);                         /* extern */

/* Frees the object's sprite, release and blocks, then for each of its two rows frees the row's sprite and blocks, and finally destroys the linked object. */ void destroyTwoRowObject(void *obj) {
    s32 rowBlock;
    s32 row;
    void *rowSlot;

    freeSpriteObject(M2C_FIELD(obj, s32 *, 0x6C));
    releaseObject(M2C_FIELD(obj, s32 *, 0x68));
    freeObjectChildList(M2C_FIELD(obj, s32 *, 0x64));
    freeGameBlock(M2C_FIELD(obj, s32 *, 0x60));
    row = 0;
    rowSlot = obj;
    __repair_rows: {
        row += 1;
        freeSpriteObject(M2C_FIELD(rowSlot, s32 *, 0x58));
        freeGameBlock(M2C_FIELD(rowSlot, s32 *, 0x34));
        rowBlock = M2C_FIELD(rowSlot, s32 *, 0x2C);
        rowSlot += 4;
        freeGameBlock(rowBlock);
    }
if (row < 2) goto __repair_rows;
    destroyLinkedObject(obj);
}


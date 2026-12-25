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
M2C_UNK freeGameObjectBuffers(void *);                      /* extern */

/* Destroys the 16 row objects held at obj+0x44 (clearing each row's 0x1C field first), then frees the object's buffers. */
void destroyRowObjects(void *obj) {
    s32 rowIdx;
    void *rowObj;
    void *slot;

    rowIdx = 0;
    slot = obj;
    __repair_rows: {
        rowIdx += 1;
        M2C_FIELD(M2C_FIELD(slot, void **, 0x44), s32 *, 0x1C) = 0;
        rowObj = M2C_FIELD(slot, void **, 0x44);
        slot += 4;
        destroyObject(rowObj);
    }
if (rowIdx < 0x10) goto __repair_rows;
    freeGameObjectBuffers(obj);
}


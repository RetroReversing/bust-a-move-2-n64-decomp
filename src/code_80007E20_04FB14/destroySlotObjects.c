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
M2C_UNK destroySlotObject(s32);                         /* extern */

/* Destroys the 14 slot objects stored at offset 0x40 of an object, clears its slot-0x1C link, then destroys the object itself. */ void destroySlotObjects(void *object) {
    s32 slotObject;
    s32 slotIndex;
    void *slotPtr;

    slotIndex = 0;
    slotPtr = object;
    do {
        slotObject = M2C_FIELD(slotPtr, s32 *, 0x40);
        slotPtr += 4;
        slotIndex += 1;
        destroySlotObject(slotObject);
    } while (slotIndex < 0xE);
    M2C_FIELD(object, s32 *, 0x1C) = 0;
    destroyObject(object);
}


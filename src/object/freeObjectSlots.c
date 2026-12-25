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

M2C_UNK clearAndDestroySlot(s32);                         /* extern */
M2C_UNK clearBallLinksAndFree(void *);                      /* extern */
M2C_UNK freeObjectChildList(s32);                         /* extern */

/* Frees the 20 slot objects, the child list and unlinks the object. */ void freeObjectSlots(void *obj) {
    s32 slot;
    s32 i;
    void *slotPtr;

    i = 0;
    slotPtr = obj;
    do {
        slot = M2C_FIELD(slotPtr, s32 *, 0x3C);
        slotPtr += 4;
        i += 1;
        clearAndDestroySlot(slot);
    } while (i < 0x14);
    freeObjectChildList(M2C_FIELD(obj, s32 *, 0x8C));
    clearBallLinksAndFree(obj);
}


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

s32 initStreamedObject();
extern char D_8007FE50[];
extern char D_800F3398[];

/* Initialises a streamed object from the second fixed data bank, sets its vtable and stores a parameter at +0x44. */ void initStreamedObjectFromBankAlt(void *obj, s32 slot, s32 param) {
    initStreamedObject(obj, slot, D_800F3398, D_800F3398 - 0x918);
    M2C_FIELD(obj, s32 **, 0) = D_8007FE50;
    M2C_FIELD(obj, s32 *, 0x44) = param;
}


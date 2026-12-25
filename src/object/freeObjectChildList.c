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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 freeGameMemory();
s32 freeGameBlockWithPayload();
s32 destroyChildObject();

/* Frees each child in the list (count read from the header at +4), then the child array at +0xC, then the list block itself. */ void freeObjectChildList(void *list) {
    char *entry;
    s32 child;
    s32 count;

    count = M2C_FIELD(M2C_FIELD(list, s32 **, 4), s32 *, 4);
    entry = M2C_FIELD(list, s32 **, 0xC);
    if (count > 0) {
        do {
            child = *(s32 *)entry;
            count -= 1;
            entry += 4;
            destroyChildObject(child);
        } while (count > 0);
    }
    freeGameMemory(M2C_FIELD(list, s32 **, 0xC));
    freeGameBlockWithPayload(list);
}


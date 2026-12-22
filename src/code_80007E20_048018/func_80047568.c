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
M2C_UNK func_80046484(void *);                      /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */

void func_80047568(void *arg0) {
    s32 i;

    freeGameBlock(M2C_FIELD(arg0, s32 *, 0xBC));
    freeGameBlock(M2C_FIELD(arg0, s32 *, 0xB8));
    releaseObject(M2C_FIELD(arg0, s32 *, 0xB4));
    freeGameBlock(M2C_FIELD(arg0, s32 *, 0xB0));
    releaseObject(M2C_FIELD(arg0, s32 *, 0xAC));
    for (i = 0; i < 0x18; i++) {
        M2C_FIELD(((void **)((s8 *)arg0 + 0x4C))[i], s32 *, 0x1C) = 0;
        destroyObject(((void **)((s8 *)arg0 + 0x4C))[i]);
    }
    freeSpriteObject(M2C_FIELD(arg0, s32 *, 0x48));
    func_80046484(arg0);
}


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
M2C_UNK func_8006750C(s32);                         /* extern */

void func_8003B358(void *arg0) {
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    freeSpriteObject(M2C_FIELD(arg0, s32 *, 0x6C));
    releaseObject(M2C_FIELD(arg0, s32 *, 0x68));
    func_8006750C(M2C_FIELD(arg0, s32 *, 0x64));
    freeGameBlock(M2C_FIELD(arg0, s32 *, 0x60));
    var_s1 = 0;
    var_s0 = arg0;
    __repair_rows: {
        var_s1 += 1;
        freeSpriteObject(M2C_FIELD(var_s0, s32 *, 0x58));
        freeGameBlock(M2C_FIELD(var_s0, s32 *, 0x34));
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x2C);
        var_s0 += 4;
        freeGameBlock(temp_a0);
    }
if (var_s1 < 2) goto __repair_rows;
    destroyLinkedObject(arg0);
}


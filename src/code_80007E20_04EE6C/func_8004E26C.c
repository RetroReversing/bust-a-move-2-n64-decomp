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
M2C_UNK func_8004EDFC(s32);                         /* extern */
M2C_UNK func_8004EF14(s32);                         /* extern */
M2C_UNK freeGameBlock(s32);                         /* extern */
M2C_UNK func_80066424(s32);                         /* extern */
M2C_UNK func_80066798(s32);                         /* extern */

void func_8004E26C(void *arg0) {
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    func_8004EF14(M2C_FIELD(arg0, s32 *, 0x50));
    var_s0 = arg0;
    freeGameBlock(M2C_FIELD(arg0, s32 *, 0x4C));
    freeSpriteObject(M2C_FIELD(arg0, s32 *, 0x48));
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x38);
        var_s0 += 4;
        var_s1 += 1;
        func_8004EDFC(temp_a0);
    } while (var_s1 < 4);
    func_80066424(M2C_FIELD(arg0, s32 *, 0x34));
    func_80066424(M2C_FIELD(arg0, s32 *, 0x30));
    func_80066798(M2C_FIELD(arg0, s32 *, 0x2C));
    destroyLinkedObject(arg0);
}


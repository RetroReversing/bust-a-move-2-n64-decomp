#include "common_local_source_201863463485.h"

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

M2C_UNK func_8003252C(s32);                         /* extern */
M2C_UNK func_8003576C(s32);                         /* extern */
M2C_UNK func_8003CF88(void *);                      /* extern */
M2C_UNK func_80065B60(s32);                         /* extern */
M2C_UNK func_8006750C(s32);                         /* extern */

void func_8003BC14(void *arg0) {
    s32 i;

    func_8003576C(M2C_FIELD(arg0, s32 *, 0x7C));
    func_8006750C(M2C_FIELD(arg0, s32 *, 0x78));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x74));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x70));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x6C));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x68));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x64));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x60));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x5C));
    for (i = 0; i < 2; i++) {
        func_80065B60(((s32 *)((s8 *)arg0 + 0x38))[i]);
        func_80065B60(((s32 *)((s8 *)arg0 + 0x30))[i]);
    }
    func_8003CF88(arg0);
}

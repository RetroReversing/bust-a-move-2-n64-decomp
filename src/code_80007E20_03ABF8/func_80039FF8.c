#include "common_local_source_201863463471.h"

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
M2C_UNK func_80066798(s32);                         /* extern */
M2C_UNK func_8006750C(s32);                         /* extern */

void func_80039FF8(void *arg0) {
    func_8003576C(M2C_FIELD(arg0, s32 *, 0x60));
    func_8006750C(M2C_FIELD(arg0, s32 *, 0x5C));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x58));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x54));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x50));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x4C));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x48));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x44));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x40));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x3C));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x38));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x34));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x30));
    func_80066798(M2C_FIELD(arg0, s32 *, 0x2C));
    func_8003CF88(arg0);
}

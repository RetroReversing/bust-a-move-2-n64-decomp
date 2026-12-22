#include "common_local_source_201863463865.h"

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

M2C_UNK func_80016240(s32);                         /* extern */
M2C_UNK func_80016F34(s32);                         /* extern */
M2C_UNK func_80020C54(s32);                         /* extern */
M2C_UNK func_80025348(s32);                         /* extern */
M2C_UNK func_8003252C(s32);                         /* extern */
M2C_UNK func_800344CC(s32);                         /* extern */
M2C_UNK func_8003576C(s32);                         /* extern */
M2C_UNK func_8003CF88(void *);                      /* extern */
M2C_UNK func_80065AE0();                            /* extern */
M2C_UNK unlinkTwoNextNodes(s32);                         /* extern */
M2C_UNK func_80065E00(s32);                         /* extern */
M2C_UNK func_80066798(s32);                         /* extern */
M2C_UNK func_8006750C(s32);                         /* extern */

void func_80053C6C(void *arg0) {
    func_8003576C(M2C_FIELD(arg0, s32 *, 0x60));
    func_8003576C(M2C_FIELD(arg0, s32 *, 0x5C));
    func_8006750C(M2C_FIELD(arg0, s32 *, 0x58));
    func_800344CC(M2C_FIELD(arg0, s32 *, 0x54));
    func_8006750C(M2C_FIELD(arg0, s32 *, 0x50));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x4C));
    func_80066798(M2C_FIELD(arg0, s32 *, 0x48));
    unlinkTwoNextNodes(M2C_FIELD(arg0, s32 *, 0x44));
    unlinkTwoNextNodes(M2C_FIELD(arg0, s32 *, 0x40));
    func_80016F34(M2C_FIELD(arg0, s32 *, 0x3C));
    func_80016240(M2C_FIELD(arg0, s32 *, 0x38));
    func_80025348(M2C_FIELD(arg0, s32 *, 0x30));
    func_80020C54(M2C_FIELD(arg0, s32 *, 0x2C));
    func_80065E00(M2C_FIELD(arg0, s32 *, 0x34));
    func_8003CF88(arg0);
    func_80065AE0();
}

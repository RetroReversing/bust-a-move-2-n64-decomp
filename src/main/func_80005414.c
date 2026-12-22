#include "common_local_source_201863462929.h"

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

M2C_UNK func_8005A9DC(void *);                      /* extern */
M2C_UNK func_80065B60(s32);                         /* extern */
M2C_UNK unlinkTwoNextNodes(void *);                      /* extern */

void func_80005414(void *arg0) {
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x30));
    func_8005A9DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4));
    func_8005A9DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4));
    func_8005A9DC(M2C_FIELD(arg0, void **, 0x28));
    func_8005A9DC(M2C_FIELD(arg0, void **, 0x24));
    func_8005A9DC(M2C_FIELD(arg0, void **, 0x20));
    func_8005A9DC(M2C_FIELD(arg0, void **, 0x1C));
    unlinkTwoNextNodes(arg0);
}

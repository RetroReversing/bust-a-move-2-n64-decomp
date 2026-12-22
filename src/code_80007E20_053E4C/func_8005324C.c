#include "common_local_source_201863463857.h"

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

M2C_UNK func_8003CFF0(void *);                      /* extern */
M2C_UNK func_8005AD70(M2C_UNK, M2C_UNK, u8 *);      /* extern */
M2C_UNK func_80068218(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800683CC(s32);                         /* extern */

s32 func_8005324C(void *arg0) {
    u8 sp10;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s16 *, 0x52) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s16 *, 0x52) = 1;
    func_80068218(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x84), 3, 1);
    do {
        func_8005AD70(1, 0, &sp10);
    } while (!(sp10 & 0x80));
    if (M2C_FIELD(arg0, s16 *, 0x28) != 0) {
        do {
            func_8003CFF0(arg0);
        } while (M2C_FIELD(arg0, s16 *, 0x28) != 0);
    }
    func_800683CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x84));
    return 0;
}

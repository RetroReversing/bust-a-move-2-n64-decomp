#include "common_local_source_201863464035.h"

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

M2C_UNK func_800624E8();                            /* extern */
M2C_UNK func_800631B8();                            /* extern */
s32 func_80069390();                           /* extern */
extern s16 D_800EE25C;
extern M2C_UNK *D_800EE264;
extern M2C_UNK *D_800EE268;
extern s16 D_800EE274;
extern s32 D_800EF350;
extern s16 D_800F14F4;
extern s32 D_800F62C8;
extern s32 D_800F6F80;
extern s16 D_800F6F8C;
extern s32 D_800F6F90;
extern M2C_UNK D_802CB000;
extern M2C_UNK D_802CD000;

void func_8005CB00(void) {
    D_800F6F80 = func_80069390() - D_800EF350;
    D_800EF350 = func_80069390();
    func_800631B8();
    D_800EE268 = &D_802CB000;
    D_800EE264 = &D_802CD000;
    D_800F6F90 = 0;
    D_800EE274 = 0;
    D_800EE25C = 0;
    D_800F14F4 = 0;
    D_800F6F8C = 1;
    D_800F62C8 = 0;
    func_800624E8();
}

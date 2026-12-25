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

M2C_UNK emptySoundHook();                            /* extern */
M2C_UNK emptySoundStep();                            /* extern */
M2C_UNK emptySoundExitStep(s32);                         /* extern */
M2C_UNK freeGameBlockWithPayload(s32);                         /* extern */
extern u16 soundInitCount;
extern M2C_UNK D_800E86B0;
extern M2C_UNK D_800E86C0;

/* Drops one sound init reference; at zero, shuts down the sound tables and the sound driver. */
void soundExit(s32 arg0) {
    u16 temp_v0;

    temp_v0 = soundInitCount - 1;
    soundInitCount = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        emptySoundHook();
        emptySoundExitStep(M2C_FIELD(&D_800E86B0, s32 *, 0));
        emptySoundExitStep(M2C_FIELD(&D_800E86B0, s32 *, 4));
        emptySoundExitStep(M2C_FIELD(&D_800E86B0, s32 *, 8));
        emptySoundExitStep(M2C_FIELD(&D_800E86B0, s32 *, 0xC));
        emptySoundExitStep(M2C_FIELD(&D_800E86C0, s32 *, 0));
        emptySoundExitStep(M2C_FIELD(&D_800E86C0, s32 *, 4));
        emptySoundExitStep(M2C_FIELD(&D_800E86C0, s32 *, 8));
        emptySoundExitStep(M2C_FIELD(&D_800E86C0, s32 *, 0xC));
        emptySoundStep();
    }
    freeGameBlockWithPayload(arg0);
}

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

extern s32 fireButtonMasks[];

/* Stores the latest pad state for a player whose port matches; on a fresh fire press it resets the counter at +0x28. */ void updatePlayerPadState(void *player, s32 padState) {
    s16 port;
    s32 fireMask;

    port = M2C_FIELD(M2C_FIELD(player, void **, 0x18), s16 *, 0x82);
    if (port == (padState >> 0x10)) {
        fireMask = fireButtonMasks[port] | 0x1000;
        if (!(M2C_FIELD(player, s32 *, 0x58) & fireMask) && (padState & fireMask)) {
            M2C_FIELD(player, s16 *, 0x28) = 0;
        }
        M2C_FIELD(player, s32 *, 0x58) = padState;
    }
}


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

M2C_UNK advanceSpriteAnim(s32);                         /* extern */
M2C_UNK updateSaveMenu(s32, M2C_UNK);                /* extern */
extern s16 lastPadCount;
extern u16 connectedPadCount;

/* Per-frame update for the save menu: advances its sprite animation while active, and refreshes the menu when a controller is first detected. */ void updateSaveMenuFrame(void *menu) {
    M2C_FIELD(menu, s32 *, 4) = (s32) (M2C_FIELD(menu, s32 *, 4) + 1);
    if (M2C_FIELD(menu, s16 *, 0x4C) != 0) {
        advanceSpriteAnim(M2C_FIELD(menu, s32 *, 0x34));
    }
    if ((lastPadCount == 0) && (connectedPadCount != 0)) {
        updateSaveMenu(M2C_FIELD(menu, s32 *, 0x18), 1);
    }
    lastPadCount = (s16) connectedPadCount;
}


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

M2C_UNK updateReelSet(void *);                      /* extern */
M2C_UNK runObjectStartupAlt(void *);                      /* extern */
extern s16 ballUpdatesPaused;

/* Runs one frame of a reel set: when ballUpdatesPaused is clear, dispatches on the set's state (0 updates the reels, 1 runs startup, 3 resets to startup), then advances the frame counter. */ void runReelSetState(void *reelSet) {
    s16 state;

    if (ballUpdatesPaused == 0) {
        state = M2C_FIELD(reelSet, s16 *, 0x98);
        switch (state) {                          /* irregular */
        case 3:
            M2C_FIELD(reelSet, s16 *, 0x98) = 1;
            break;
        case 0:
            updateReelSet(reelSet);
            break;
        case 1:
            runObjectStartupAlt(reelSet);
            break;
        }
        M2C_FIELD(reelSet, u16 *, 0x9A) = (u16) (M2C_FIELD(reelSet, u16 *, 0x9A) + 1);
    }
}


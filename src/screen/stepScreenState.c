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

M2C_UNK stepScreen(void *);                      /* extern */

/* Advances a screen's state machine. On the first frame of state 1 it resets the timer and
 * clears both sub-object flags and moves to state 2. Returns 1 once the screen is done (state 0). */
s32 stepScreenState(void *screen) {
    s32 done;

    done = 0;
    if (M2C_FIELD(screen, s16 *, 0x28) == 1) {
        M2C_FIELD(screen, s32 *, 4) = 0;
        M2C_FIELD(screen, s16 *, 0x28) = 2;
        M2C_FIELD(M2C_FIELD(screen, void **, 0x2C), s8 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(screen, void **, 0x2C), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(screen, void **, 0x2C), s8 *, 0x1A) = 0;
        M2C_FIELD(M2C_FIELD(screen, void **, 0x30), s8 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(screen, void **, 0x30), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(screen, void **, 0x30), s8 *, 0x1A) = 0;
    }
    stepScreen(screen);
    if (M2C_FIELD(screen, s16 *, 0x28) == 0) {
        done = 1;
    }
    return done;
}

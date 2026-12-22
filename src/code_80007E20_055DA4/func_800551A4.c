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
M2C_UNK linkObjects(s32, void *);                 /* extern */
M2C_UNK unlinkObjects(s32, void *);                 /* extern */

/* Runs a screen to completion: links its two panels, steps the screen each frame until its flag at 0x28 clears, then unlinks the panels. */ s32 func_800551A4(void *screen) {
    M2C_FIELD(screen, s32 *, 4) = 0;
    linkObjects(M2C_FIELD(M2C_FIELD(screen, void **, 0x18), s32 *, 8), screen);
    linkObjects(M2C_FIELD(M2C_FIELD(screen, void **, 0x18), s32 *, 0xC), screen);
    if (M2C_FIELD(screen, s16 *, 0x28) != 0) {
        do {
            stepScreen(screen);
        } while (M2C_FIELD(screen, s16 *, 0x28) != 0);
    }
    unlinkObjects(M2C_FIELD(M2C_FIELD(screen, void **, 0x18), s32 *, 8), screen);
    unlinkObjects(M2C_FIELD(M2C_FIELD(screen, void **, 0x18), s32 *, 0xC), screen);
    return 0;
}


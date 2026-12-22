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
M2C_UNK cdControl(M2C_UNK, M2C_UNK, u8 *);      /* extern */
M2C_UNK playAudioCue(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK stopAudioPlayer(s32);                         /* extern */

s32 func_8005324C(void *arg0) {
    u8 sp10;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s16 *, 0x52) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s16 *, 0x52) = 1;
    playAudioCue(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x84), 3, 1);
    do {
        cdControl(1, 0, &sp10);
    } while (!(sp10 & 0x80));
    if (M2C_FIELD(arg0, s16 *, 0x28) != 0) {
        do {
            stepScreen(arg0);
        } while (M2C_FIELD(arg0, s16 *, 0x28) != 0);
    }
    stopAudioPlayer(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x84));
    return 0;
}


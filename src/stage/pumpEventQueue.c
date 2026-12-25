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

extern s16 ballUpdatesPaused;

/* Sends the next queued event (code 0x12) to its owner when the queue is non-empty and the cooldown has expired, then counts the cooldown down. */ void pumpEventQueue(void *queue, void *owner) {
    s16 cooldown;
    void **target;

    if (ballUpdatesPaused == 0) {
        if (M2C_FIELD(queue, s32 *, 0x70) != M2C_FIELD(queue, s32 *, 0x74)) {
            if (M2C_FIELD(queue, s16 *, 0x7C) == 0) {
                target = M2C_FIELD(owner, void ***, 0x18);
                M2C_FIELD(*target, M2C_UNK (**)(void **, M2C_UNK), 8)(target, 0x12);
                M2C_FIELD(queue, s16 *, 0x7C) = 4;
            }
        }
        cooldown = M2C_FIELD(queue, s16 *, 0x7C);
        if (M2C_FIELD(queue, s16 *, 0x7C) != 0) {
            cooldown -= 1;
        }
        M2C_FIELD(queue, s16 *, 0x7C) = cooldown;
    }
}


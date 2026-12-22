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

/* Advances the AI frame counter, then passes the button mask to each player in the AI's list; flagged players get the high mask bits cleared and the ai's 0x20 hook called first. */ void aiPushKeys(void *ai, s32 keyMask) {
    s32 pressMask;
    u16 flags;
    void **player;
    void *node;

    pressMask = keyMask;
    node = M2C_FIELD(ai, void **, 8);
    M2C_FIELD(ai, s32 *, 4) = (s32) (M2C_FIELD(ai, s32 *, 4) + 1);
    if (node != NULL) {
        do {
            player = M2C_FIELD(node, void ***, 4);
            flags = M2C_FIELD(player, u16 *, 0x48);
            node = M2C_FIELD(node, void **, 0);
            if (flags & 0x26) {
                pressMask &= 0xFFFF0000;
                M2C_FIELD(M2C_FIELD(ai, void **, 0), M2C_UNK (**)(void *), 0x20)(ai);
            }
            M2C_FIELD(M2C_FIELD(player, void **, 0), M2C_UNK (**)(void **, s32), 0x18)(player, pressMask);
        } while (node != NULL);
    }
}


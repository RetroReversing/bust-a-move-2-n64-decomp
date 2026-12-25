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

/* Runs one frame of a screen: resets its two panels, calls the update hook on each item in the screen's list, then the frame object's hook; returns 0. */ s32 stepScreen(void *screen) {
    M2C_UNK (*temp_v0)(void **, void *);
    void **panelA;
    void **item;
    void **frameObj;
    void **panelB;
    void *frame;
    void *node;

    frame = M2C_FIELD(screen, void **, 0x18);
    panelA = M2C_FIELD(frame, void ***, 8);
    panelB = M2C_FIELD(frame, void ***, 0xC);
    M2C_FIELD(*panelA, M2C_UNK (**)(void **, M2C_UNK), 0x14)(panelA, 0);
    M2C_FIELD(*panelB, M2C_UNK (**)(void **, M2C_UNK), 0x14)(panelB, 0);
    node = M2C_FIELD(screen, void **, 8);
    if (node != NULL) {
        do {
            item = M2C_FIELD(node, void ***, 4);
            temp_v0 = M2C_FIELD(*item, M2C_UNK (**)(void **, void *), 0x14);
            node = M2C_FIELD(node, void **, 0);
            temp_v0(item, screen);
        } while (node != NULL);
    }
    frameObj = M2C_FIELD(M2C_FIELD(screen, void **, 0x18), void ***, 4);
    M2C_FIELD(*frameObj, M2C_UNK (**)(void **, void *), 0x14)(frameObj, screen);
    return 0;
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x20]; s32 x20; s32 x24; u8 p28[0x30]; s32 x58; s16 x5C; s16 x5E; u8 p60[0xC]; s16 x6C; s16 x6E; u8 p70[0x3C];
 s16 xAC, xAE, xB0, xB2, xB4, xB6; u8 pB8[0x1C]; s16 xD4, xD6, xD8, xDA; u8 pDC[0x14]; s16 xF0; u8 pF2[2]; s32 xF4; u8 pF8[0x28]; s16 x120; } Obj;
#define A(T, o) ((T *)((u8 *)p + (o)))
/* Resets a screen object's timers and counters, then sets up its four item slots: position, speed and a default value each. */ void resetScreenObjState(Obj *p) {
    s32 slot;

    p->x5C = 10;
    p->x6E = 0;
    p->x5E = 0;
    p->x58 = 0;
    p->xB6 = 0;
    p->xF0 = 0;
    p->xB4 = 0;
    p->xB2 = 0;
    p->xB0 = 0;
    p->xAE = 0;
    p->xAC = 0;
    p->xDA = 0;
    p->xD8 = 0;
    p->xD6 = 0;
    p->xD4 = 0;
    p->x24 = 0xFFFF;
    p->x20 = 0xFFFF;
    for (slot = 0; slot < 4; slot++) {
        A(s16, 0x104)[slot] = slot * 5;
        A(s32, 0x11C)[slot] = 0xFFF00000;
        A(s32, 0x10C)[slot] = 0x30000;
    }
}


#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    s32 x20;
    s32 x24;
    u8 pad28[0x30];
    s32 x58;
    s16 x5C;
    s16 x5E;
    u8 pad60[0xC];
    s16 x6C;
    s16 x6E;
    u8 pad70[0x3C];
    s16 xAC, xAE, xB0, xB2, xB4, xB6;
    u8 padB8[0x1C];
    s16 xD4, xD6, xD8, xDA;
    u8 padDC[0x14];
    s16 xF0;
    u8 padF2[2];
    s32 xF4;
    u8 padF8[0x28];
    s16 x120;
    u8 pad122[0x16];
    s16 slotStep[4];
    s32 slotScale[4];
    s32 slotBaseY[4];
} Obj;

/* Resets an object's state and the four per-slot parameter tables to their start values. */
void resetObjectState(Obj *obj) {
    s32 i;

    obj->x5C = 10;
    obj->x6C = 1;
    obj->x6E = 0;
    obj->x5E = 0;
    obj->x58 = 0;
    obj->x120 = 0;
    obj->xB6 = 0;
    obj->xF4 = 0;
    obj->xF0 = 0;
    obj->xB4 = 0;
    obj->xB2 = 0;
    obj->xB0 = 0;
    obj->xAE = 0;
    obj->xAC = 0;
    obj->x24 = 0xFFFF;
    obj->x20 = 0xFFFF;
    for (i = 0; i < 4; i++) {
        obj->slotStep[i] = i * 5;
        obj->slotBaseY[i] = 0xFFF00000;
        obj->slotScale[i] = 0x30000;
    }
}

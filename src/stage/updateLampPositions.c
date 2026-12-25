#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s16 x; s16 y; } LampPos;
typedef struct { char pad0[0x7C]; LampPos *lamps[12]; s16 angle; char padAE[0x42]; s16 phase; } Wheel;
s32 lookupCosTable();
extern s16 D_8007C950[];

/* Places the four lamps around the wheel: x follows the phase table, and y is a cosine of the wheel angle, offset by each lamp's spacing. */
void updateLampPositions(Wheel *wheel) {
    s32 i;

    for (i = 0; i < 4; i++) {
        wheel->lamps[i]->x = D_8007C950[wheel->phase] + (s16)(i * 0x25 - 0x87);
        wheel->lamps[i]->y = lookupCosTable(wheel->angle * 0x32 + i * 0x258) * 0x32 / 4096 - 0x32;
    }
}

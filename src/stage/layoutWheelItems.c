#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s16 unk8; s16 unkA; } Pos;
typedef struct { char pad0[0x8C]; Pos *unk8C[8]; s16 unkAC; char padAE[0x42]; s16 unkF0; } Wheel;
s32 lookupSinTable();
s32 lookupCosTable();
extern s16 D_8007C624[];

/* Places the four items of a wheel on their ring positions: x from the cosine table plus a fixed offset per slot, y from the sine table. */ void layoutWheelItems(Wheel *wheel) {
    s32 slot;

    for (slot = 0; slot < 4; slot++) {
        wheel->unk8C[slot]->unk8 = -D_8007C624[wheel->unkF0] + lookupCosTable(wheel->unkAC * 0x78 + slot * 0x258) * 0x14 / 4096 + slot * 0x23;
        wheel->unk8C[slot]->unkA = lookupSinTable(wheel->unkAC * 0x14) * 0x14 / 4096 - 0x23;
    }
}


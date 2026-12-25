#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s16 unk8; s16 unkA; } Pos;
typedef struct {
    char pad0[0x7C]; Pos *unk7C[29]; s16 unkF0; s16 unkF2; char padF4[0x44]; s16 unkF4[4]; s32 unkFC[4]; s32 unk10C[4];
} Wheel;
extern s16 D_8007CA20[];

/* Advances the four swinging items of the second wheel: each counts down its delay, then accelerates, clamps at its maximum swing and updates the item's on-screen position. */ void updateWheelSwingSecond(Wheel *wheel) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (wheel->unkF4[i] != 0) {
            wheel->unkF4[i]--;
        } else {
            wheel->unkFC[i] += 0x2000;
            wheel->unk10C[i] += wheel->unkFC[i];
            if (wheel->unk10C[i] > 0x620000) {
                wheel->unkFC[i] -= wheel->unkFC[i] >> 2;
                if (wheel->unkFC[i] < 0x4000) {
                    wheel->unkFC[i] = -0x58000;
                }
                wheel->unk10C[i] = 0x620000;
                wheel->unkFC[i] = -wheel->unkFC[i];
            }
        }
        { Pos *p = wheel->unk7C[i]; s32 x = i * 0x25 - 0x87; p->unk8 = D_8007CA20[wheel->unkF0] + x; }
        wheel->unk7C[i]->unkA = (wheel->unk10C[i] >> 16) - 0x78;
    }
}


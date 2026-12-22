#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SpritePos { char pad0[8]; s16 x; s16 y; } SpritePos;
typedef struct ReelWheel {
    char pad0[0x8C];
    SpritePos *sprites[8];
    s16 angle;
    char padAE[0x42];
    s16 bobIndex;
} ReelWheel;

s32 lookupSinTable();
s32 lookupCosTable();
extern s16 D_8007C454[];

/* Places the four reel sprites on the wheel's circle: x comes from the cosine of the wheel angle with a per-sprite spacing, y from the sine, plus a bob offset. */
void positionReelSprites(ReelWheel *wheel) {
    s32 i;

    for (i = 0; i < 4; i++) {
        wheel->sprites[i]->x = -D_8007C454[wheel->bobIndex] + lookupCosTable(wheel->angle * 0x78 + i * 0x258) * 0x14 / 4096 + i * 0x20;
        wheel->sprites[i]->y = lookupSinTable(wheel->angle * 0x14) * 0x14 / 4096 - 0x23;
    }
}

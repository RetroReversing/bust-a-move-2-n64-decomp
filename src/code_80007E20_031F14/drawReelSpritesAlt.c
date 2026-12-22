#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x44]; void *unk44[5]; void *unk58[16]; s16 unk98; s16 unk9A; s16 unk9C; } Reel;
typedef struct { char pad0[0x1C]; void *unk1C[4]; s32 unk2C; } Draw;
void drawSpriteObject(void *, void *, s32);

/* Draws the five fixed sprites of a reel, then, when the reel is in its active state and its frame is in range, one more sprite picked by frame / 3. */ void drawReelSpritesAlt(Reel *reel, Draw *draw) {
    drawSpriteObject(reel->unk44[0], draw->unk1C[draw->unk2C], draw->unk2C);
    drawSpriteObject(reel->unk44[1], draw->unk1C[draw->unk2C], draw->unk2C);
    drawSpriteObject(reel->unk44[2], draw->unk1C[draw->unk2C], draw->unk2C);
    drawSpriteObject(reel->unk44[3], draw->unk1C[draw->unk2C], draw->unk2C);
    drawSpriteObject(reel->unk44[4], draw->unk1C[draw->unk2C], draw->unk2C);
    if (reel->unk98 == 1) {
        s16 n = reel->unk9C;
        if (n < 0x12) {
            s16 k = n / 3;
            drawSpriteObject(reel->unk58[k], draw->unk1C[draw->unk2C], draw->unk2C);
        }
    }
}


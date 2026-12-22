#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s16 x; s16 y; } Part;
typedef struct { s16 x; s16 y; } Vel;
typedef struct {
    s32 unk0; s32 unk4; u8 pad8[0x3C];
    Part *part[5]; Part *part2[6]; s32 v[5];
    s16 unk84[5]; s16 unk8E[5]; s16 state; s16 unk9A; s16 unk9C; s16 pad9E; s32 unkA0;
} Task;
extern Vel hudPartOffsetsA[];
extern Vel hudPartOffsetsB[];

/* Resets a HUD object's sprite parts: copies the default offsets into the 5 and 6 part slots, clears the animation state, and sets the scale values to 1.0 (0x1000). */ void resetHudParts(Task *hud) {
    s32 i;

    hud->unk4 = 0;
    for (i = 0; i < 5; i++) {
        hud->part[i]->x = hudPartOffsetsA[i].x;
        hud->part[i]->y = hudPartOffsetsA[i].y;
    }
    for (i = 0; i < 6; i++) {
        hud->part2[i]->x = hudPartOffsetsB[i].x;
        hud->part2[i]->y = hudPartOffsetsB[i].y;
    }
    hud->v[0] = hud->v[1] = hud->v[2] = hud->v[3] = hud->v[4] = 0x1000;
    hud->unk8E[0] = hud->unk8E[1] = hud->unk8E[2] = hud->unk8E[3] = hud->unk8E[4] =
    hud->unk84[0] = hud->unk84[1] = hud->unk84[2] = hud->unk84[3] = hud->unk84[4] =
    hud->state = hud->unk9A = hud->unk9C = 0;
    hud->unkA0 = 0xFFFF;
}


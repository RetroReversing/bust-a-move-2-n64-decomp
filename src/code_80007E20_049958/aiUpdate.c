#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[2]; s16 x2; } Slot;
typedef struct { u8 p0[0x48]; u16 x48; } Ch;
typedef struct { u8 p0[4]; Ch *x4; } Pl;
typedef struct { u8 p0[0x44]; void *x44; u8 p48[0xE]; s16 x56; } G;
typedef struct {
    s32 x0, x4;
    Pl *x8;
    u8 pC[0xC];
    G *x18;
    s16 x1C, x1E, x20, x22, x24, x26;
    u8 p28[2];
    s16 x2A;
} AI;
extern s16 ballUpdatesPaused;
extern s32 nameConfirmMasks[];
void aiGetColumnCandidates(void *, s32, Slot **, u8 **);
s16 aiScoreCell(AI *, u8 *);
void aiResetSearch(AI *);
void aiPushKeys(AI *, s32);

/* Runs one CPU player frame: scans columns for the best placement, steers the cursor to it, and pushes the resulting button mask. */ /* Runs one frame of the CPU player: scans columns for the best shot, moves the cursor to that column, then fires; pushes the resulting button mask. */ void aiUpdate(AI *ai) {
    Ch *playerState;
    s32 pressMask;
    s32 timer;
    s16 targetCol;
    s16 score;
    s32 i;
    u16 flags;
    s32 pad[4];
    Slot *slot;
    u8 *cell;

    playerState = ai->x8->x4;
    pressMask = 0x20000;
    if (ballUpdatesPaused != 0) {
        return;
    }
    timer = ai->x4;
    targetCol = ai->x18->x56;
    switch (ai->x26) {
    case 0:
        flags = playerState->x48;
        if (flags & 0x20) {
            break;
        }
        if (flags == 0) {
            ai->x2A = 6;
        } else if (flags & 1) {
            ai->x2A = 3;
        } else {
            ai->x2A = 4;
        }
        for (i = 0; i < ai->x2A && ai->x1C < 0x3D; i++) {
            aiGetColumnCandidates(ai->x18->x44, ai->x1C, &slot, &cell);
            score = aiScoreCell(ai, cell);
            if (ai->x1E < score) {
                ai->x1E = score;
                ai->x20 = cell[1];
                ai->x22 = slot->x2;
                ai->x24 = ai->x1C;
            } else if (score >= ai->x1E) {
                if (ai->x20 >= cell[1]) {
                    if (ai->x20 == cell[1]) {
                        if (ai->x22 > slot->x2) {
                            ai->x22 = slot->x2;
                            ai->x24 = ai->x1C;
                        }
                    } else {
                        ai->x20 = cell[1];
                        ai->x22 = slot->x2;
                        ai->x24 = ai->x1C;
                    }
                }
            }
            ai->x1C++;
        }
        if (ai->x24 > targetCol) {
            pressMask |= 0x100;
        } else if (ai->x24 < targetCol) {
            pressMask |= 0x200;
        }
        if (ai->x1C >= 0x3D) {
            ai->x26 = 1;
        }
        break;
    case 1:
        if (ai->x24 == targetCol) {
            ai->x26 = 2;
            ai->x4 = 0;
            pressMask |= nameConfirmMasks[0] | nameConfirmMasks[1];
        } else if (ai->x24 < targetCol) {
            pressMask |= 0x200;
        } else {
            pressMask |= 0x100;
        }
        break;
    case 2:
        if (ai->x22 < timer * 2 && !(playerState->x48 & 0xA0)) {
            aiResetSearch(ai);
        }
        break;
    }
    aiPushKeys(ai, pressMask);
}


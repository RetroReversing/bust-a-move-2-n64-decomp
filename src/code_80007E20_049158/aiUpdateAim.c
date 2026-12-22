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
    s16 x2C;
} AI;
extern s16 ballUpdatesPaused;
extern s32 nameConfirmMasks[];
void aiGetColumnCandidates(void *, s32, Slot **, u8 **);
s16 aiScoreCell(AI *, u8 *);
void aiResetAim(AI *);
void aiPushKeys(AI *, s32);

/* Steers the AI cursor across the columns to find the best drop spot, then presses keys to move there and fire. */ void aiUpdateAim(AI *ai) {
    Ch *chan;
    s32 keyMask;
    s32 side;
    s16 targetCol;
    s16 score;
    s32 scanIdx;
    s32 odd;
    void *board;
    Slot *rec;
    u8 *cellData;

    chan = ai->x8->x4;
    keyMask = 0x20000;
    if (ballUpdatesPaused != 0) {
        return;
    }
    side = ai->x4;
    targetCol = ai->x18->x56;
    switch (ai->x26) {
    case 0:
        if (chan->x48 & 0x20) {
            break;
        }
        board = ai->x18->x44;

        for (scanIdx = 0; scanIdx < ai->x2A && ai->x1C < 0x3D; scanIdx++) {
            aiGetColumnCandidates(board, ai->x1C, &rec, &cellData);
            score = aiScoreCell(ai, cellData);
            if (ai->x1E < score) {
                ai->x1E = score;
                ai->x20 = cellData[1];
                ai->x22 = rec->x2;
                ai->x24 = ai->x1C;
                if (side & 1) {
                    ai->x24 = (ai->x24 + ai->x2C >= 0x3D) ? 0x3C : ai->x24 + ai->x2C;
                } else {
                    ai->x24 = (ai->x24 - ai->x2C < -0x3C) ? -0x3C : ai->x24 - ai->x2C;
                }
            } else if (ai->x1E == score) {
                if (ai->x1E != 0) {
                    if (ai->x22 >= rec->x2) {
                        ai->x20 = cellData[1];
                        ai->x22 = rec->x2;
                        ai->x24 = ai->x1C;
                        if (side & 1) {
                            ai->x24 = (ai->x24 + ai->x2C >= 0x3D) ? 0x3C : ai->x24 + ai->x2C;
                        } else {
                            ai->x24 = (ai->x24 - ai->x2C < -0x3C) ? -0x3C : ai->x24 - ai->x2C;
                        }
                    }
                } else if ((ai->x20 == cellData[1] && ai->x22 >= rec->x2) || cellData[1] < ai->x20) {
                    ai->x20 = cellData[1];
                    ai->x22 = rec->x2;
                    ai->x24 = ai->x1C;
                    if (side & 1) {
                        ai->x24 = (ai->x24 + ai->x2C >= 0x3D) ? 0x3C : ai->x24 + ai->x2C;
                    } else {
                        ai->x24 = (ai->x24 - ai->x2C < -0x3C) ? -0x3C : ai->x24 - ai->x2C;
                    }
                }
            }
            ai->x1C++;
        }
        if (ai->x1C > targetCol) {
            keyMask |= 0x100;
        } else if (ai->x1C < targetCol) {
            keyMask |= 0x200;
        }
        if (ai->x1C >= 0x3D) {
            ai->x26 = 1;
        }
        break;
    case 1:
        if (ai->x24 == targetCol) {
            ai->x26 = 2;
            ai->x4 = 0;
            keyMask |= nameConfirmMasks[0] | nameConfirmMasks[1];
        } else if (ai->x24 < targetCol) {
            keyMask |= 0x200;
        } else {
            keyMask |= 0x100;
        }
        break;
    case 2:
        if (ai->x22 < side * 2 && !(chan->x48 & 0xA0)) {
            aiResetAim(ai);
        }
        break;
    }
    aiPushKeys(ai, keyMask);
}


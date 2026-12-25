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
    s16 x2A, x2C;
} AI;
extern s16 ballUpdatesPaused;
extern s32 nameConfirmMasks[];
void aiGetColumnCandidates(void *, s32, Slot **, u8 **);
s16 aiScoreCell(AI *, u8 *);
void aiResetAimAlt(AI *);
void aiPushKeys(AI *, s32);

/* Same column scan as aiUpdateAim, with the tie-break order changed, then steers the AI cursor toward the chosen column and fires. */ void aiUpdateAimAlt(AI *o) {
    Ch *chan;
    s32 keyMask;
    s32 side;
    s16 targetCol;
    s16 score;
    s32 scanIdx;
    s32 pad[4];
    Slot *rec;
    u8 *cellData;

    chan = o->x8->x4;
    keyMask = 0x20000;
    if (ballUpdatesPaused != 0) {
        return;
    }
    side = o->x4;
    targetCol = o->x18->x56;
    switch (o->x26) {
    case 0:
        if (chan->x48 & 0x20) {
            break;
        }
        for (scanIdx = 0; scanIdx < o->x2A && o->x1C < 0x3D; scanIdx++) {
            aiGetColumnCandidates(o->x18->x44, o->x1C, &rec, &cellData);
            score = aiScoreCell(o, cellData);
            if (o->x1E < score) {
                o->x1E = score;
                o->x20 = cellData[1];
                o->x22 = rec->x2;
                o->x24 = o->x1C;
                if (side & 1) {
                    o->x24 = o->x24 + o->x2C > 60 ? 60 : o->x24 + o->x2C;
                } else {
                    o->x24 = o->x24 - o->x2C < -60 ? -60 : o->x24 - o->x2C;
                }
            } else if (score >= o->x1E) {
                if (o->x20 >= cellData[1]) {
                    if (o->x20 == cellData[1]) {
                        if (o->x22 > rec->x2) {
                            o->x22 = rec->x2;
                            o->x24 = o->x1C;
                            if (side & 1) {
                                o->x24 = o->x24 + o->x2C > 60 ? 60 : o->x24 + o->x2C;
                            } else {
                                o->x24 = o->x24 - o->x2C < -60 ? -60 : o->x24 - o->x2C;
                            }
                        }
                    } else {
                        o->x20 = cellData[1];
                        o->x22 = rec->x2;
                        o->x24 = o->x1C;
                        if (side & 1) {
                            o->x24 = o->x24 + o->x2C > 60 ? 60 : o->x24 + o->x2C;
                        } else {
                            o->x24 = o->x24 - o->x2C < -60 ? -60 : o->x24 - o->x2C;
                        }
                    }
                }
            }
            o->x1C++;
        }
        if (o->x24 > targetCol) {
            keyMask |= 0x100;
        } else if (o->x24 < targetCol) {
            keyMask |= 0x200;
        }
        if (o->x1C >= 0x3D) {
            o->x26 = 1;
        }
        break;
    case 1:
        if (o->x24 == targetCol) {
            o->x26 = 2;
            o->x4 = 0;
            keyMask |= nameConfirmMasks[0] | nameConfirmMasks[1];
        } else if (o->x24 < targetCol) {
            keyMask |= 0x200;
        } else {
            keyMask |= 0x100;
        }
        break;
    case 2:
        if (o->x22 < side * 2 && !(chan->x48 & 0xA0)) {
            aiResetAimAlt(o);
        }
        break;
    }
    aiPushKeys(o, keyMask);
}


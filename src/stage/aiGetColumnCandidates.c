#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s8 x;
    s8 y;
    s8 pad2;
    s8 pad3;
} Rec;

typedef struct {
    s32 w0;
    s32 w1;
} Cell;

typedef struct {
    u8 pad0[0x9C];
    s16 x9C;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *sub;
    s16 x1C;
    u8 pad1E[0xA2];
    Cell *grid;
    u8 padC4[0x30];
    u8 w;
} Obj;

extern Rec *D_8008B274[];
extern Rec *D_8008B470[];
extern Rec *D_800976B4[];
extern Rec *D_800978B0[];
extern s32 *D_800A1694[];
extern s32 *D_800A1890[];
extern s32 *D_800ADAD4[];
extern s32 *D_800ADCD0[];

/**
 * Name AI candidate lookup parameters and locals
 */
void aiGetColumnCandidates(Obj *obj, s32 column, Rec **outRecs, s32 **outScores) {
    Rec *cand;
    s32 *score;
    s32 minRow;
    s16 level;
    Cell *cell;

    column += 0x3F;
    if (obj->w == 8) {
        if (obj->x1C & 1) {
            cand = D_8008B470[(s16)column];
            score = D_800A1890[(s16)column];
        } else {
            cand = D_8008B274[(s16)column];
            score = D_800A1694[(s16)column];
        }
    } else {
        if (obj->x1C & 1) {
            cand = D_800978B0[(s16)column];
            score = D_800ADCD0[(s16)column];
        } else {
            cand = D_800976B4[(s16)column];
            score = D_800ADAD4[(s16)column];
        }
    }
    level = obj->sub->x9C;
    if (level == 0 || level == 3) {
        minRow = obj->x1C;
    } else {
        minRow = 0;
    }
    while (cand->x >= 0) {
        column = cand->y;
        if (column < minRow) {
            break;
        }
        cell = obj->grid + cand->x;
        cell += column * obj->w;
        if (cell->w0 != 0) {
            break;
        }
        cand++;
        score++;
    }
    *outScores = score;
    *outRecs = cand;
}

